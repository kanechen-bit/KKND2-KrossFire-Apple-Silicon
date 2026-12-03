#include "mem.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/mman.h>
#include <signal.h>
#include <unistd.h>
#include <mutex>

static thread_local CPU* g_fault_cpu = nullptr;
static CPU* g_main_fault_cpu = nullptr;
static std::recursive_mutex g_mem_mtx;

/* Simple free-list heap inside HEAP_BASE_VA..HEAP_BASE_VA+HEAP_SIZE */
struct HeapBlock {
    uint32_t magic;
    uint32_t size;     /* usable payload size */
    uint32_t prev_off; /* offset from mem base, 0 if none */
    uint32_t next_off; /* offset from mem base, 0 if none */
    uint32_t used;
    uint32_t pad[3];   /* 32-byte header, maintains 16-byte alignment */
};

static const uint32_t HEAP_MAGIC = 0x4B4B4E44u; /* 'KKND' */
static uint32_t g_heap_head = 0;
static uint8_t* g_mem_base = nullptr;
static uint32_t g_ddraw_bump = DDRAW_BASE_VA;
static uint32_t g_mmap_bump = MMAP_BASE_VA;

static void fault_handler(int sig, siginfo_t* si, void* uctx) {
    (void)uctx;
    uintptr_t faddr = (uintptr_t)si->si_addr;
    uintptr_t base = (uintptr_t)g_mem_base;
    int64_t gva = (base && faddr >= base && faddr < base + GUEST_ARENA_SIZE)
        ? (int64_t)(faddr - base) : -1;
    CPU* fcpu = g_fault_cpu ? g_fault_cpu : g_main_fault_cpu;
    char buf[512];
    int len = 0;
    if (fcpu) {
        len = snprintf(buf, sizeof(buf),
            "\n=== KKND2 RECOMP FATAL SIGNAL %d ===\n"
            "Host addr: 0x%llx | Guest VA: 0x%llx\n"
            "EIP=0x%08x  LastCall=0x%08x  Steps=%u\n"
            "EAX=0x%08x ECX=0x%08x EDX=0x%08x EBX=0x%08x\n"
            "ESP=0x%08x EBP=0x%08x ESI=0x%08x EDI=0x%08x\n",
            sig, (unsigned long long)faddr, (unsigned long long)gva,
            fcpu->eip, fcpu->last_call_va, fcpu->step_count,
            fcpu->eax, fcpu->ecx, fcpu->edx, fcpu->ebx,
            fcpu->esp, fcpu->ebp, fcpu->esi, fcpu->edi);
    } else {
        len = snprintf(buf, sizeof(buf),
            "\n=== KKND2 RECOMP FATAL SIGNAL %d ===\n"
            "Host addr: 0x%llx | Guest VA: 0x%llx\n",
            sig, (unsigned long long)faddr, (unsigned long long)gva);
    }
    if (len > 0) {
        (void)write(2, buf, (size_t)len);
        FILE* cf = fopen("/tmp/kknd2_crash.log", "w");
        if (cf) { fwrite(buf, 1, (size_t)len, cf); fclose(cf); }
    }
    _exit(139);
}

void mem_set_thread_fault_cpu(CPU* cpu) {
    g_fault_cpu = cpu;
}

void mem_install_fault_handler(CPU* cpu) {
    g_main_fault_cpu = cpu;
    g_fault_cpu = cpu;
    struct sigaction sa;
    memset(&sa, 0, sizeof(sa));
    sa.sa_sigaction = fault_handler;
    sa.sa_flags = SA_SIGINFO | SA_RESETHAND;
    sigaction(SIGSEGV, &sa, nullptr);
    sigaction(SIGBUS, &sa, nullptr);
}

int mem_init(CPU* cpu) {
    memset(cpu, 0, sizeof(*cpu));
    void* p = mmap(nullptr, GUEST_ARENA_SIZE, PROT_NONE, MAP_PRIVATE | MAP_ANON, -1, 0);
    if (p == MAP_FAILED) {
        perror("mmap guest arena");
        return -1;
    }
    uint8_t* base = (uint8_t*)p;
    struct Region { uint32_t va; uint32_t sz; } regions[] = {
        { TEB_BASE_VA,    TEB_SIZE },
        { STACK_BASE_VA,  STACK_SIZE },
        { PE_IMAGE_BASE,  PE_IMAGE_SIZE },
        { THUNK_BASE_VA,  THUNK_END_VA - THUNK_BASE_VA },
        { SCRATCH_BASE_VA,SCRATCH_SIZE },
        { HEAP_BASE_VA,   HEAP_SIZE },
        { DDRAW_BASE_VA,  DDRAW_SIZE },
        { MMAP_BASE_VA,   MMAP_SIZE },
    };
    for (const auto& r : regions) {
        if (mprotect(base + r.va, r.sz, PROT_READ | PROT_WRITE) != 0) {
            perror("mprotect region");
            munmap(p, GUEST_ARENA_SIZE);
            return -1;
        }
        memset(base + r.va, 0, r.sz);
    }

    cpu->mem = base;
    g_mem_base = base;
    cpu->fs_base = TEB_BASE_VA;
    cpu->esp = STACK_TOP_VA;
    cpu->fpu_cw = 0x037Fu;

    /* Minimal Win32 TEB at FS:[0] */
    MEM32(cpu, TEB_BASE_VA + 0x00) = 0xFFFFFFFFu; /* SEH chain end */
    MEM32(cpu, TEB_BASE_VA + 0x04) = STACK_TOP_VA;
    MEM32(cpu, TEB_BASE_VA + 0x08) = STACK_BASE_VA;
    MEM32(cpu, TEB_BASE_VA + 0x18) = TEB_BASE_VA; /* Self ptr */
    MEM32(cpu, TEB_BASE_VA + 0x20) = 1000u;       /* PID */
    MEM32(cpu, TEB_BASE_VA + 0x24) = 1001u;       /* TID */

    /* Init heap free list */
    g_heap_head = HEAP_BASE_VA;
    auto* hb = (HeapBlock*)(base + g_heap_head);
    hb->magic = HEAP_MAGIC;
    hb->size = HEAP_SIZE - sizeof(HeapBlock);
    hb->prev_off = 0;
    hb->next_off = 0;
    hb->used = 0;

    g_ddraw_bump = DDRAW_BASE_VA;
    g_mmap_bump = MMAP_BASE_VA;
    return 0;
}

void mem_destroy(CPU* cpu) {
    if (cpu && cpu->mem) {
        munmap(cpu->mem, GUEST_ARENA_SIZE);
        cpu->mem = nullptr;
        g_mem_base = nullptr;
    }
}

uint32_t guest_alloc(uint32_t size, int zero_init) {
    std::lock_guard<std::recursive_mutex> lk(g_mem_mtx);
    if (!g_mem_base) return 0;
    if (size == 0) size = 16;
    size = (size + 15u) & ~15u;

    uint32_t cur = g_heap_head;
    while (cur) {
        auto* hb = (HeapBlock*)(g_mem_base + cur);
        if (hb->magic != HEAP_MAGIC) {
            fprintf(stderr, "HEAP CORRUPTION at 0x%08x\n", cur);
            return 0;
        }
        if (!hb->used && hb->size >= size) {
            if (hb->size >= size + sizeof(HeapBlock) + 16u) {
                uint32_t next_va = cur + sizeof(HeapBlock) + size;
                auto* nb = (HeapBlock*)(g_mem_base + next_va);
                nb->magic = HEAP_MAGIC;
                nb->size = hb->size - size - sizeof(HeapBlock);
                nb->prev_off = cur;
                nb->next_off = hb->next_off;
                nb->used = 0;
                if (hb->next_off) {
                    ((HeapBlock*)(g_mem_base + hb->next_off))->prev_off = next_va;
                }
                hb->next_off = next_va;
                hb->size = size;
            }
            hb->used = 1;
            uint32_t payload = cur + sizeof(HeapBlock);
            if (zero_init) memset(g_mem_base + payload, 0, hb->size);
            return payload;
        }
        cur = hb->next_off;
    }
    fprintf(stderr, "OUT OF GUEST HEAP allocating %u bytes\n", size);
    return 0;
}

void guest_free(uint32_t ptr) {
    std::lock_guard<std::recursive_mutex> lk(g_mem_mtx);
    if (!g_mem_base || ptr < HEAP_BASE_VA + sizeof(HeapBlock) || ptr >= HEAP_BASE_VA + HEAP_SIZE)
        return;
    uint32_t blk_va = ptr - sizeof(HeapBlock);
    auto* hb = (HeapBlock*)(g_mem_base + blk_va);
    if (hb->magic != HEAP_MAGIC || !hb->used) return;
    hb->used = 0;

    /* Coalesce with next */
    if (hb->next_off) {
        auto* nb = (HeapBlock*)(g_mem_base + hb->next_off);
        if (nb->magic == HEAP_MAGIC && !nb->used) {
            hb->size += sizeof(HeapBlock) + nb->size;
            hb->next_off = nb->next_off;
            if (nb->next_off) {
                ((HeapBlock*)(g_mem_base + nb->next_off))->prev_off = blk_va;
            }
            nb->magic = 0;
        }
    }
    /* Coalesce with prev */
    if (hb->prev_off) {
        auto* pb = (HeapBlock*)(g_mem_base + hb->prev_off);
        if (pb->magic == HEAP_MAGIC && !pb->used) {
            pb->size += sizeof(HeapBlock) + hb->size;
            pb->next_off = hb->next_off;
            if (hb->next_off) {
                ((HeapBlock*)(g_mem_base + hb->next_off))->prev_off = hb->prev_off;
            }
            hb->magic = 0;
        }
    }
}

uint32_t guest_size(uint32_t ptr) {
    std::lock_guard<std::recursive_mutex> lk(g_mem_mtx);
    if (!g_mem_base || ptr < HEAP_BASE_VA + sizeof(HeapBlock) || ptr >= HEAP_BASE_VA + HEAP_SIZE)
        return 0;
    auto* hb = (HeapBlock*)(g_mem_base + ptr - sizeof(HeapBlock));
    if (hb->magic != HEAP_MAGIC) return 0;
    return hb->size;
}

uint32_t guest_realloc(uint32_t ptr, uint32_t new_size, int zero_init) {
    std::lock_guard<std::recursive_mutex> lk(g_mem_mtx);
    if (ptr == 0) return guest_alloc(new_size, zero_init);
    if (new_size == 0) { guest_free(ptr); return 0; }
    uint32_t old_sz = guest_size(ptr);
    if (old_sz >= new_size) return ptr;
    uint32_t np = guest_alloc(new_size, zero_init);
    if (!np) return 0;
    memcpy(g_mem_base + np, g_mem_base + ptr, old_sz);
    guest_free(ptr);
    return np;
}

uint32_t ddraw_mem_alloc(uint32_t size) {
    std::lock_guard<std::recursive_mutex> lk(g_mem_mtx);
    size = (size + 63u) & ~63u;
    if (g_ddraw_bump + size > DDRAW_BASE_VA + DDRAW_SIZE) return 0;
    uint32_t r = g_ddraw_bump;
    g_ddraw_bump += size;
    return r;
}

uint32_t mmap_mem_alloc(uint32_t size) {
    std::lock_guard<std::recursive_mutex> lk(g_mem_mtx);
    size = (size + 4095u) & ~4095u;
    if (g_mmap_bump + size > MMAP_BASE_VA + MMAP_SIZE) return 0;
    uint32_t r = g_mmap_bump;
    g_mmap_bump += size;
    return r;
}

char* guest_cstr(CPU* cpu, uint32_t va) {
    return va ? (char*)(cpu->mem + va) : nullptr;
}

const char* guest_cstr_ro(CPU* cpu, uint32_t va) {
    return va ? (const char*)(cpu->mem + va) : "";
}
