#include "win32_hle.h"
#include "mem.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <setjmp.h>
#include <string>
#include <unordered_map>
#include <mutex>
#include <atomic>

#define MAX_TRAMP_FRAMES 64
static thread_local jmp_buf g_tramp_jb[MAX_TRAMP_FRAMES];
static thread_local int     g_tramp_depth = 0;

Win32RuntimeCfg g_rt_cfg;
thread_local uint32_t g_last_error = 0;
std::atomic<int> g_process_exiting{0};
static std::mutex g_thunk_mtx;

struct ThunkEntry {
    char         name[64];
    Win32Handler fn;
};

#define MAX_THUNKS 4096
static ThunkEntry g_thunks[MAX_THUNKS];
static uint32_t   g_next_com_slot = 512; /* 0..511 reserved for IAT imports */
static uint32_t   g_next_iat_slot = 0;
static std::unordered_map<std::string, uint32_t> g_name_to_thunk;

static CPU* g_cur_cpu = nullptr;

/* Temporary click-call tracing */
bool g_diag_calls = false;
int g_diag_call_count = 0;

static void register_iat_slot(uint32_t iat_va, const char* name, Win32Handler h) {
    uint32_t slot = g_next_iat_slot++;
    if (slot >= 512) { fprintf(stderr, "Too many IAT imports!\n"); abort(); }
    uint32_t thunk_va = THUNK_BASE_VA + slot * 4u;
    snprintf(g_thunks[slot].name, sizeof(g_thunks[slot].name), "%s", name);
    g_thunks[slot].fn = h;
    g_name_to_thunk[name] = thunk_va;
    if (g_cur_cpu && iat_va) {
        MEM32(g_cur_cpu, iat_va) = thunk_va;
    }
}

uint32_t win32_register_com_thunk(const char* name, Win32Handler fn) {
    std::lock_guard<std::mutex> lk(g_thunk_mtx);
    uint32_t slot = g_next_com_slot++;
    if (slot >= MAX_THUNKS) { fprintf(stderr, "Too many COM thunks!\n"); abort(); }
    uint32_t thunk_va = THUNK_BASE_VA + slot * 4u;
    snprintf(g_thunks[slot].name, sizeof(g_thunks[slot].name), "%s", name);
    g_thunks[slot].fn = fn;
    return thunk_va;
}

uint32_t win32_lookup_import_thunk(const char* name) {
    std::lock_guard<std::mutex> lk(g_thunk_mtx);
    auto it = g_name_to_thunk.find(name);
    return it != g_name_to_thunk.end() ? it->second : 0;
}

void win32_register_all_imports(CPU* cpu) {
    g_cur_cpu = cpu;
    g_next_iat_slot = 0;
    g_next_com_slot = 512;
    g_name_to_thunk.clear();
    memset(g_thunks, 0, sizeof(g_thunks));

    win32_register_kernel(register_iat_slot);
    win32_register_user_sdl(register_iat_slot);
    win32_register_ddraw(register_iat_slot);
    win32_register_dsound(register_iat_slot);
    win32_register_dplay(register_iat_slot);
    win32_register_misc(register_iat_slot);
}

extern "C" void win32_thunk(CPU* cpu, uint32_t thunk_va) {
    uint32_t idx = (thunk_va - THUNK_BASE_VA) / 4u;
    if (idx >= MAX_THUNKS || !g_thunks[idx].fn) {
        fprintf(stderr, "UNIMPLEMENTED THUNK 0x%08x (%s) called from 0x%08x\n",
                thunk_va, (idx < MAX_THUNKS ? g_thunks[idx].name : "?"), cpu->last_call_va);
        cpu->halt = 1;
        return;
    }
    if (g_rt_cfg.trace_imports) {
        fprintf(stderr, "[IMP] %s(0x%08x, 0x%08x, 0x%08x) from 0x%08x\n",
                g_thunks[idx].name, arg_u32(cpu, 0), arg_u32(cpu, 1), arg_u32(cpu, 2),
                cpu->last_call_va);
    }
    g_thunks[idx].fn(cpu);
}

extern "C" void cpu_call_indirect(CPU* cpu, uint32_t target) {
    if (cpu->halt || g_process_exiting.load(std::memory_order_relaxed)) { cpu->halt = 1; return; }
    if (g_diag_calls && g_diag_call_count < 500) {
        fprintf(stderr, "[IND] target=0x%08x from=0x%08x\n", target, cpu->last_call_va);
        g_diag_call_count++;
    }
    cpu->step_count++;
    if (g_rt_cfg.max_steps && cpu->step_count >= g_rt_cfg.max_steps) {
        fprintf(stderr, "Reached --max-steps=%u at target 0x%08x\n", g_rt_cfg.max_steps, target);
        cpu->halt = 1;
        return;
    }
    if (target >= THUNK_BASE_VA && target < THUNK_END_VA) {
        win32_thunk(cpu, target);
        return;
    }
    if (target >= CODE_START_VA && target < CODE_END_VA) {
        RecompFn fn = g_code_table[target - CODE_START_VA];
        if (fn) {
            fn(cpu, target);
            return;
        }
    }
    fprintf(stderr, "FATAL: Missing indirect call target 0x%08x (from 0x%08x)\n",
            target, cpu->last_call_va);
    cpu->halt = 1;
}

extern "C" void cpu_jmp_indirect(CPU* cpu, uint32_t target) {
    if (cpu->halt || g_process_exiting.load(std::memory_order_relaxed)) { cpu->halt = 1; return; }
    if (target >= THUNK_BASE_VA && target < THUNK_END_VA) {
        win32_thunk(cpu, target);
        return;
    }
    if (target >= CODE_START_VA && target < CODE_END_VA) {
        RecompFn fn = g_code_table[target - CODE_START_VA];
        if (fn) {
            fn(cpu, target);
            return;
        }
    }
    fprintf(stderr, "FATAL: Missing indirect jmp target 0x%08x (from 0x%08x)\n",
            target, cpu->last_call_va);
    cpu->halt = 1;
}

extern "C" void cpu_run_trampoline(CPU* cpu, uint32_t stop_eip) {
    if (g_process_exiting.load(std::memory_order_relaxed)) cpu->halt = 1;
    if (g_tramp_depth > 0 && (cpu->halt || cpu->eip != stop_eip)) {
        longjmp(g_tramp_jb[g_tramp_depth - 1], 1);
    }
    while (!cpu->halt && !g_process_exiting.load(std::memory_order_relaxed) && cpu->eip != stop_eip) {
        uint32_t t = cpu->eip;
        cpu_jmp_indirect(cpu, t);
    }
}

void guest_enter_loop(CPU* cpu, uint32_t entry_va, uint32_t stop_eip) {
    if (g_tramp_depth >= MAX_TRAMP_FRAMES) {
        fprintf(stderr, "FATAL: Trampoline recursion limit exceeded\n");
        cpu->halt = 1;
        return;
    }
    int slot = g_tramp_depth++;
    if (g_diag_calls && g_diag_call_count < 300) {
        fprintf(stderr, "[CALL %d] 0x%08x (from 0x%08x)\n", g_tramp_depth, entry_va, cpu->last_call_va);
        g_diag_call_count++;
    }
    cpu->eip = entry_va;
    while (!cpu->halt && !g_process_exiting.load(std::memory_order_relaxed) && cpu->eip != stop_eip) {
        if (setjmp(g_tramp_jb[slot]) == 0) {
            uint32_t t = cpu->eip;
            cpu_jmp_indirect(cpu, t);
        }
    }
    g_tramp_depth = slot;
}

void guest_call_stdcall4(CPU* cpu, uint32_t fn_va, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4) {
    uint32_t saved_eip = cpu->eip;
    uint32_t sentinel = 0x00F1FFF0u;
    cpu->esp -= 4u; MEM32(cpu, cpu->esp) = a4;
    cpu->esp -= 4u; MEM32(cpu, cpu->esp) = a3;
    cpu->esp -= 4u; MEM32(cpu, cpu->esp) = a2;
    cpu->esp -= 4u; MEM32(cpu, cpu->esp) = a1;
    cpu->esp -= 4u; MEM32(cpu, cpu->esp) = sentinel;
    guest_enter_loop(cpu, fn_va, sentinel);
    cpu->eip = saved_eip;
}
