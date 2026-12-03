#include "win32_hle.h"
#include "mem.h"
#include "metal_upscaler.h"
#include "frame_sync.h"
#include <SDL.h>
#include <stdio.h>
#include <stdlib.h>
#include <stdarg.h>
#include <string.h>
#include <ctype.h>
#include <deque>
#include <unordered_map>
#include <chrono>
#include <vector>
#include <cstdlib>
#include <string>
#include <fstream>
#include <sstream>

extern bool g_diag_calls;
extern int  g_diag_call_count;
static uint32_t g_diag_until_ms = 0;

/* Guest WndProc & SDL Window state exported for ddraw */
SDL_Window* g_sdl_window = nullptr;
SDL_Renderer* g_sdl_renderer = nullptr;
uint32_t g_main_hwnd = 0x00050001u;
uint32_t g_wndproc_va = 0;
int g_win_w = 640, g_win_h = 480;
int g_mouse_x = 320, g_mouse_y = 240;
int g_guest_cursor_x = 320, g_guest_cursor_y = 240;
static uint8_t g_vk_state[256];
static uint8_t g_vk_latched[256];
static bool g_diag_clicks_enabled = false;
static bool g_diag_clicks_env_read = false;

static bool diag_clicks_enabled() {
    if (!g_diag_clicks_env_read) {
        const char* e = std::getenv("KKND2_DIAG_CLICKS");
        g_diag_clicks_enabled = (e && e[0] && e[0] != '0');
        g_diag_clicks_env_read = true;
    }
    return g_diag_clicks_enabled;
}

struct GuestMsg {
    uint32_t hwnd, msg, wp, lp, time, pt_x, pt_y;
};
static std::deque<GuestMsg> g_msg_queue;
static bool g_quit_posted = false;
static bool g_is_fullscreen = false;
static uint32_t g_quit_code = 0;
static SDL_Cursor* g_blank_cursor = nullptr;
static bool g_window_focused = false;
static bool g_mouse_in_window = false;

/* Temporary diagnostics: env-gated synthetic clicks + mouse message logging. */
struct TestClick { uint32_t at_ms; int x, y; bool fired; bool up_pending; uint32_t up_at_ms; };
static std::vector<TestClick> g_test_clicks;
static bool g_test_clicks_read = false;
static bool g_cmdfile_enabled = false;
static std::chrono::steady_clock::time_point g_test_t0 = std::chrono::steady_clock::now();

static uint32_t test_elapsed_ms() {
    return (uint32_t)std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::steady_clock::now() - g_test_t0).count();
}

static void test_parse_clicks() {
    if (g_test_clicks_read) return;
    g_test_clicks_read = true;
    const char* cf = std::getenv("KKND2_CMD_FILE");
    g_cmdfile_enabled = (cf && cf[0] && cf[0] != '0');
    const char* s = std::getenv("KKND2_TEST_CLICKS");
    if (!s || !*s) return;
    char buf[512];
    snprintf(buf, sizeof(buf), "%s", s);
    for (char* p = buf; *p;) {
        char* semi = strchr(p, ';');
        if (semi) *semi = 0;
        uint32_t ms = 0; int x = 0, y = 0;
        if (sscanf(p, "%u:%d,%d", &ms, &x, &y) == 3) {
            g_test_clicks.push_back({ms, x, y, false, false, 0});
        }
        if (!semi) break;
        p = semi + 1;
    }
    fprintf(stderr, "[TEST] parsed %zu synthetic clicks\n", g_test_clicks.size());
}

static void test_pump_clicks() {
    if (!g_sdl_window) return;
    test_parse_clicks();
    if (g_diag_calls && test_elapsed_ms() >= g_diag_until_ms) g_diag_calls = false;
    if (g_cmdfile_enabled) {
        static std::string s_seen;
        std::ifstream cf("/tmp/kknd2_cmds.txt");
        std::string all, line;
        while (std::getline(cf, line)) all += line + "\n";
        if (all.size() > s_seen.size() && all.compare(0, s_seen.size(), s_seen) == 0) {
            std::istringstream iss(all.substr(s_seen.size()));
            while (std::getline(iss, line)) {
                int x = 0, y = 0;
                if (sscanf(line.c_str(), "%d,%d", &x, &y) == 2) {
                    SDL_Event motion{}; motion.type = SDL_MOUSEMOTION; motion.motion.x = x; motion.motion.y = y; SDL_PushEvent(&motion);
                    SDL_Event down{}; down.type = SDL_MOUSEBUTTONDOWN; down.button.button = SDL_BUTTON_LEFT; down.button.clicks = 1; down.button.x = x; down.button.y = y; SDL_PushEvent(&down);
                    SDL_Event up{}; up.type = SDL_MOUSEBUTTONUP; up.button.button = SDL_BUTTON_LEFT; up.button.clicks = 1; up.button.x = x; up.button.y = y; SDL_PushEvent(&up);
                    fprintf(stderr, "[CMDFILE] click %d,%d\n", x, y);
                }
            }
        }
        s_seen = all;
    }
    static uint32_t s_last_state_ms = 0;
    uint32_t now_state = test_elapsed_ms();
    if (now_state - s_last_state_ms >= 1000u) {
        s_last_state_ms = now_state;
        (void)0;
    }
    if (g_test_clicks.empty()) return;
    uint32_t now = test_elapsed_ms();
    for (auto& c : g_test_clicks) {
        if (c.up_pending && now >= c.up_at_ms) {
            SDL_Event up{};
            up.type = SDL_MOUSEBUTTONUP;
            up.button.button = SDL_BUTTON_LEFT;
            up.button.clicks = 1;
            up.button.x = c.x; up.button.y = c.y;
            SDL_PushEvent(&up);
            c.up_pending = false;
            fprintf(stderr, "[TEST] BUTTONUP at %d,%d (%ums)\n", c.x, c.y, now);
        }
        if (!c.fired && now >= c.at_ms) {
            SDL_Event motion{};
            motion.type = SDL_MOUSEMOTION;
            motion.motion.x = c.x; motion.motion.y = c.y;
            SDL_PushEvent(&motion);
            SDL_Event down{};
            down.type = SDL_MOUSEBUTTONDOWN;
            down.button.button = SDL_BUTTON_LEFT;
            down.button.clicks = 1;
            down.button.x = c.x; down.button.y = c.y;
            SDL_PushEvent(&down);
            c.fired = true;
            c.up_pending = true;
            c.up_at_ms = now + 80u;
            fprintf(stderr, "[TEST] BUTTONDOWN at %d,%d (%ums)\n", c.x, c.y, now);
        }
    }
}

static uint8_t sdl_scancode_to_vk(SDL_Scancode sc) {
    if (sc >= SDL_SCANCODE_A && sc <= SDL_SCANCODE_Z) return 'A' + (sc - SDL_SCANCODE_A);
    if (sc >= SDL_SCANCODE_1 && sc <= SDL_SCANCODE_9) return '1' + (sc - SDL_SCANCODE_1);
    if (sc == SDL_SCANCODE_0) return '0';
    if (sc >= SDL_SCANCODE_F1 && sc <= SDL_SCANCODE_F12) return 0x70 + (sc - SDL_SCANCODE_F1);
    switch (sc) {
        case SDL_SCANCODE_RETURN: return 0x0D;
        case SDL_SCANCODE_ESCAPE: return 0x1B;
        case SDL_SCANCODE_BACKSPACE: return 0x08;
        case SDL_SCANCODE_TAB: return 0x09;
        case SDL_SCANCODE_SPACE: return 0x20;
        case SDL_SCANCODE_LSHIFT: case SDL_SCANCODE_RSHIFT: return 0x10;
        case SDL_SCANCODE_LCTRL:  case SDL_SCANCODE_RCTRL:  return 0x11;
        case SDL_SCANCODE_LALT:   case SDL_SCANCODE_RALT:   return 0x12;
        case SDL_SCANCODE_PAUSE:  return 0x13;
        case SDL_SCANCODE_CAPSLOCK: return 0x14;
        case SDL_SCANCODE_PAGEUP: return 0x21;
        case SDL_SCANCODE_PAGEDOWN: return 0x22;
        case SDL_SCANCODE_END:    return 0x23;
        case SDL_SCANCODE_HOME:   return 0x24;
        case SDL_SCANCODE_LEFT:   return 0x25;
        case SDL_SCANCODE_UP:     return 0x26;
        case SDL_SCANCODE_RIGHT:  return 0x27;
        case SDL_SCANCODE_DOWN:   return 0x28;
        case SDL_SCANCODE_INSERT: return 0x2D;
        case SDL_SCANCODE_DELETE: return 0x2E;
        case SDL_SCANCODE_EQUALS: case SDL_SCANCODE_KP_PLUS:  return 0xBB;
        case SDL_SCANCODE_MINUS:  case SDL_SCANCODE_KP_MINUS: return 0xBD;
        case SDL_SCANCODE_GRAVE:  return 0xC0;
        default: return 0;
    }
}

static int g_last_display_hz = 0;

static int active_sync_hz() {
    int disp_hz = metal_upscaler_get_display_hz();
    if (g_rt_cfg.target_fps > 0 && g_rt_cfg.target_fps < disp_hz) return g_rt_cfg.target_fps;
    return disp_hz;
}

static void update_window_title() {
    if (!g_sdl_window) return;
    char title[128];
    if (metal_upscaler_is_active()) {
        g_last_display_hz = metal_upscaler_get_display_hz();
        int hz = active_sync_hz();
        if (g_rt_cfg.sync_to_refresh) {
            snprintf(title, sizeof(title), "KKND2: Krossfire [%s | %dHz]",
                     metal_upscaler_mode_name(metal_upscaler_get_mode()), hz);
        } else {
            snprintf(title, sizeof(title), "KKND2: Krossfire [%s | 30Hz]",
                     metal_upscaler_mode_name(metal_upscaler_get_mode()));
        }
    } else {
        snprintf(title, sizeof(title), "KKND2: Krossfire (Apple Silicon Native)");
    }
    SDL_SetWindowTitle(g_sdl_window, title);
}

static void sync_os_cursor() {
    if (!g_sdl_window) return;
    bool hide = g_window_focused && (g_mouse_in_window || g_is_fullscreen);
    static int s_last_hide = -1;
    if (s_last_hide == (hide ? 1 : 0)) return; /* called per mouse event: skip redundant AppKit/SDL cursor calls */
    s_last_hide = hide ? 1 : 0;
    if (hide) {
        if (g_blank_cursor) SDL_SetCursor(g_blank_cursor);
        SDL_ShowCursor(SDL_DISABLE);
    } else {
        SDL_ShowCursor(SDL_ENABLE);
    }
    metal_upscaler_set_cursor_hidden(hide ? 1 : 0);
}

void sdl_cleanup_cursor(void) {
    metal_upscaler_set_cursor_hidden(0);
    SDL_ShowCursor(SDL_ENABLE);
    if (g_blank_cursor) {
        SDL_FreeCursor(g_blank_cursor);
        g_blank_cursor = nullptr;
    }
}

void sdl_ensure_window() {
    if (g_sdl_window || g_rt_cfg.headless) return;
    if (SDL_Init(SDL_INIT_VIDEO | SDL_INIT_AUDIO | SDL_INIT_TIMER) != 0) {
        fprintf(stderr, "SDL_Init failed: %s\n", SDL_GetError());
        return;
    }
    int w = g_win_w * (g_rt_cfg.scale > 0 ? g_rt_cfg.scale : 2);
    int h = g_win_h * (g_rt_cfg.scale > 0 ? g_rt_cfg.scale : 2);
    g_sdl_window = SDL_CreateWindow(
        "KKND2: Krossfire (Apple Silicon Native)",
        SDL_WINDOWPOS_CENTERED, SDL_WINDOWPOS_CENTERED,
        w, h, SDL_WINDOW_SHOWN | SDL_WINDOW_RESIZABLE | SDL_WINDOW_METAL | SDL_WINDOW_ALLOW_HIGHDPI
    );
    if (!metal_upscaler_init(g_sdl_window, (UpscalerMode)g_rt_cfg.upscaler_mode)) {
        g_sdl_renderer = SDL_CreateRenderer(g_sdl_window, -1, SDL_RENDERER_ACCELERATED);
        if (!g_sdl_renderer) {
            g_sdl_renderer = SDL_CreateRenderer(g_sdl_window, -1, SDL_RENDERER_SOFTWARE);
        }
        SDL_RenderSetLogicalSize(g_sdl_renderer, g_win_w, g_win_h);
    } else {
        metal_upscaler_set_vsync(g_rt_cfg.sync_to_refresh);
    }
    update_window_title();
    if (!g_blank_cursor) {
        static const Uint8 zero[1] = { 0 };
        g_blank_cursor = SDL_CreateCursor(zero, zero, 8, 1, 0, 0);
    }
    Uint32 wflags = SDL_GetWindowFlags(g_sdl_window);
    g_window_focused = (wflags & SDL_WINDOW_INPUT_FOCUS) != 0;
    g_mouse_in_window = (wflags & SDL_WINDOW_MOUSE_FOCUS) != 0;
    sync_os_cursor();
}

static uint32_t pack_mouse_lp(int x, int y) {
    return ((uint32_t)(uint16_t)(int16_t)y << 16) | (uint16_t)(int16_t)x;
}

static uint32_t current_mk_flags() {
    uint32_t mk = 0;
    if (g_vk_state[0x01]) mk |= 0x0001u; /* MK_LBUTTON */
    if (g_vk_state[0x02]) mk |= 0x0002u; /* MK_RBUTTON */
    if (g_vk_state[0x10]) mk |= 0x0004u; /* MK_SHIFT */
    if (g_vk_state[0x11]) mk |= 0x0008u; /* MK_CONTROL */
    if (g_vk_state[0x04]) mk |= 0x0010u; /* MK_MBUTTON */
    return mk;
}

static void translate_sdl_mouse(int raw_x, int raw_y, int* out_x, int* out_y) {
    if (metal_upscaler_is_active() && g_sdl_window && g_win_w > 0 && g_win_h > 0) {
        int ww = g_win_w, wh = g_win_h;
        SDL_GetWindowSize(g_sdl_window, &ww, &wh);
        if (ww > 0 && wh > 0) {
            double win_ar = (double)ww / (double)wh;
            double game_ar = (double)g_win_w / (double)g_win_h;
            double vp_w, vp_h, vp_x, vp_y;
            if (win_ar > game_ar) {
                vp_h = (double)wh;
                vp_w = vp_h * game_ar;
                vp_x = (ww - vp_w) * 0.5;
                vp_y = 0.0;
            } else {
                vp_w = (double)ww;
                vp_h = vp_w / game_ar;
                vp_x = 0.0;
                vp_y = (wh - vp_h) * 0.5;
            }
            raw_x = (int)(((double)raw_x - vp_x) * (double)g_win_w / vp_w);
            raw_y = (int)(((double)raw_y - vp_y) * (double)g_win_h / vp_h);
        }
    }
    int x = raw_x < 0 ? 0 : (raw_x >= g_win_w ? g_win_w - 1 : raw_x);
    int y = raw_y < 0 ? 0 : (raw_y >= g_win_h ? g_win_h - 1 : raw_y);
    *out_x = x;
    *out_y = y;
}

void sdl_pump_once(CPU* cpu) {
    (void)cpu;
    if (!g_sdl_window) return;
    test_pump_clicks();
    SDL_Event ev;
    while (SDL_PollEvent(&ev)) {
        switch (ev.type) {
            case SDL_QUIT:
                if (g_quit_posted) {
                    g_process_exiting.store(1);
                    if (cpu) cpu->halt = 1;
                } else {
                    g_quit_posted = true;
                    g_msg_queue.push_back({g_main_hwnd, 0x0010u /* WM_CLOSE */, 0, 0, SDL_GetTicks(), 0, 0});
                    g_msg_queue.push_back({g_main_hwnd, 0x0002u /* WM_DESTROY */, 0, 0, SDL_GetTicks(), 0, 0});
                    g_msg_queue.push_back({g_main_hwnd, 0x0012u /* WM_QUIT */, 0, 0, SDL_GetTicks(), 0, 0});
                }
                break;
            case SDL_MOUSEMOTION: {
                if ((SDL_GetWindowFlags(g_sdl_window) & SDL_WINDOW_INPUT_FOCUS) != 0) {
                    g_window_focused = true;
                    g_mouse_in_window = true;
                    sync_os_cursor();
                }
                translate_sdl_mouse(ev.motion.x, ev.motion.y, &g_mouse_x, &g_mouse_y);
                GuestMsg mm = {g_main_hwnd, 0x0200 /* WM_MOUSEMOVE */,
                    current_mk_flags(), pack_mouse_lp(g_mouse_x, g_mouse_y),
                    SDL_GetTicks(), (uint32_t)g_mouse_x, (uint32_t)g_mouse_y};
                /* Like Windows, coalesce consecutive WM_MOUSEMOVE so high-rate mice don't flood the guest */
                if (!g_msg_queue.empty() && g_msg_queue.back().msg == 0x0200u &&
                    g_msg_queue.back().hwnd == g_main_hwnd) {
                    g_msg_queue.back() = mm;
                } else {
                    g_msg_queue.push_back(mm);
                }
                break;
            }
            case SDL_MOUSEBUTTONDOWN:
            case SDL_MOUSEBUTTONUP: {
                bool down = (ev.type == SDL_MOUSEBUTTONDOWN);
                if (down) {
                    g_window_focused = true;
                    g_mouse_in_window = true;
                    sync_os_cursor();
                }
                translate_sdl_mouse(ev.button.x, ev.button.y, &g_mouse_x, &g_mouse_y);
                if (down) frame_sync_note_input_event();
                uint32_t msg = 0;
                if (ev.button.button == SDL_BUTTON_LEFT) {
                    g_vk_state[0x01] = down ? 0x80u : 0u;
                    if (down) g_vk_latched[0x01] = 1;
                    msg = down ? 0x0201u : 0x0202u;
                } else if (ev.button.button == SDL_BUTTON_RIGHT) {
                    g_vk_state[0x02] = down ? 0x80u : 0u;
                    if (down) g_vk_latched[0x02] = 1;
                    msg = down ? 0x0204u : 0x0205u;
                } else if (ev.button.button == SDL_BUTTON_MIDDLE) {
                    g_vk_state[0x04] = down ? 0x80u : 0u;
                    if (down) g_vk_latched[0x04] = 1;
                    msg = down ? 0x0207u : 0x0208u;
                }
                if (msg) {
                    g_msg_queue.push_back({g_main_hwnd, msg, current_mk_flags(),
                        pack_mouse_lp(g_mouse_x, g_mouse_y),
                        SDL_GetTicks(), (uint32_t)g_mouse_x, (uint32_t)g_mouse_y});
                }
                break;
            }
            case SDL_KEYDOWN:
            case SDL_KEYUP: {
                bool down = (ev.type == SDL_KEYDOWN);
                if (down) {
                    bool alt = (ev.key.keysym.mod & KMOD_ALT) != 0;
                    bool gui = (ev.key.keysym.mod & KMOD_GUI) != 0;
                    if ((alt && ev.key.keysym.scancode == SDL_SCANCODE_RETURN) ||
                        (gui && ev.key.keysym.scancode == SDL_SCANCODE_F)) {
                        g_is_fullscreen = !g_is_fullscreen;
                        SDL_SetWindowFullscreen(g_sdl_window, g_is_fullscreen ? SDL_WINDOW_FULLSCREEN_DESKTOP : 0);
                        sync_os_cursor();
                        break;
                    }
                    if (gui && ev.key.keysym.scancode == SDL_SCANCODE_Q) {
                        g_process_exiting.store(1);
                        if (cpu) cpu->halt = 1;
                        g_quit_posted = true;
                        g_msg_queue.push_back({g_main_hwnd, 0x0012u /* WM_QUIT */, 0, 0, SDL_GetTicks(), 0, 0});
                        break;
                    }
                    if ((gui || alt) && ev.key.keysym.scancode == SDL_SCANCODE_U && metal_upscaler_is_active()) {
                        UpscalerMode nm = metal_upscaler_cycle_mode();
                        metal_upscaler_represent();
                        update_window_title();
                        fprintf(stderr, "[METAL] Upscaler -> %s\n", metal_upscaler_mode_name(nm));
                        break;
                    }
                    if ((gui || alt) && ev.key.keysym.scancode == SDL_SCANCODE_V && metal_upscaler_is_active()) {
                        int nv = g_rt_cfg.sync_to_refresh ? 0 : 1;
                        frame_sync_set_enabled(nv);
                        update_window_title();
                        if (nv) {
                            fprintf(stderr, "[SYNC] Refresh sync -> ON (%dHz)\n", active_sync_hz());
                        } else {
                            fprintf(stderr, "[SYNC] Refresh sync -> OFF (30Hz)\n");
                        }
                        break;
                    }
                }
                uint8_t vk = sdl_scancode_to_vk(ev.key.keysym.scancode);
                if (vk) {
                    g_vk_state[vk] = down ? 0x80u : 0u;
                    if (down) g_vk_latched[vk] = 1;
                    g_msg_queue.push_back({g_main_hwnd, down ? 0x0100u : 0x0101u,
                        vk, down ? 1u : 0xC0000001u,
                        SDL_GetTicks(), (uint32_t)g_mouse_x, (uint32_t)g_mouse_y});
                }
                if (down && ev.key.keysym.sym >= 1 && ev.key.keysym.sym < 127) {
                    g_msg_queue.push_back({g_main_hwnd, 0x0102u /* WM_CHAR */,
                        (uint32_t)ev.key.keysym.sym, 1u,
                        SDL_GetTicks(), (uint32_t)g_mouse_x, (uint32_t)g_mouse_y});
                }
                break;
            }
            case SDL_WINDOWEVENT:
                if (ev.window.event == SDL_WINDOWEVENT_ENTER) {
                    g_mouse_in_window = true;
                    sync_os_cursor();
                } else if (ev.window.event == SDL_WINDOWEVENT_LEAVE) {
                    g_mouse_in_window = false;
                    sync_os_cursor();
                } else if (ev.window.event == SDL_WINDOWEVENT_FOCUS_GAINED) {
                    g_window_focused = true;
                    g_mouse_in_window = (SDL_GetWindowFlags(g_sdl_window) & SDL_WINDOW_MOUSE_FOCUS) != 0;
                    sync_os_cursor();
                    g_msg_queue.push_back({g_main_hwnd, 0x001Cu /* WM_ACTIVATEAPP */, 1, 0, SDL_GetTicks(), 0, 0});
                } else if (ev.window.event == SDL_WINDOWEVENT_FOCUS_LOST ||
                           ev.window.event == SDL_WINDOWEVENT_MINIMIZED ||
                           ev.window.event == SDL_WINDOWEVENT_HIDDEN) {
                    g_window_focused = false;
                    g_mouse_in_window = false;
                    sync_os_cursor();
                    if (ev.window.event == SDL_WINDOWEVENT_FOCUS_LOST) {
                        g_msg_queue.push_back({g_main_hwnd, 0x001Cu, 0, 0, SDL_GetTicks(), 0, 0});
                    }
                } else if ((ev.window.event == SDL_WINDOWEVENT_SIZE_CHANGED ||
                            ev.window.event == SDL_WINDOWEVENT_RESIZED) &&
                           metal_upscaler_is_active()) {
                    metal_upscaler_represent();
                } else if ((ev.window.event == SDL_WINDOWEVENT_MOVED
#ifdef SDL_WINDOWEVENT_DISPLAY_CHANGED
                            || ev.window.event == SDL_WINDOWEVENT_DISPLAY_CHANGED
#endif
                           ) && metal_upscaler_is_active()) {
                    if (metal_upscaler_get_display_hz() != g_last_display_hz) {
                        update_window_title();
                    }
                }
                break;
        }
    }
}

/* ============================================================
 * USER32 Imports (45)
 * ============================================================ */
static void h_RegisterClassExA(CPU* cpu) {
    uint32_t wcx = arg_u32(cpu, 0);
    if (wcx) {
        g_wndproc_va = MEM32(cpu, wcx + 8);
    }
    ret_stdcall(cpu, 1, 0xC001u);
}

static void h_CreateWindowExA(CPU* cpu) {
    const char* title = guest_cstr_ro(cpu, arg_u32(cpu, 2));
    (void)title;
    sdl_ensure_window();
    if (g_wndproc_va) {
        guest_call_stdcall4(cpu, g_wndproc_va, g_main_hwnd, 0x0001u /* WM_CREATE */, 0, 0);
        guest_call_stdcall4(cpu, g_wndproc_va, g_main_hwnd, 0x001Cu /* WM_ACTIVATEAPP */, 1, 0);
        guest_call_stdcall4(cpu, g_wndproc_va, g_main_hwnd, 0x0006u /* WM_ACTIVATE */, 1, 0);
    }
    ret_stdcall(cpu, 12, g_main_hwnd);
}

static void h_ShowWindow(CPU* cpu)      { ret_stdcall(cpu, 2, 1); }
static void h_UpdateWindow(CPU* cpu)    { ret_stdcall(cpu, 1, 1); }
static void h_SetForegroundWindow(CPU* cpu){ ret_stdcall(cpu, 1, 1); }
static void h_FindWindowA(CPU* cpu)     { (void)arg_u32(cpu, 0); ret_stdcall(cpu, 2, 0); }
static void h_IsWindow(CPU* cpu)        { ret_stdcall(cpu, 1, arg_u32(cpu, 0) == g_main_hwnd ? 1u : 0u); }
static void h_GetActiveWindow(CPU* cpu) { ret_stdcall(cpu, 0, g_main_hwnd); }
static void h_GetTopWindow(CPU* cpu)    { ret_stdcall(cpu, 1, g_main_hwnd); }
static void h_GetDesktopWindow(CPU* cpu){ ret_stdcall(cpu, 0, 0x00050000u); }
static void h_GetParent(CPU* cpu)       { ret_stdcall(cpu, 1, 0); }
static void h_SetWindowLongA(CPU* cpu)  { ret_stdcall(cpu, 3, 0); }
static void h_SetWindowPos(CPU* cpu)    { ret_stdcall(cpu, 7, 1); }
static void h_SetWindowTextA(CPU* cpu)  {
    const char* t = guest_cstr_ro(cpu, arg_u32(cpu, 1));
    if (g_sdl_window && t) SDL_SetWindowTitle(g_sdl_window, t);
    ret_stdcall(cpu, 2, 1);
}
static void h_GetClientRect(CPU* cpu) {
    uint32_t rc = arg_u32(cpu, 1);
    if (rc) { MEM32(cpu, rc)=0; MEM32(cpu, rc+4)=0; MEM32(cpu, rc+8)=g_win_w; MEM32(cpu, rc+12)=g_win_h; }
    ret_stdcall(cpu, 2, 1);
}
static void h_GetWindowRect(CPU* cpu) {
    uint32_t rc = arg_u32(cpu, 1);
    if (rc) { MEM32(cpu, rc)=0; MEM32(cpu, rc+4)=0; MEM32(cpu, rc+8)=g_win_w; MEM32(cpu, rc+12)=g_win_h; }
    ret_stdcall(cpu, 2, 1);
}
static void h_AdjustWindowRect(CPU* cpu) { ret_stdcall(cpu, 3, 1); }
static void h_ClientToScreen(CPU* cpu)   { ret_stdcall(cpu, 2, 1); }
static void h_ScreenToClient(CPU* cpu)   { ret_stdcall(cpu, 2, 1); }
static void h_InvalidateRect(CPU* cpu)   { ret_stdcall(cpu, 3, 1); }
static void h_IntersectRect(CPU* cpu) {
    uint32_t dst = arg_u32(cpu, 0), s1 = arg_u32(cpu, 1), s2 = arg_u32(cpu, 2);
    int32_t l = (int32_t)MEM32(cpu, s1)   > (int32_t)MEM32(cpu, s2)   ? (int32_t)MEM32(cpu, s1)   : (int32_t)MEM32(cpu, s2);
    int32_t t = (int32_t)MEM32(cpu, s1+4) > (int32_t)MEM32(cpu, s2+4) ? (int32_t)MEM32(cpu, s1+4) : (int32_t)MEM32(cpu, s2+4);
    int32_t r = (int32_t)MEM32(cpu, s1+8) < (int32_t)MEM32(cpu, s2+8) ? (int32_t)MEM32(cpu, s1+8) : (int32_t)MEM32(cpu, s2+8);
    int32_t b = (int32_t)MEM32(cpu, s1+12)< (int32_t)MEM32(cpu, s2+12)? (int32_t)MEM32(cpu, s1+12): (int32_t)MEM32(cpu, s2+12);
    if (l < r && t < b) {
        MEM32(cpu, dst)=l; MEM32(cpu, dst+4)=t; MEM32(cpu, dst+8)=r; MEM32(cpu, dst+12)=b;
        ret_stdcall(cpu, 3, 1);
    } else {
        MEM32(cpu, dst)=0; MEM32(cpu, dst+4)=0; MEM32(cpu, dst+8)=0; MEM32(cpu, dst+12)=0;
        ret_stdcall(cpu, 3, 0);
    }
}
static void h_BeginPaint(CPU* cpu) {
    uint32_t ps = arg_u32(cpu, 1);
    if (ps) memset(cpu->mem + ps, 0, 64);
    ret_stdcall(cpu, 2, 0xDC000001u);
}
static void h_EndPaint(CPU* cpu) { ret_stdcall(cpu, 2, 1); }
static void h_GetDC(CPU* cpu)    { ret_stdcall(cpu, 1, 0xDC000001u); }

static void h_PeekMessageA(CPU* cpu) {
    uint32_t pmsg = arg_u32(cpu, 0);
    uint32_t rem  = arg_u32(cpu, 4);
    sdl_pump_once(cpu);
    if (g_msg_queue.empty()) {
        ret_stdcall(cpu, 5, 0);
        return;
    }
    GuestMsg gm = g_msg_queue.front();
    if (rem & 1u) {
        g_msg_queue.pop_front();
        if (gm.msg == 0x0201u || gm.msg == 0x0204u || gm.msg == 0x0100u) frame_sync_note_input_consumed();
    }
    if (pmsg) {
        MEM32(cpu, pmsg + 0)  = gm.hwnd;
        MEM32(cpu, pmsg + 4)  = gm.msg;
        MEM32(cpu, pmsg + 8)  = gm.wp;
        MEM32(cpu, pmsg + 12) = gm.lp;
        MEM32(cpu, pmsg + 16) = gm.time;
        MEM32(cpu, pmsg + 20) = gm.pt_x;
        MEM32(cpu, pmsg + 24) = gm.pt_y;
    }
    ret_stdcall(cpu, 5, 1);
}
static void h_TranslateMessage(CPU* cpu) { ret_stdcall(cpu, 1, 1); }
static void h_DispatchMessageA(CPU* cpu) {
    uint32_t pmsg = arg_u32(cpu, 0);
    if (pmsg && g_wndproc_va) {
        uint32_t hwnd = MEM32(cpu, pmsg + 0);
        uint32_t msg  = MEM32(cpu, pmsg + 4);
        uint32_t wp   = MEM32(cpu, pmsg + 8);
        uint32_t lp   = MEM32(cpu, pmsg + 12);
        if (diag_clicks_enabled()) {
            if (msg == 0x0201u || msg == 0x0202u) {
                fprintf(stderr, "[TEST] Dispatch msg=0x%04x wp=0x%x lp=0x%08x (x=%d,y=%d) t=%ums wndproc=0x%08x\n",
                        msg, wp, lp, (int)(int16_t)(lp & 0xFFFFu), (int)(int16_t)(lp >> 16), test_elapsed_ms(), g_wndproc_va);
            }
            if (msg == 0x0201u) { g_diag_calls = true; g_diag_call_count = 0; g_diag_until_ms = test_elapsed_ms() + 600u; }
        }
        guest_call_stdcall4(cpu, g_wndproc_va, hwnd, msg, wp, lp);
    }
    ret_stdcall(cpu, 1, 0);
}
static void h_PostMessageA(CPU* cpu) {
    g_msg_queue.push_back({arg_u32(cpu, 0), arg_u32(cpu, 1), arg_u32(cpu, 2), arg_u32(cpu, 3), SDL_GetTicks(), 0, 0});
    ret_stdcall(cpu, 4, 1);
}
static void h_PostQuitMessage(CPU* cpu) {
    g_quit_posted = true;
    g_quit_code = arg_u32(cpu, 0);
    g_msg_queue.push_back({g_main_hwnd, 0x0012u, g_quit_code, 0, SDL_GetTicks(), 0, 0});
    ret_stdcall(cpu, 1, 0);
}
static void h_DefWindowProcA(CPU* cpu) {
    uint32_t msg = arg_u32(cpu, 1);
    if (msg == 0x0002u /* WM_DESTROY */) g_msg_queue.push_back({g_main_hwnd, 0x0012u, 0, 0, 0, 0, 0});
    ret_stdcall(cpu, 4, 0);
}

static void h_GetCursorPos(CPU* cpu) {
    if (diag_clicks_enabled()) {
        static uint32_t s_last_diag = 0;
        uint32_t diag_now = test_elapsed_ms();
        if (diag_now - s_last_diag >= 1000u) {
            s_last_diag = diag_now;
            fprintf(stderr, "[STATE] t=%ums modal=0x%08x queue_w=%02x queue_r=%02x\n",
                    diag_now, MEM32(cpu, 0x4f70c4u), MEM8(cpu, 0x4f6de0u), MEM8(cpu, 0x4f6ddcu));
        }
    }
    sdl_pump_once(cpu);
    g_guest_cursor_x = g_mouse_x;
    g_guest_cursor_y = g_mouse_y;
    uint32_t pt = arg_u32(cpu, 0);
    if (pt) { MEM32(cpu, pt) = (uint32_t)g_mouse_x; MEM32(cpu, pt + 4) = (uint32_t)g_mouse_y; }
    ret_stdcall(cpu, 1, 1);
}
static void h_SetCursorPos(CPU* cpu) {
    int nx = (int)arg_u32(cpu, 0);
    int ny = (int)arg_u32(cpu, 1);
    bool changed = (nx != g_mouse_x || ny != g_mouse_y);
    g_mouse_x = nx;
    g_mouse_y = ny;
    g_guest_cursor_x = nx;
    g_guest_cursor_y = ny;
    if (changed && g_sdl_window && g_window_focused && g_win_w > 0 && g_win_h > 0) {
        int ww = g_win_w, wh = g_win_h;
        SDL_GetWindowSize(g_sdl_window, &ww, &wh);
        if (ww > 0 && wh > 0) {
            double win_ar = (double)ww / (double)wh;
            double game_ar = (double)g_win_w / (double)g_win_h;
            double vp_w, vp_h, vp_x, vp_y;
            if (win_ar > game_ar) {
                vp_h = (double)wh;
                vp_w = vp_h * game_ar;
                vp_x = (ww - vp_w) * 0.5;
                vp_y = 0.0;
            } else {
                vp_w = (double)ww;
                vp_h = vp_w / game_ar;
                vp_x = 0.0;
                vp_y = (wh - vp_h) * 0.5;
            }
            int wx = (int)(vp_x + ((double)nx + 0.5) * vp_w / (double)g_win_w);
            int wy = (int)(vp_y + ((double)ny + 0.5) * vp_h / (double)g_win_h);
            SDL_WarpMouseInWindow(g_sdl_window, wx, wy);
        }
    }
    ret_stdcall(cpu, 2, 1);
}
static void h_ShowCursor(CPU* cpu)  { (void)arg_u32(cpu, 0); ret_stdcall(cpu, 1, 1); }
static void h_SetCapture(CPU* cpu)  { ret_stdcall(cpu, 1, arg_u32(cpu, 0)); }
static void h_ReleaseCapture(CPU* cpu) { ret_stdcall(cpu, 0, 1); }
static void h_GetKeyState(CPU* cpu) {
    uint32_t vk = arg_u32(cpu, 0) & 0xFFu;
    ret_stdcall(cpu, 1, g_vk_state[vk] ? 0xFF80u : 0u);
}
static void h_GetAsyncKeyState(CPU* cpu) {
    sdl_pump_once(cpu);
    uint32_t vk = arg_u32(cpu, 0) & 0xFFu;
    uint32_t r = (g_vk_state[vk] ? 0x8000u : 0u) | (g_vk_latched[vk] ? 0x0001u : 0u);
    g_vk_latched[vk] = 0;
    ret_stdcall(cpu, 1, r);
}
static void h_GetSystemMetrics(CPU* cpu) {
    int idx = (int)arg_u32(cpu, 0);
    uint32_t v = 0;
    if (idx == 0) v = 640;       /* SM_CXSCREEN */
    else if (idx == 1) v = 480;  /* SM_CYSCREEN */
    else if (idx == 19) v = 1;   /* SM_MOUSEPRESENT */
    else if (idx == 43) v = 2;   /* SM_CMOUSEBUTTONS */
    else if (idx == 32 || idx == 33) v = 4; /* FRAME */
    ret_stdcall(cpu, 1, v);
}
static void h_LoadIconA(CPU* cpu) { ret_stdcall(cpu, 2, 0x1C000001u); }
static void h_MessageBoxA(CPU* cpu) {
    const char* txt = guest_cstr_ro(cpu, arg_u32(cpu, 1));
    const char* cap = guest_cstr_ro(cpu, arg_u32(cpu, 2));
    fprintf(stderr, "[MessageBoxA] %s: %s\n", cap ? cap : "", txt ? txt : "");
    ret_stdcall(cpu, 4, 1 /* IDOK */);
}
static void h_DialogBoxParamA(CPU* cpu) { ret_stdcall(cpu, 5, 1); }
static void h_EndDialog(CPU* cpu)       { ret_stdcall(cpu, 2, 1); }
static void h_GetDlgItem(CPU* cpu)      { ret_stdcall(cpu, 2, 0); }

static void h_CharUpperA(CPU* cpu) {
    uint32_t p = arg_u32(cpu, 0);
    if (p < 0x10000u) {
        ret_stdcall(cpu, 1, (uint32_t)toupper((int)(p & 0xFFu)));
    } else {
        for (char* s = (char*)(cpu->mem + p); *s; s++) *s = (char)toupper((unsigned char)*s);
        ret_stdcall(cpu, 1, p);
    }
}

/* wsprintfA is CDECL!! Args: [esp+4]=dst, [esp+8]=fmt, [esp+12...]=varargs */
static void h_wsprintfA(CPU* cpu) {
    uint32_t dst_va = arg_u32(cpu, 0);
    const char* fmt = guest_cstr_ro(cpu, arg_u32(cpu, 1));
    char* out = (char*)(cpu->mem + dst_va);
    char* o = out;
    int ai = 2;
    while (fmt && *fmt) {
        if (*fmt != '%') { *o++ = *fmt++; continue; }
        fmt++;
        char spec[32] = "%";
        int si = 1;
        while (*fmt && strchr("-+0 #1234567890.hl", *fmt) && si < 28) spec[si++] = *fmt++;
        char conv = *fmt ? *fmt++ : 0;
        spec[si++] = conv; spec[si] = 0;
        uint32_t v = arg_u32(cpu, ai++);
        if (conv == 's') {
            o += snprintf(o, 512, spec, v ? guest_cstr_ro(cpu, v) : "(null)");
        } else if (conv == '%') {
            *o++ = '%'; ai--;
        } else if (conv == 'c') {
            o += snprintf(o, 16, spec, (int)(v & 0xFFu));
        } else {
            o += snprintf(o, 64, spec, v);
        }
    }
    *o = 0;
    ret_cdecl(cpu, (uint32_t)(o - out));
}

void win32_register_user_sdl(void (*reg)(uint32_t, const char*, Win32Handler)) {
    reg(0x004ab1e8u, "SetForegroundWindow", h_SetForegroundWindow);
    reg(0x004ab1ecu, "FindWindowA", h_FindWindowA);
    reg(0x004ab1f0u, "RegisterClassExA", h_RegisterClassExA);
    reg(0x004ab1f4u, "SetWindowPos", h_SetWindowPos);
    reg(0x004ab1f8u, "SetWindowLongA", h_SetWindowLongA);
    reg(0x004ab1fcu, "GetTopWindow", h_GetTopWindow);
    reg(0x004ab200u, "UpdateWindow", h_UpdateWindow);
    reg(0x004ab204u, "LoadIconA", h_LoadIconA);
    reg(0x004ab208u, "InvalidateRect", h_InvalidateRect);
    reg(0x004ab20cu, "IntersectRect", h_IntersectRect);
    reg(0x004ab210u, "GetActiveWindow", h_GetActiveWindow);
    reg(0x004ab214u, "GetKeyState", h_GetKeyState);
    reg(0x004ab218u, "MessageBoxA", h_MessageBoxA);
    reg(0x004ab21cu, "CharUpperA", h_CharUpperA);
    reg(0x004ab220u, "wsprintfA", h_wsprintfA);
    reg(0x004ab224u, "ScreenToClient", h_ScreenToClient);
    reg(0x004ab228u, "GetCursorPos", h_GetCursorPos);
    reg(0x004ab22cu, "SetCursorPos", h_SetCursorPos);
    reg(0x004ab230u, "ReleaseCapture", h_ReleaseCapture);
    reg(0x004ab234u, "GetAsyncKeyState", h_GetAsyncKeyState);
    reg(0x004ab238u, "CreateWindowExA", h_CreateWindowExA);
    reg(0x004ab23cu, "IsWindow", h_IsWindow);
    reg(0x004ab240u, "DispatchMessageA", h_DispatchMessageA);
    reg(0x004ab244u, "TranslateMessage", h_TranslateMessage);
    reg(0x004ab248u, "PeekMessageA", h_PeekMessageA);
    reg(0x004ab24cu, "GetDesktopWindow", h_GetDesktopWindow);
    reg(0x004ab250u, "ShowWindow", h_ShowWindow);
    reg(0x004ab254u, "GetClientRect", h_GetClientRect);
    reg(0x004ab258u, "GetWindowRect", h_GetWindowRect);
    reg(0x004ab25cu, "PostQuitMessage", h_PostQuitMessage);
    reg(0x004ab260u, "BeginPaint", h_BeginPaint);
    reg(0x004ab264u, "ClientToScreen", h_ClientToScreen);
    reg(0x004ab268u, "EndPaint", h_EndPaint);
    reg(0x004ab26cu, "DefWindowProcA", h_DefWindowProcA);
    reg(0x004ab270u, "EndDialog", h_EndDialog);
    reg(0x004ab274u, "GetDlgItem", h_GetDlgItem);
    reg(0x004ab278u, "SetWindowTextA", h_SetWindowTextA);
    reg(0x004ab27cu, "DialogBoxParamA", h_DialogBoxParamA);
    reg(0x004ab280u, "ShowCursor", h_ShowCursor);
    reg(0x004ab284u, "PostMessageA", h_PostMessageA);
    reg(0x004ab288u, "AdjustWindowRect", h_AdjustWindowRect);
    reg(0x004ab28cu, "GetSystemMetrics", h_GetSystemMetrics);
    reg(0x004ab290u, "SetCapture", h_SetCapture);
    reg(0x004ab294u, "GetDC", h_GetDC);
    reg(0x004ab298u, "GetParent", h_GetParent);
}
