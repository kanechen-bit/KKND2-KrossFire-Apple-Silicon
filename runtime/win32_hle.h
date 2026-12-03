#ifndef KKND2_RECOMP_WIN32_HLE_H
#define KKND2_RECOMP_WIN32_HLE_H

#include "cpu.h"
#include <stdint.h>

#ifdef __cplusplus
extern "C" {
#endif

typedef void (*Win32Handler)(CPU* cpu);

typedef struct Win32RuntimeCfg {
    char game_dir[1024];
    int  trace_imports;
    int  headless;
    int  scale;
    int  upscaler_mode;
    int  sync_to_refresh;
    int  target_fps;
    int  lead_pct;   /* 0..100: how far display runs ahead of pure interpolation (latency compensation) */
    uint32_t max_steps;
} Win32RuntimeCfg;

extern Win32RuntimeCfg g_rt_cfg;

/* Thunk registration */
void win32_register_all_imports(CPU* cpu);
uint32_t win32_register_com_thunk(const char* name, Win32Handler fn);
uint32_t win32_lookup_import_thunk(const char* name);

/* Calling conventions helpers */
static inline uint32_t arg_u32(CPU* cpu, int idx) {
    return MEM32(cpu, cpu->esp + 4u + (uint32_t)idx * 4u);
}
static inline void ret_stdcall(CPU* cpu, int nargs, uint32_t ret_val) {
    uint32_t ra = MEM32(cpu, cpu->esp);
    cpu->eax = ret_val;
    cpu->esp += 4u + (uint32_t)nargs * 4u;
    cpu->eip = ra;
}
static inline void ret_cdecl(CPU* cpu, uint32_t ret_val) {
    uint32_t ra = MEM32(cpu, cpu->esp);
    cpu->eax = ret_val;
    cpu->esp += 4u;
    cpu->eip = ra;
}

/* Re-entrant / O(1)-stack trampoline entry into guest code */
void guest_enter_loop(CPU* cpu, uint32_t entry_va, uint32_t stop_eip);
void guest_call_stdcall4(CPU* cpu, uint32_t fn_va, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4);

/* Subsystem registration hooks */
void win32_register_kernel(void (*reg_fn)(uint32_t iat_va, const char* name, Win32Handler h));
void win32_register_user_sdl(void (*reg_fn)(uint32_t iat_va, const char* name, Win32Handler h));
void win32_register_ddraw(void (*reg_fn)(uint32_t iat_va, const char* name, Win32Handler h));
void win32_register_dsound(void (*reg_fn)(uint32_t iat_va, const char* name, Win32Handler h));
void win32_register_dplay(void (*reg_fn)(uint32_t iat_va, const char* name, Win32Handler h));
void win32_register_misc(void (*reg_fn)(uint32_t iat_va, const char* name, Win32Handler h));

void sdl_pump_once(CPU* cpu);
void sdl_cleanup_cursor(void);
void dsound_shutdown(void);

#ifdef __cplusplus
}
#include <atomic>
extern thread_local uint32_t g_last_error;
extern std::atomic<int> g_process_exiting;
#endif

#endif
