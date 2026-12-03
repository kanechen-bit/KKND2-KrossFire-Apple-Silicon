#include "frame_sync.h"
#include "win32_hle.h"
#include "mem.h"
#include "metal_upscaler.h"
#include "generated/funcs.h"

#include <math.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

#include <chrono>
#include <unordered_map>
#include <vector>

extern int g_mouse_x;
extern int g_mouse_y;
extern int g_guest_cursor_x;
extern int g_guest_cursor_y;

namespace {

constexpr uint32_t kRenderListHeadVA = 0x0054ee50u;
constexpr uint32_t kCamXVA           = 0x0054ec80u;
constexpr uint32_t kCamYVA           = 0x0054ec84u;
constexpr uint32_t kCursorPtrVA      = 0x004f0d64u;
constexpr uint32_t kWorldClipPtrVA   = 0x004f6840u;
constexpr uint32_t kTimerResetFlagVA = 0x004e3bc8u;
constexpr uint32_t kTickPeriodMsVA   = 0x004e3bccu;
constexpr uint32_t kNextFrameMsVA    = 0x004e3bd0u;

struct RenderNodeSnap {
    uint32_t node_va;
    uint32_t owner_va;
    uint32_t predraw_va;
    uint32_t draw_desc;
    uint32_t clip_va;
    int32_t  sx;
    int32_t  sy;
    int32_t  hot_x;
    int32_t  hot_y;
    bool     has_hot;
};

struct CpuSavedRegs {
    uint32_t eax, ecx, edx, ebx, esp, ebp, esi, edi;
    uint32_t eip;
    uint8_t  cf, pf, af, zf, sf, of, df;
    uint32_t last_call_va;
};

inline bool valid_guest_va(uint32_t va, uint32_t span = 0x40u) {
    return va >= PE_IMAGE_BASE && va <= (GUEST_ARENA_SIZE - span);
}

inline CpuSavedRegs save_cpu_regs(const CPU* cpu) {
    CpuSavedRegs r{};
    r.eax = cpu->eax; r.ecx = cpu->ecx; r.edx = cpu->edx; r.ebx = cpu->ebx;
    r.esp = cpu->esp; r.ebp = cpu->ebp; r.esi = cpu->esi; r.edi = cpu->edi;
    r.eip = cpu->eip;
    r.cf = cpu->cf; r.pf = cpu->pf; r.af = cpu->af; r.zf = cpu->zf;
    r.sf = cpu->sf; r.of = cpu->of; r.df = cpu->df;
    r.last_call_va = cpu->last_call_va;
    return r;
}

inline void restore_cpu_regs(CPU* cpu, const CpuSavedRegs& r) {
    cpu->eax = r.eax; cpu->ecx = r.ecx; cpu->edx = r.edx; cpu->ebx = r.ebx;
    cpu->esp = r.esp; cpu->ebp = r.ebp; cpu->esi = r.esi; cpu->edi = r.edi;
    cpu->eip = r.eip;
    cpu->cf = r.cf; cpu->pf = r.pf; cpu->af = r.af; cpu->zf = r.zf;
    cpu->sf = r.sf; cpu->of = r.of; cpu->df = r.df;
    cpu->last_call_va = r.last_call_va;
}

/* Interpolates prev->curr at `alpha`, then runs ahead by `lead` ticks (extrapolating the
 * per-tick velocity past `curr`) to cancel the one-tick display delay inherent to
 * interpolation. Large per-tick deltas (animation jumps, teleports) are not extrapolated. */
inline int32_t interp_lead_i32(int32_t prev_v, int32_t curr_v, double alpha, double lead, int32_t max_step) {
    if (prev_v == curr_v) return curr_v;
    int32_t d = curr_v - prev_v;
    double a = alpha;
    if (lead > 0.0 && abs(d) <= max_step) a += lead;
    return prev_v + (int32_t)floor((double)d * a + 0.5);
}

inline double monotonic_sec() {
    using clock = std::chrono::steady_clock;
    return std::chrono::duration<double>(clock::now().time_since_epoch()).count();
}

void sleep_until_responsive(CPU* cpu, double target_sec) {
    while (!cpu->halt && !g_process_exiting.load(std::memory_order_relaxed)) {
        double rem = target_sec - monotonic_sec();
        if (rem <= 0.0004) break;
        double chunk = (rem > 0.005) ? 0.004 : (rem - 0.0003);
        if (chunk > 0.0) {
            usleep((useconds_t)(chunk * 1e6));
        }
        sdl_pump_once(cpu);
        if (!g_rt_cfg.sync_to_refresh || !metal_upscaler_is_active()) break;
    }
}

bool   g_lat_enabled = false;
bool   g_lat_env_read = false;
double g_lat_event_t = 0.0;
double g_lat_consume_t = 0.0;
double g_lat_snapshot_t = 0.0;
bool   g_lat_armed = false;

inline bool lat_enabled() {
    if (!g_lat_env_read) {
        const char* e = getenv("KKND2_LAT_TRACE");
        g_lat_enabled = (e && e[0] && e[0] != '0');
        g_lat_env_read = true;
    }
    return g_lat_enabled;
}

std::unordered_map<uint32_t, RenderNodeSnap> g_prev_map;
std::vector<RenderNodeSnap> g_curr_nodes;

bool g_have_prev = false;
bool g_has_pending_render = false;
bool g_in_internal_draw = false;

int32_t g_prev_cam_x = 0;
int32_t g_prev_cam_y = 0;
int32_t g_curr_cam_x = 0;
int32_t g_curr_cam_y = 0;

uint32_t g_cursor_va = 0;
uint32_t g_cursor_node_va = 0;
int32_t  g_cursor_curr_wx = 0;
int32_t  g_cursor_curr_wy = 0;
int      g_tick_mouse_x = 0;
int      g_tick_mouse_y = 0;

bool   g_clock_init = false;
double g_tick_start = 0.0;
double g_next_tick  = 0.0;

uint64_t g_sim_ticks_window = 0;
double   g_telemetry_t0 = 0.0;

uint32_t call_guest_time_ms(CPU* cpu) {
    CpuSavedRegs saved = save_cpu_regs(cpu);
    const uint32_t sentinel = 0x00F1FFF8u;
    cpu->esp -= 4u;
    MEM32(cpu, cpu->esp) = sentinel;
    guest_enter_loop(cpu, 0x00491020u, sentinel);
    uint32_t ms = cpu->eax;
    restore_cpu_regs(cpu, saved);
    return ms;
}

void snapshot_render_list(CPU* cpu) {
    g_curr_nodes.clear();
    uint32_t node = MEM32(cpu, kRenderListHeadVA);
    size_t count = 0;
    while (node != 0 && node != kRenderListHeadVA && count < 16384u) {
        if (!valid_guest_va(node, 0x40u)) break;
        RenderNodeSnap s{};
        s.node_va    = node;
        s.owner_va   = MEM32(cpu, node + 0x10u);
        s.predraw_va = MEM32(cpu, node + 0x14u);
        s.draw_desc  = MEM32(cpu, node + 0x1cu);
        s.clip_va    = MEM32(cpu, node + 0x24u);
        s.sx         = (int32_t)MEM32(cpu, node + 0x28u);
        s.sy         = (int32_t)MEM32(cpu, node + 0x2cu);
        s.has_hot    = false;
        s.hot_x      = 0;
        s.hot_y      = 0;
        if (s.draw_desc != 0 && valid_guest_va(s.owner_va, 0x64u)) {
            uint32_t frame_va = MEM32(cpu, s.owner_va + 0x5cu);
            if (valid_guest_va(frame_va, 0x10u) && MEM32(cpu, frame_va + 0xcu) == s.draw_desc) {
                s.has_hot = true;
                s.hot_x = (int32_t)MEM32(cpu, frame_va + 0x0u);
                s.hot_y = (int32_t)MEM32(cpu, frame_va + 0x4u);
            }
        }
        g_curr_nodes.push_back(s);
        node = MEM32(cpu, node);
        count++;
    }

    g_curr_cam_x = (int32_t)MEM32(cpu, kCamXVA);
    g_curr_cam_y = (int32_t)MEM32(cpu, kCamYVA);

    uint32_t cur_va = MEM32(cpu, kCursorPtrVA);
    if (cur_va != 0 && valid_guest_va(cur_va, 0x80u)) {
        g_cursor_va      = cur_va;
        g_cursor_node_va = MEM32(cpu, cur_va + 0x70u);
        g_cursor_curr_wx = (int32_t)MEM32(cpu, cur_va + 0x18u);
        g_cursor_curr_wy = (int32_t)MEM32(cpu, cur_va + 0x1cu);
    } else {
        g_cursor_va      = 0;
        g_cursor_node_va = 0;
        g_cursor_curr_wx = 0;
        g_cursor_curr_wy = 0;
    }
    g_tick_mouse_x = g_guest_cursor_x;
    g_tick_mouse_y = g_guest_cursor_y;
}

void commit_curr_to_prev() {
    g_prev_map.clear();
    if (g_prev_map.bucket_count() < g_curr_nodes.size() * 2u) {
        g_prev_map.reserve(g_curr_nodes.size() * 2u + 32u);
    }
    for (const auto& s : g_curr_nodes) {
        g_prev_map[s.node_va] = s;
    }
    g_prev_cam_x = g_curr_cam_x;
    g_prev_cam_y = g_curr_cam_y;
    g_have_prev = true;
}

void restore_curr_state(CPU* cpu) {
    MEM32(cpu, kCamXVA) = (uint32_t)g_curr_cam_x;
    MEM32(cpu, kCamYVA) = (uint32_t)g_curr_cam_y;
    if (g_cursor_va != 0 && valid_guest_va(g_cursor_va, 0x80u)) {
        MEM32(cpu, g_cursor_va + 0x18u) = (uint32_t)g_cursor_curr_wx;
        MEM32(cpu, g_cursor_va + 0x1cu) = (uint32_t)g_cursor_curr_wy;
    }
    for (const auto& c : g_curr_nodes) {
        MEM32(cpu, c.node_va + 0x28u) = (uint32_t)c.sx;
        MEM32(cpu, c.node_va + 0x2cu) = (uint32_t)c.sy;
    }
}

void invoke_render_pass(CPU* cpu, double alpha) {
    if (alpha < 0.0) alpha = 0.0;
    if (alpha > 1.0) alpha = 1.0;

    bool cam_jumped = !g_have_prev ||
                      abs(g_curr_cam_x - g_prev_cam_x) > (128 << 8) ||
                      abs(g_curr_cam_y - g_prev_cam_y) > (128 << 8);

    const double lead = (double)g_rt_cfg.lead_pct / 100.0;
    const int32_t kCamLeadMaxStep = 24 << 8;
    const int32_t kNodeLeadMaxStep = 24;

    int32_t interp_cam_x = cam_jumped ? g_curr_cam_x : interp_lead_i32(g_prev_cam_x, g_curr_cam_x, alpha, lead, kCamLeadMaxStep);
    int32_t interp_cam_y = cam_jumped ? g_curr_cam_y : interp_lead_i32(g_prev_cam_y, g_curr_cam_y, alpha, lead, kCamLeadMaxStep);

    MEM32(cpu, kCamXVA) = (uint32_t)interp_cam_x;
    MEM32(cpu, kCamYVA) = (uint32_t)interp_cam_y;

    int mdx = g_mouse_x - g_tick_mouse_x;
    int mdy = g_mouse_y - g_tick_mouse_y;

    uint32_t world_clip = MEM32(cpu, kWorldClipPtrVA);
    int32_t cam_shift_x = (g_curr_cam_x >> 8) - (interp_cam_x >> 8);
    int32_t cam_shift_y = (g_curr_cam_y >> 8) - (interp_cam_y >> 8);

    for (const auto& c : g_curr_nodes) {
        if (c.node_va == g_cursor_node_va && g_cursor_va != 0) {
            MEM32(cpu, c.node_va + 0x28u) = (uint32_t)(c.sx + mdx);
            MEM32(cpu, c.node_va + 0x2cu) = (uint32_t)(c.sy + mdy);
            MEM32(cpu, g_cursor_va + 0x18u) = (uint32_t)(g_cursor_curr_wx + (mdx << 8) + (interp_cam_x - g_curr_cam_x));
            MEM32(cpu, g_cursor_va + 0x1cu) = (uint32_t)(g_cursor_curr_wy + (mdy << 8) + (interp_cam_y - g_curr_cam_y));
        } else if (!cam_jumped) {
            if (c.draw_desc == 0) continue;
            auto it = g_prev_map.find(c.node_va);
            if (it != g_prev_map.end() &&
                it->second.draw_desc != 0 &&
                it->second.owner_va == c.owner_va &&
                it->second.predraw_va == c.predraw_va) {
                const RenderNodeSnap& p = it->second;
                if (p.has_hot && c.has_hot) {
                    int32_t prev_ax = p.sx + p.hot_x;
                    int32_t prev_ay = p.sy + p.hot_y;
                    int32_t curr_ax = c.sx + c.hot_x;
                    int32_t curr_ay = c.sy + c.hot_y;
                    if (abs(curr_ax - prev_ax) <= 96 && abs(curr_ay - prev_ay) <= 96) {
                        MEM32(cpu, c.node_va + 0x28u) = (uint32_t)(interp_lead_i32(prev_ax, curr_ax, alpha, lead, kNodeLeadMaxStep) - c.hot_x);
                        MEM32(cpu, c.node_va + 0x2cu) = (uint32_t)(interp_lead_i32(prev_ay, curr_ay, alpha, lead, kNodeLeadMaxStep) - c.hot_y);
                    }
                } else if (!p.has_hot && !c.has_hot) {
                    if (abs(c.sx - p.sx) <= 96 && abs(c.sy - p.sy) <= 96) {
                        MEM32(cpu, c.node_va + 0x28u) = (uint32_t)interp_lead_i32(p.sx, c.sx, alpha, lead, kNodeLeadMaxStep);
                        MEM32(cpu, c.node_va + 0x2cu) = (uint32_t)interp_lead_i32(p.sy, c.sy, alpha, lead, kNodeLeadMaxStep);
                    }
                } else if (world_clip != 0 && c.clip_va == world_clip && (cam_shift_x != 0 || cam_shift_y != 0)) {
                    MEM32(cpu, c.node_va + 0x28u) = (uint32_t)(c.sx + cam_shift_x);
                    MEM32(cpu, c.node_va + 0x2cu) = (uint32_t)(c.sy + cam_shift_y);
                }
            } else if (world_clip != 0 && c.clip_va == world_clip && (cam_shift_x != 0 || cam_shift_y != 0)) {
                MEM32(cpu, c.node_va + 0x28u) = (uint32_t)(c.sx + cam_shift_x);
                MEM32(cpu, c.node_va + 0x2cu) = (uint32_t)(c.sy + cam_shift_y);
            }
        }
    }

    uint64_t before_presents = metal_upscaler_get_present_count();

    if (g_lat_armed) {
        metal_upscaler_arm_latency_probe(g_lat_event_t, g_lat_consume_t, g_lat_snapshot_t, metal_upscaler_now());
        g_lat_armed = false;
        g_lat_event_t = g_lat_consume_t = g_lat_snapshot_t = 0.0;
    }

    CpuSavedRegs saved = save_cpu_regs(cpu);
    g_in_internal_draw = true;
    const uint32_t sentinel = 0x00F1FFF4u;
    cpu->ecx = kRenderListHeadVA;
    cpu->esp -= 4u;
    MEM32(cpu, cpu->esp) = sentinel;
    guest_enter_loop(cpu, 0x0042f6f0u, sentinel);
    g_in_internal_draw = false;
    restore_cpu_regs(cpu, saved);

    restore_curr_state(cpu);

    if (!cpu->halt && !g_process_exiting.load(std::memory_order_relaxed) &&
        metal_upscaler_get_present_count() == before_presents) {
        metal_upscaler_represent();
    }
    metal_upscaler_discard_pending();
}

} // namespace

extern "C" void frame_sync_reset(void) {
    g_prev_map.clear();
    g_curr_nodes.clear();
    g_have_prev = false;
    g_has_pending_render = false;
    g_clock_init = false;
    g_sim_ticks_window = 0;
    g_telemetry_t0 = monotonic_sec();
    metal_upscaler_discard_pending();
}

extern "C" void frame_sync_note_input_event(void) {
    if (!lat_enabled()) return;
    if (g_lat_event_t == 0.0) g_lat_event_t = metal_upscaler_now();
}

extern "C" void frame_sync_note_input_consumed(void) {
    if (!lat_enabled()) return;
    if (g_lat_event_t != 0.0 && g_lat_consume_t == 0.0) g_lat_consume_t = metal_upscaler_now();
}

extern "C" void frame_sync_set_enabled(int enabled) {
    g_rt_cfg.sync_to_refresh = (enabled != 0) ? 1 : 0;
    metal_upscaler_set_vsync(g_rt_cfg.sync_to_refresh);
    frame_sync_reset();
}

extern "C" int kknd2_hook_render_frame(CPU* cpu) {
    if (g_in_internal_draw || g_rt_cfg.headless || !g_rt_cfg.sync_to_refresh ||
        !metal_upscaler_is_active() || cpu->ecx != kRenderListHeadVA) {
        return 0;
    }

    snapshot_render_list(cpu);
    g_has_pending_render = true;
    if (g_lat_consume_t != 0.0 && !g_lat_armed) {
        g_lat_snapshot_t = metal_upscaler_now();
        g_lat_armed = true;
    }

    uint32_t ra = MEM32(cpu, cpu->esp);
    cpu->esp += 4u;
    cpu->eip = ra;
    return 1;
}

extern "C" int kknd2_hook_frame_pace(CPU* cpu) {
    if (g_rt_cfg.headless || !g_rt_cfg.sync_to_refresh || !metal_upscaler_is_active()) {
        if (g_has_pending_render) {
            invoke_render_pass(cpu, 1.0);
            g_has_pending_render = false;
        }
        g_have_prev = false;
        g_clock_init = false;
        return 0;
    }

    uint32_t period_ms = MEM32(cpu, kTickPeriodMsVA);
    double tick_dt = 1.0 / 30.0;
    if (period_ms == 33u) {
        tick_dt = 1.0 / 30.0;
    } else if (period_ms == 16u) {
        tick_dt = 1.0 / 60.0;
    } else if (period_ms > 0u && period_ms <= 500u) {
        tick_dt = (double)period_ms / 1000.0;
    } else {
        period_ms = 33u;
    }

    if (MEM32(cpu, kTimerResetFlagVA) != 0) {
        MEM32(cpu, kTimerResetFlagVA) = 0u;
        g_have_prev = false;
        g_prev_map.clear();
        g_clock_init = false;
        if (g_has_pending_render) {
            invoke_render_pass(cpu, 1.0);
            commit_curr_to_prev();
            g_has_pending_render = false;
        }
        MEM32(cpu, kNextFrameMsVA) = call_guest_time_ms(cpu) + period_ms;
        uint32_t ra = MEM32(cpu, cpu->esp);
        cpu->esp += 4u;
        cpu->eip = ra;
        return 1;
    }

    double now = monotonic_sec();
    if (!g_clock_init || (now - g_next_tick) > 0.15 || (g_next_tick - now) > 0.25) {
        g_tick_start = now;
        g_next_tick = now + tick_dt;
        g_clock_init = true;
    }

    int display_hz = metal_upscaler_get_display_hz();
    int effective_fps = (g_rt_cfg.target_fps > 0 && g_rt_cfg.target_fps < display_hz)
                      ? g_rt_cfg.target_fps : display_hz;

    if (g_rt_cfg.target_fps > 0 && g_rt_cfg.target_fps < display_hz) {
        double frame_dt = 1.0 / (double)effective_fps;
        int sub_idx = 0;
        while (!cpu->halt && !g_process_exiting.load(std::memory_order_relaxed)) {
            double sub_target = g_tick_start + (double)sub_idx * frame_dt;
            if (sub_idx > 0) {
                if (sub_target + 0.0008 >= g_next_tick) {
                    sleep_until_responsive(cpu, g_next_tick);
                    break;
                }
                sleep_until_responsive(cpu, sub_target);
                if (cpu->halt || g_process_exiting.load(std::memory_order_relaxed) ||
                    !g_rt_cfg.sync_to_refresh || !metal_upscaler_is_active()) {
                    break;
                }
            }

            sdl_pump_once(cpu);
            now = monotonic_sec();
            if (sub_idx > 0 && now + 0.0008 >= g_next_tick) {
                break;
            }

            double alpha = 1.0;
            if (g_have_prev && tick_dt > 0.0) {
                alpha = (now - g_tick_start) / tick_dt;
                if (alpha < 0.0) alpha = 0.0;
                if (alpha > 1.0) alpha = 1.0;
            }

            if (g_has_pending_render) {
                invoke_render_pass(cpu, alpha);
            } else {
                metal_upscaler_represent();
            }
            sub_idx++;
            if (sub_idx >= 12) break;
        }
    } else {
        int rendered_this_tick = 0;
        int fast_iters = 0;

        while (!cpu->halt && !g_process_exiting.load(std::memory_order_relaxed)) {
            double iter_t0 = monotonic_sec();
            double wait_sec = 0.0;
            int got_drawable = metal_upscaler_wait_vblank(&wait_sec);
            sdl_pump_once(cpu);
            now = monotonic_sec();

            if (rendered_this_tick > 0 &&
                (now + 0.0008 >= g_next_tick || !g_rt_cfg.sync_to_refresh || !metal_upscaler_is_active())) {
                metal_upscaler_discard_pending();
                break;
            }

            double alpha = 1.0;
            if (g_have_prev && tick_dt > 0.0) {
                alpha = (now - g_tick_start) / tick_dt;
                if (alpha < 0.0) alpha = 0.0;
                if (alpha > 1.0) alpha = 1.0;
            }

            if (g_has_pending_render) {
                invoke_render_pass(cpu, alpha);
            } else {
                metal_upscaler_represent();
                metal_upscaler_discard_pending();
            }
            rendered_this_tick++;

            if (rendered_this_tick >= 12) break;
            if (cpu->halt || g_process_exiting.load(std::memory_order_relaxed)) break;

            double iter_dt = monotonic_sec() - iter_t0;
            if (!got_drawable || iter_dt < 0.001) {
                fast_iters++;
                if (fast_iters >= 4) {
                    double rem = g_next_tick - monotonic_sec();
                    if (rem > 0.0005) {
                        useconds_t us = (useconds_t)((rem < 0.004 ? rem : 0.004) * 1e6);
                        if (us > 0) usleep(us);
                    }
                }
            } else {
                fast_iters = 0;
            }

            if (monotonic_sec() + 0.0008 >= g_next_tick) break;
        }
    }

    if (g_has_pending_render) {
        commit_curr_to_prev();
        g_has_pending_render = false;
    }

    g_tick_start = g_next_tick;
    g_next_tick += tick_dt;
    double after = monotonic_sec();
    if (after - g_next_tick > tick_dt) {
        g_tick_start = after;
        g_next_tick = after + tick_dt;
    }

    MEM32(cpu, kNextFrameMsVA) = call_guest_time_ms(cpu) + period_ms;

    g_sim_ticks_window++;
    if (g_telemetry_t0 <= 0.0) g_telemetry_t0 = after;
    double tel_dt = after - g_telemetry_t0;
    if (tel_dt >= 5.0) {
        double sim_hz = (double)g_sim_ticks_window / tel_dt;
        fprintf(stderr, "[SYNC] target=%dHz display=%dHz present=%.1ffps sim=%.1fHz nodes=%zu\n",
                effective_fps,
                display_hz,
                metal_upscaler_get_measured_fps(),
                sim_hz,
                g_curr_nodes.size());
        g_sim_ticks_window = 0;
        g_telemetry_t0 = after;
    }

    if (!cpu->halt && !g_process_exiting.load(std::memory_order_relaxed)) {
        cpu->eip = 0x00490f40u;
        fn_00490f40(cpu, 0x00490f40u);
    } else {
        uint32_t ra = MEM32(cpu, cpu->esp);
        cpu->esp += 4u;
        cpu->eip = ra;
    }
    return 1;
}
