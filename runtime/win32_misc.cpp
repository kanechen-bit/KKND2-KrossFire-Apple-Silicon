#include "win32_hle.h"
#include "mem.h"
#include <stdio.h>
#include <string.h>
#include <sys/time.h>

/* ADVAPI32 */
static void h_GetUserNameA(CPU* cpu) {
    uint32_t buf = arg_u32(cpu, 0), psz = arg_u32(cpu, 1);
    const char* name = "Commander";
    if (buf) memcpy(cpu->mem + buf, name, 10);
    if (psz) MEM32(cpu, psz) = 10;
    ret_stdcall(cpu, 2, 1);
}
static void h_RegOpenKeyExA(CPU* cpu) {
    uint32_t ph = arg_u32(cpu, 4);
    if (ph) MEM32(cpu, ph) = 0x52454701u;
    ret_stdcall(cpu, 5, 0); /* ERROR_SUCCESS */
}
static void h_RegQueryValueExA(CPU* cpu) {
    const char* vname = guest_cstr_ro(cpu, arg_u32(cpu, 1));
    uint32_t ptype = arg_u32(cpu, 3), data = arg_u32(cpu, 4), pcb = arg_u32(cpu, 5);
    /* Return game_dir for installation / CD path queries */
    if (vname && (strcasecmp(vname, "GameDir") == 0 || strcasecmp(vname, "Path") == 0 ||
                  strcasecmp(vname, "InstallDir") == 0 || strcasecmp(vname, "InstallPath") == 0 ||
                  strcasecmp(vname, "CDPath") == 0 || strcasecmp(vname, "Movies") == 0)) {
        uint32_t len = (uint32_t)strlen(g_rt_cfg.game_dir) + 1;
        if (ptype) MEM32(cpu, ptype) = 1; /* REG_SZ */
        if (data && pcb && MEM32(cpu, pcb) >= len) memcpy(cpu->mem + data, g_rt_cfg.game_dir, len);
        if (pcb) MEM32(cpu, pcb) = len;
        ret_stdcall(cpu, 6, 0);
        return;
    }
    ret_stdcall(cpu, 6, 2); /* ERROR_FILE_NOT_FOUND -> fallback to CWD */
}
static void h_RegCloseKey(CPU* cpu) { ret_stdcall(cpu, 1, 0); }

/* GDI32 */
static void h_GetStockObject(CPU* cpu) { (void)arg_u32(cpu, 0); ret_stdcall(cpu, 1, 0x47440001u); }
static void h_SelectPalette(CPU* cpu)  { ret_stdcall(cpu, 3, 0x47440002u); }
static void h_DeleteObject(CPU* cpu)   { ret_stdcall(cpu, 1, 1); }

/* VERSION */
static void h_GetFileVersionInfoSizeA(CPU* cpu) {
    uint32_t h = arg_u32(cpu, 1);
    if (h) MEM32(cpu, h) = 0;
    ret_stdcall(cpu, 2, 128);
}
static void h_GetFileVersionInfoA(CPU* cpu) {
    uint32_t len = arg_u32(cpu, 2), buf = arg_u32(cpu, 3);
    if (buf && len >= 52) {
        memset(cpu->mem + buf, 0, 52);
        MEM32(cpu, buf + 0) = 0xFEEF04BDu; /* dwSignature */
        MEM32(cpu, buf + 4) = 0x00010000u; /* dwStrucVersion */
        MEM32(cpu, buf + 8) = 0x00040006u; /* dwFileVersionMS: DX 4.06 */
        MEM32(cpu, buf + 12)= 0x00010001u; /* dwFileVersionLS */
        MEM32(cpu, buf + 16)= 0x00040006u;
        MEM32(cpu, buf + 20)= 0x00010001u;
    }
    ret_stdcall(cpu, 4, 1);
}
static void h_VerQueryValueA(CPU* cpu) {
    uint32_t block = arg_u32(cpu, 0), ppbuf = arg_u32(cpu, 2), pplen = arg_u32(cpu, 3);
    if (ppbuf) MEM32(cpu, ppbuf) = block;
    if (pplen) MEM32(cpu, pplen) = 52;
    ret_stdcall(cpu, 4, 1);
}

/* WINMM */
static uint64_t g_winmm_boot = 0;
static void h_timeGetTime(CPU* cpu) {
    struct timeval tv; gettimeofday(&tv, nullptr);
    uint64_t ms = (uint64_t)tv.tv_sec * 1000ULL + (uint64_t)tv.tv_usec / 1000ULL;
    if (!g_winmm_boot) g_winmm_boot = ms;
    ret_stdcall(cpu, 0, (uint32_t)(ms - g_winmm_boot + 1000u));
}
static void h_mciSendCommandA(CPU* cpu) {
    /* Return 0 (no error) for CD-audio / MCI probes */
    ret_stdcall(cpu, 4, 0);
}

/* OLE32 */
static void h_CoInitialize(CPU* cpu)     { ret_stdcall(cpu, 1, 0); }
static void h_CoUninitialize(CPU* cpu)   { ret_stdcall(cpu, 0, 0); }

void win32_register_misc(void (*reg)(uint32_t, const char*, Win32Handler)) {
    reg(0x004ab000u, "GetUserNameA", h_GetUserNameA);
    reg(0x004ab004u, "RegOpenKeyExA", h_RegOpenKeyExA);
    reg(0x004ab008u, "RegQueryValueExA", h_RegQueryValueExA);
    reg(0x004ab00cu, "RegCloseKey", h_RegCloseKey);

    reg(0x004ab02cu, "GetStockObject", h_GetStockObject);
    reg(0x004ab030u, "SelectPalette", h_SelectPalette);
    reg(0x004ab034u, "DeleteObject", h_DeleteObject);

    reg(0x004ab2a0u, "GetFileVersionInfoSizeA", h_GetFileVersionInfoSizeA);
    reg(0x004ab2a4u, "VerQueryValueA", h_VerQueryValueA);
    reg(0x004ab2a8u, "GetFileVersionInfoA", h_GetFileVersionInfoA);

    reg(0x004ab2b0u, "timeGetTime", h_timeGetTime);
    reg(0x004ab2b4u, "mciSendCommandA", h_mciSendCommandA);

    reg(0x004ab2c0u, "CoUninitialize", h_CoUninitialize);
    reg(0x004ab2c4u, "CoInitialize", h_CoInitialize);
}
