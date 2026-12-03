#ifndef KKND2_RECOMP_CPU_H
#define KKND2_RECOMP_CPU_H

#include <stdint.h>
#include <stddef.h>

#ifdef __cplusplus
extern "C" {
#endif

#define CODE_START_VA 0x00401000u
#define CODE_END_VA   0x004AB000u
#define CODE_TABLE_SZ (CODE_END_VA - CODE_START_VA)

#define THUNK_BASE_VA 0x00F00000u
#define THUNK_END_VA  0x00F20000u

typedef struct CPU {
    uint32_t eax, ecx, edx, ebx, esp, ebp, esi, edi;
    uint32_t eip;

    uint8_t cf, pf, af, zf, sf, of, df;

    uint32_t fs_base;
    uint32_t last_call_va;
    uint32_t step_count;

    double   st[8];
    int      fpu_top;
    uint16_t fpu_sw;
    uint16_t fpu_cw;

    uint8_t* mem;
    int      halt;
    int      exit_code;
} CPU;

typedef void (*RecompFn)(CPU* cpu, uint32_t entry_eip);

extern RecompFn g_code_table[CODE_TABLE_SZ];

void cpu_init_dispatch(void);
void cpu_call_indirect(CPU* cpu, uint32_t target);
void cpu_jmp_indirect(CPU* cpu, uint32_t target);
void cpu_run_trampoline(CPU* cpu, uint32_t stop_eip);
void win32_thunk(CPU* cpu, uint32_t thunk_va);

/* Unaligned little-endian memory helpers (Arm64 supports unaligned access cleanly;
 * use memcpy semantics via packed structs to stay UB-free under -O2). */
typedef struct __attribute__((packed)) { uint16_t v; } packed_u16_t;
typedef struct __attribute__((packed)) { uint32_t v; } packed_u32_t;
typedef struct __attribute__((packed)) { uint64_t v; } packed_u64_t;
typedef struct __attribute__((packed)) { float v; }    packed_f32_t;
typedef struct __attribute__((packed)) { double v; }   packed_f64_t;

#define MEM8(cpu, addr)  (*(volatile uint8_t*)((cpu)->mem + (uint32_t)(addr)))
#define MEM16(cpu, addr) (((packed_u16_t*)((cpu)->mem + (uint32_t)(addr)))->v)
#define MEM32(cpu, addr) (((packed_u32_t*)((cpu)->mem + (uint32_t)(addr)))->v)
#define MEM64(cpu, addr) (((packed_u64_t*)((cpu)->mem + (uint32_t)(addr)))->v)
#define MEMF32(cpu, addr) (((packed_f32_t*)((cpu)->mem + (uint32_t)(addr)))->v)
#define MEMF64(cpu, addr) (((packed_f64_t*)((cpu)->mem + (uint32_t)(addr)))->v)

/* 8-bit and 16-bit sub-register accessors */
#define AL(c) ((uint8_t)((c)->eax & 0xFFu))
#define CL(c) ((uint8_t)((c)->ecx & 0xFFu))
#define DL(c) ((uint8_t)((c)->edx & 0xFFu))
#define BL(c) ((uint8_t)((c)->ebx & 0xFFu))
#define AH(c) ((uint8_t)(((c)->eax >> 8) & 0xFFu))
#define CH(c) ((uint8_t)(((c)->ecx >> 8) & 0xFFu))
#define DH(c) ((uint8_t)(((c)->edx >> 8) & 0xFFu))
#define BH(c) ((uint8_t)(((c)->ebx >> 8) & 0xFFu))

#define AX(c) ((uint16_t)((c)->eax & 0xFFFFu))
#define CX(c) ((uint16_t)((c)->ecx & 0xFFFFu))
#define DX(c) ((uint16_t)((c)->edx & 0xFFFFu))
#define BX(c) ((uint16_t)((c)->ebx & 0xFFFFu))
#define SP(c) ((uint16_t)((c)->esp & 0xFFFFu))
#define BP(c) ((uint16_t)((c)->ebp & 0xFFFFu))
#define SI(c) ((uint16_t)((c)->esi & 0xFFFFu))
#define DI(c) ((uint16_t)((c)->edi & 0xFFFFu))

#define SET_AL(c, v) ((c)->eax = ((c)->eax & 0xFFFFFF00u) | ((uint8_t)(v)))
#define SET_CL(c, v) ((c)->ecx = ((c)->ecx & 0xFFFFFF00u) | ((uint8_t)(v)))
#define SET_DL(c, v) ((c)->edx = ((c)->edx & 0xFFFFFF00u) | ((uint8_t)(v)))
#define SET_BL(c, v) ((c)->ebx = ((c)->ebx & 0xFFFFFF00u) | ((uint8_t)(v)))
#define SET_AH(c, v) ((c)->eax = ((c)->eax & 0xFFFF00FFu) | ((uint32_t)((uint8_t)(v)) << 8))
#define SET_CH(c, v) ((c)->ecx = ((c)->ecx & 0xFFFF00FFu) | ((uint32_t)((uint8_t)(v)) << 8))
#define SET_DH(c, v) ((c)->edx = ((c)->edx & 0xFFFF00FFu) | ((uint32_t)((uint8_t)(v)) << 8))
#define SET_BH(c, v) ((c)->ebx = ((c)->ebx & 0xFFFF00FFu) | ((uint32_t)((uint8_t)(v)) << 8))

#define SET_AX(c, v) ((c)->eax = ((c)->eax & 0xFFFF0000u) | ((uint16_t)(v)))
#define SET_CX(c, v) ((c)->ecx = ((c)->ecx & 0xFFFF0000u) | ((uint16_t)(v)))
#define SET_DX(c, v) ((c)->edx = ((c)->edx & 0xFFFF0000u) | ((uint16_t)(v)))
#define SET_BX(c, v) ((c)->ebx = ((c)->ebx & 0xFFFF0000u) | ((uint16_t)(v)))
#define SET_SP(c, v) ((c)->esp = ((c)->esp & 0xFFFF0000u) | ((uint16_t)(v)))
#define SET_BP(c, v) ((c)->ebp = ((c)->ebp & 0xFFFF0000u) | ((uint16_t)(v)))
#define SET_SI(c, v) ((c)->esi = ((c)->esi & 0xFFFF0000u) | ((uint16_t)(v)))
#define SET_DI(c, v) ((c)->edi = ((c)->edi & 0xFFFF0000u) | ((uint16_t)(v)))

#ifdef __cplusplus
}
#endif

#endif
