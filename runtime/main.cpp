#include "cpu.h"
#include "mem.h"
#include "win32_hle.h"
#include "metal_upscaler.h"
#include "macos_launcher.h"
#include "generated/funcs.h"
#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <unistd.h>

static int load_pe_into_guest(CPU* cpu, const char* exe_path, uint32_t* out_ep) {
    FILE* f = fopen(exe_path, "rb");
    if (!f) {
        fprintf(stderr, "Failed to open PE: %s\n", exe_path);
        return -1;
    }
    fseek(f, 0, SEEK_END);
    long sz = ftell(f);
    fseek(f, 0, SEEK_SET);
    uint8_t* buf = (uint8_t*)malloc((size_t)sz);
    fread(buf, 1, (size_t)sz, f);
    fclose(f);

    uint32_t pe_off = *(uint32_t*)(buf + 0x3C);
    uint16_t nsec   = *(uint16_t*)(buf + pe_off + 6);
    uint16_t opt_sz = *(uint16_t*)(buf + pe_off + 20);
    uint32_t ep_rva = *(uint32_t*)(buf + pe_off + 24 + 16);
    uint32_t img_base = *(uint32_t*)(buf + pe_off + 24 + 28);
    uint32_t hdr_sz = *(uint32_t*)(buf + pe_off + 24 + 60);

    memcpy(cpu->mem + img_base, buf, hdr_sz);
    uint32_t sec_off = pe_off + 24 + opt_sz;
    for (int i = 0; i < nsec; i++) {
        uint8_t* sh = buf + sec_off + i * 40;
        uint32_t vsz  = *(uint32_t*)(sh + 8);
        uint32_t va   = *(uint32_t*)(sh + 12);
        uint32_t rsz  = *(uint32_t*)(sh + 16);
        uint32_t rptr = *(uint32_t*)(sh + 20);
        uint32_t copy_sz = rsz < vsz ? rsz : vsz;
        if (copy_sz && rptr + copy_sz <= (uint32_t)sz) {
            memcpy(cpu->mem + img_base + va, buf + rptr, copy_sz);
        }
    }
    *out_ep = img_base + ep_rva;
    free(buf);
    return 0;
}

int main(int argc, char** argv) {
    memset(&g_rt_cfg, 0, sizeof(g_rt_cfg));
    g_rt_cfg.game_dir[0] = '\0';
    g_rt_cfg.scale = 2;
    g_rt_cfg.upscaler_mode = UPSCALER_ARTCNN_C4F32;
    g_rt_cfg.sync_to_refresh = 1;
    g_rt_cfg.target_fps = 60;
    g_rt_cfg.lead_pct = 0;

    int cli_game_dir_set = 0;
    int force_choose_folder = 0;

    for (int i = 1; i < argc; i++) {
        if (strcmp(argv[i], "--trace-imports") == 0) g_rt_cfg.trace_imports = 1;
        else if (strcmp(argv[i], "--headless") == 0) g_rt_cfg.headless = 1;
        else if (strcmp(argv[i], "--choose-folder") == 0) force_choose_folder = 1;
        else if (strcmp(argv[i], "--game-dir") == 0 && i + 1 < argc) {
            snprintf(g_rt_cfg.game_dir, sizeof(g_rt_cfg.game_dir), "%s", argv[++i]);
            cli_game_dir_set = 1;
        } else if (strcmp(argv[i], "--scale") == 0 && i + 1 < argc) {
            g_rt_cfg.scale = atoi(argv[++i]);
        } else if (strcmp(argv[i], "--upscaler") == 0 && i + 1 < argc) {
            const char* um = argv[++i];
            if (strcmp(um, "artcnn32") == 0 || strcmp(um, "c4f32") == 0) g_rt_cfg.upscaler_mode = UPSCALER_ARTCNN_C4F32;
            else if (strcmp(um, "artcnn16") == 0 || strcmp(um, "c4f16") == 0) g_rt_cfg.upscaler_mode = UPSCALER_ARTCNN_C4F16;
            else if (strcmp(um, "nearest") == 0) g_rt_cfg.upscaler_mode = UPSCALER_NEAREST;
            else if (strcmp(um, "bilinear") == 0) g_rt_cfg.upscaler_mode = UPSCALER_BILINEAR;
        } else if (strcmp(argv[i], "--sync") == 0 && i + 1 < argc) {
            const char* sv = argv[++i];
            if (strcmp(sv, "off") == 0 || strcmp(sv, "0") == 0) g_rt_cfg.sync_to_refresh = 0;
            else if (strcmp(sv, "on") == 0 || strcmp(sv, "1") == 0) g_rt_cfg.sync_to_refresh = 1;
        } else if (strcmp(argv[i], "--fps") == 0 && i + 1 < argc) {
            const char* fv = argv[++i];
            if (strcmp(fv, "native") == 0 || strcmp(fv, "0") == 0) {
                g_rt_cfg.target_fps = 0;
                g_rt_cfg.sync_to_refresh = 1;
            } else if (strcmp(fv, "30") == 0) {
                g_rt_cfg.target_fps = 30;
                g_rt_cfg.sync_to_refresh = 0;
            } else {
                int v = atoi(fv);
                if (v < 30) v = 30;
                if (v > 360) v = 360;
                g_rt_cfg.target_fps = v;
                g_rt_cfg.sync_to_refresh = 1;
            }
        } else if (strcmp(argv[i], "--lead") == 0 && i + 1 < argc) {
            double lv = atof(argv[++i]);
            if (lv < 0.0) lv = 0.0;
            if (lv > 1.0) lv = 1.0;
            g_rt_cfg.lead_pct = (int)(lv * 100.0 + 0.5);
        } else if (strcmp(argv[i], "--max-steps") == 0 && i + 1 < argc) {
            g_rt_cfg.max_steps = (uint32_t)strtoul(argv[++i], nullptr, 0);
        }
    }

    char exe_path[1200] = {0};
    if (cli_game_dir_set) {
        if (!macos_validate_game_dir(g_rt_cfg.game_dir, exe_path, sizeof(exe_path))) {
            fprintf(stderr, "Invalid KKND2 game directory: %s (expected KKND2.exe and Levels/ or Creature.klb)\n",
                    g_rt_cfg.game_dir);
            return 1;
        }
    } else if (g_rt_cfg.headless) {
        fprintf(stderr, "--headless requires --game-dir <path>\n");
        return 1;
    } else {
        if (!macos_resolve_game_dir(force_choose_folder,
                                    g_rt_cfg.game_dir,
                                    sizeof(g_rt_cfg.game_dir),
                                    exe_path,
                                    sizeof(exe_path))) {
            return 0;
        }
    }

    if (chdir(g_rt_cfg.game_dir) != 0) {
        perror("chdir game_dir");
        return 1;
    }

    CPU cpu;
    if (mem_init(&cpu) != 0) return 1;
    mem_install_fault_handler(&cpu);
    cpu_init_dispatch();

    uint32_t ep = 0;
    if (load_pe_into_guest(&cpu, exe_path, &ep) != 0) return 1;

    win32_register_all_imports(&cpu);

    fprintf(stderr, "KKND2 Arm64 Recomp initialized: EP=0x%08x ESP=0x%08x Dir=%s\n",
            ep, cpu.esp, g_rt_cfg.game_dir);

    /* Call PE EntryPoint inside O(1) trampoline loop */
    uint32_t sentinel = 0x00F1FFFEu;
    cpu.esp -= 4u;
    MEM32(&cpu, cpu.esp) = sentinel;
    guest_enter_loop(&cpu, ep, sentinel);

    int rc = cpu.exit_code;
    g_process_exiting.store(1);
    dsound_shutdown();
    usleep(50000);
    if (!g_rt_cfg.headless) {
        sdl_cleanup_cursor();
        metal_upscaler_shutdown();
        SDL_Quit();
    }
    mem_destroy(&cpu);
    return rc;
}
