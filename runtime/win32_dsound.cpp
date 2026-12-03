#include "win32_hle.h"
#include "mem.h"
#include <SDL.h>
#include <stdio.h>
#include <string.h>
#include <math.h>
#include <unordered_map>

struct DSoundBuf {
    uint32_t obj_va;
    uint32_t data_va;
    uint32_t size;
    int      freq;
    int      channels;
    int      bits;
    int32_t  vol_db;   /* hundredths of dB: 0 .. -10000 */
    int32_t  pan_db;
    bool     playing;
    bool     looping;
    double   play_pos;
    bool     is_primary;
    int32_t  refcnt;
};

static uint32_t g_ds_vtable_va = 0, g_dsb_vtable_va = 0, g_ds_obj_va = 0;
static std::unordered_map<uint32_t, DSoundBuf> g_ds_bufs;
static std::unordered_map<uint32_t, int> g_ds_data_refs;
static CPU* g_audio_cpu = nullptr;
static SDL_AudioDeviceID g_audio_dev = 0;

static void sdl_audio_cb(void* userdata, Uint8* stream, int len) {
    (void)userdata;
    memset(stream, 0, (size_t)len);
    if (!g_audio_cpu || g_rt_cfg.headless || g_process_exiting.load(std::memory_order_relaxed)) return;
    int16_t* out = (int16_t*)stream;
    int frames = len / 4; /* 44100Hz stereo S16 */

    for (auto& kv : g_ds_bufs) {
        DSoundBuf& b = kv.second;
        if (!b.playing || b.is_primary || !b.data_va || !b.size || b.freq <= 0) continue;
        double gain = (b.vol_db <= -9900) ? 0.0 : pow(10.0, (double)b.vol_db / 2000.0);
        double gain_l = gain * (b.pan_db > 0 ? pow(10.0, -(double)b.pan_db / 2000.0) : 1.0);
        double gain_r = gain * (b.pan_db < 0 ? pow(10.0,  (double)b.pan_db / 2000.0) : 1.0);
        double step = (double)b.freq / 44100.0;
        int bps = (b.bits / 8) * b.channels;
        if (bps <= 0) continue;
        uint32_t total_frames = b.size / (uint32_t)bps;
        if (!total_frames) continue;

        for (int i = 0; i < frames; i++) {
            uint32_t idx = (uint32_t)b.play_pos;
            if (idx >= total_frames) {
                if (b.looping) { b.play_pos = fmod(b.play_pos, (double)total_frames); idx = (uint32_t)b.play_pos; }
                else { b.playing = false; break; }
            }
            const uint8_t* p = g_audio_cpu->mem + b.data_va + idx * bps;
            int32_t sl = 0, sr = 0;
            if (b.bits == 16) {
                sl = *(const int16_t*)p;
                sr = (b.channels == 2) ? *(const int16_t*)(p + 2) : sl;
            } else {
                sl = ((int32_t)p[0] - 128) * 256;
                sr = (b.channels == 2) ? ((int32_t)p[1] - 128) * 256 : sl;
            }
            int32_t ml = out[i * 2 + 0] + (int32_t)(sl * gain_l);
            int32_t mr = out[i * 2 + 1] + (int32_t)(sr * gain_r);
            out[i * 2 + 0] = (int16_t)(ml > 32767 ? 32767 : (ml < -32768 ? -32768 : ml));
            out[i * 2 + 1] = (int16_t)(mr > 32767 ? 32767 : (mr < -32768 ? -32768 : mr));
            b.play_pos += step;
        }
    }
}

void dsound_shutdown(void) {
    if (g_audio_dev) {
        SDL_LockAudioDevice(g_audio_dev);
        g_audio_cpu = nullptr;
        g_ds_bufs.clear();
        SDL_UnlockAudioDevice(g_audio_dev);
        SDL_CloseAudioDevice(g_audio_dev);
        g_audio_dev = 0;
    }
}

static void ds_ensure_audio(CPU* cpu) {
    g_audio_cpu = cpu;
    if (g_audio_dev || g_rt_cfg.headless) return;
    if (!(SDL_WasInit(SDL_INIT_AUDIO) & SDL_INIT_AUDIO)) {
        if (SDL_InitSubSystem(SDL_INIT_AUDIO) != 0) return;
    }
    SDL_AudioSpec want{}, have{};
    want.freq = 44100;
    want.format = AUDIO_S16LSB;
    want.channels = 2;
    want.samples = 1024;
    want.callback = sdl_audio_cb;
    g_audio_dev = SDL_OpenAudioDevice(nullptr, 0, &want, &have, 0);
    if (g_audio_dev) SDL_PauseAudioDevice(g_audio_dev, 0);
}

static void ds_qi(CPU* cpu)      { uint32_t me=arg_u32(cpu,0), pp=arg_u32(cpu,2); if(pp) MEM32(cpu,pp)=me; ret_stdcall(cpu,3,0); }
static void ds_addref(CPU* cpu)  { ret_stdcall(cpu,1,2); }
static void ds_release(CPU* cpu) { ret_stdcall(cpu,1,0); }

static void dsb_AddRef(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0);
    int32_t rc = 1;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) rc = ++it->second.refcnt;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    ret_stdcall(cpu, 1, (uint32_t)rc);
}
static void dsb_Release(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0);
    int32_t rc = 0;
    uint32_t free_data = 0, free_obj = 0;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) {
        rc = --it->second.refcnt;
        if (rc <= 0) {
            it->second.playing = false;
            uint32_t dva = it->second.data_va;
            if (dva && g_ds_data_refs.count(dva)) {
                if (--g_ds_data_refs[dva] <= 0) {
                    g_ds_data_refs.erase(dva);
                    free_data = dva;
                }
            }
            free_obj = b_va;
            g_ds_bufs.erase(it);
        }
    }
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (free_data) guest_free(free_data);
    if (free_obj)  guest_free(free_obj);
    ret_stdcall(cpu, 1, (uint32_t)(rc > 0 ? rc : 0));
}

static void dsb_GetCaps(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), caps = arg_u32(cpu, 1);
    uint32_t sz = 0;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) sz = it->second.size;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (caps) {
        MEM32(cpu, caps + 0)  = 20u;
        MEM32(cpu, caps + 4)  = 0x100E8u;
        MEM32(cpu, caps + 8)  = sz;
        MEM32(cpu, caps + 12) = 0;
        MEM32(cpu, caps + 16) = 0;
    }
    ret_stdcall(cpu, 2, 0);
}
static void dsb_GetFormat(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), wfx = arg_u32(cpu, 1), alloc = arg_u32(cpu, 2), pwritten = arg_u32(cpu, 3);
    int freq = 22050, ch = 1, bits = 16;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) { freq = it->second.freq; ch = it->second.channels; bits = it->second.bits; }
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (pwritten) MEM32(cpu, pwritten) = 18u;
    if (wfx && alloc >= 16u) {
        uint16_t ba = (uint16_t)(ch * (bits / 8));
        MEM16(cpu, wfx + 0)  = 1u; /* WAVE_FORMAT_PCM */
        MEM16(cpu, wfx + 2)  = (uint16_t)ch;
        MEM32(cpu, wfx + 4)  = (uint32_t)freq;
        MEM32(cpu, wfx + 8)  = (uint32_t)freq * ba;
        MEM16(cpu, wfx + 12) = ba;
        MEM16(cpu, wfx + 14) = (uint16_t)bits;
        if (alloc >= 18u) MEM16(cpu, wfx + 16) = 0;
    }
    ret_stdcall(cpu, 4, 0);
}
static void dsb_GetVolume(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), pv = arg_u32(cpu, 1);
    int32_t v = 0;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    if (g_ds_bufs.count(b_va)) v = g_ds_bufs[b_va].vol_db;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (pv) MEM32(cpu, pv) = (uint32_t)v;
    ret_stdcall(cpu, 2, 0);
}
static void dsb_GetPan(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), pp = arg_u32(cpu, 1);
    int32_t p = 0;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    if (g_ds_bufs.count(b_va)) p = g_ds_bufs[b_va].pan_db;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (pp) MEM32(cpu, pp) = (uint32_t)p;
    ret_stdcall(cpu, 2, 0);
}
static void dsb_GetFrequency(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), pf = arg_u32(cpu, 1);
    int f = 22050;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    if (g_ds_bufs.count(b_va)) f = g_ds_bufs[b_va].freq;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (pf) MEM32(cpu, pf) = (uint32_t)f;
    ret_stdcall(cpu, 2, 0);
}

static void dsb_Lock(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), off = arg_u32(cpu, 1), bytes = arg_u32(cpu, 2);
    uint32_t pp1 = arg_u32(cpu, 3), pb1 = arg_u32(cpu, 4), pp2 = arg_u32(cpu, 5), pb2 = arg_u32(cpu, 6), flags = arg_u32(cpu, 7);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it == g_ds_bufs.end()) {
        if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
        ret_stdcall(cpu, 8, 0x80004005u);
        return;
    }
    DSoundBuf& b = it->second;
    if ((flags & 2u /* DSBLOCK_ENTIREBUFFER */) || bytes > b.size) bytes = b.size;
    if (off >= b.size) off %= (b.size ? b.size : 1);
    uint32_t part1 = (off + bytes <= b.size) ? bytes : (b.size - off);
    uint32_t part2 = bytes - part1;
    uint32_t p1 = b.data_va + off;
    uint32_t p2 = part2 ? b.data_va : 0u;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (pp1) MEM32(cpu, pp1) = p1;
    if (pb1) MEM32(cpu, pb1) = part1;
    if (pp2) MEM32(cpu, pp2) = p2;
    if (pb2) MEM32(cpu, pb2) = part2;
    ret_stdcall(cpu, 8, 0);
}
static void dsb_Unlock(CPU* cpu) { ret_stdcall(cpu, 5, 0); }
static void dsb_Play(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), flags = arg_u32(cpu, 3);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) {
        it->second.playing = true;
        it->second.looping = (flags & 1u) != 0;
    }
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    ret_stdcall(cpu, 4, 0);
}
static void dsb_Stop(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) it->second.playing = false;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    ret_stdcall(cpu, 1, 0);
}
static void dsb_GetStatus(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), pst = arg_u32(cpu, 1);
    uint32_t st = 0;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end() && it->second.playing) {
        st = 1u | (it->second.looping ? 4u : 0u);
    }
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (pst) MEM32(cpu, pst) = st;
    ret_stdcall(cpu, 2, 0);
}
static void dsb_GetCurrentPosition(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), pplay = arg_u32(cpu, 1), pwrite = arg_u32(cpu, 2);
    uint32_t byte_pos = 0;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) {
        DSoundBuf& b = it->second;
        byte_pos = (uint32_t)b.play_pos * (uint32_t)((b.bits / 8) * b.channels);
        if (b.size) byte_pos %= b.size;
    }
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (pplay)  MEM32(cpu, pplay)  = byte_pos;
    if (pwrite) MEM32(cpu, pwrite) = byte_pos;
    ret_stdcall(cpu, 3, 0);
}
static void dsb_SetCurrentPosition(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), pos = arg_u32(cpu, 1);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(b_va);
    if (it != g_ds_bufs.end()) {
        DSoundBuf& b = it->second;
        int bps = (b.bits / 8) * b.channels;
        b.play_pos = bps > 0 ? (double)pos / bps : 0.0;
    }
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    ret_stdcall(cpu, 2, 0);
}
static void dsb_SetVolume(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0); int32_t vol = (int32_t)arg_u32(cpu, 1);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    if (g_ds_bufs.count(b_va)) g_ds_bufs[b_va].vol_db = vol;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    ret_stdcall(cpu, 2, 0);
}
static void dsb_SetPan(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0); int32_t pan = (int32_t)arg_u32(cpu, 1);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    if (g_ds_bufs.count(b_va)) g_ds_bufs[b_va].pan_db = pan;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    ret_stdcall(cpu, 2, 0);
}
static void dsb_SetFrequency(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), hz = arg_u32(cpu, 1);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    if (g_ds_bufs.count(b_va) && hz) g_ds_bufs[b_va].freq = (int)hz;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    ret_stdcall(cpu, 2, 0);
}
static void dsb_SetFormat(CPU* cpu) {
    uint32_t b_va = arg_u32(cpu, 0), wfx = arg_u32(cpu, 1);
    if (wfx) {
        int ch = MEM16(cpu, wfx + 2), freq = (int)MEM32(cpu, wfx + 4), bits = MEM16(cpu, wfx + 14);
        if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
        if (g_ds_bufs.count(b_va)) {
            g_ds_bufs[b_va].channels = ch;
            g_ds_bufs[b_va].freq     = freq;
            g_ds_bufs[b_va].bits     = bits;
        }
        if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    }
    ret_stdcall(cpu, 2, 0);
}
static void dsb_Restore(CPU* cpu) { ret_stdcall(cpu, 1, 0); }

static void ds_GetCaps(CPU* cpu) {
    uint32_t caps = arg_u32(cpu, 1);
    if (caps) {
        uint32_t sz = MEM32(cpu, caps);
        if (sz >= 20 && sz <= 256) memset(cpu->mem + caps + 4, 0, sz - 4);
        if (sz >= 8)  MEM32(cpu, caps + 4) = 0x00000F3Fu;
        if (sz >= 24) MEM32(cpu, caps + 20) = 1u;
        if (sz >= 32) { MEM32(cpu, caps + 24) = 32u; MEM32(cpu, caps + 28) = 32u; }
    }
    ret_stdcall(cpu, 2, 0);
}

static void ds_CreateSoundBuffer(CPU* cpu) {
    uint32_t desc = arg_u32(cpu, 1), out = arg_u32(cpu, 2);
    uint32_t flags = MEM32(cpu, desc + 4);
    uint32_t bytes = MEM32(cpu, desc + 8);
    uint32_t wfx   = MEM32(cpu, desc + 16);
    if (!bytes) bytes = 4096;

    uint32_t obj = guest_alloc(32, 1);
    MEM32(cpu, obj) = g_dsb_vtable_va;
    DSoundBuf b{};
    b.obj_va = obj;
    b.is_primary = (flags & 1u) != 0;
    b.size = bytes;
    b.data_va = guest_alloc(bytes, 1);
    b.freq = wfx ? (int)MEM32(cpu, wfx + 4) : 22050;
    b.channels = wfx ? MEM16(cpu, wfx + 2) : 1;
    b.bits = wfx ? MEM16(cpu, wfx + 14) : 16;
    b.refcnt = 1;
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    g_ds_bufs[obj] = b;
    g_ds_data_refs[b.data_va] = 1;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (out) MEM32(cpu, out) = obj;
    ret_stdcall(cpu, 4, 0);
}
static void ds_DuplicateSoundBuffer(CPU* cpu) {
    uint32_t src_va = arg_u32(cpu, 1), out = arg_u32(cpu, 2);
    if (g_audio_dev) SDL_LockAudioDevice(g_audio_dev);
    auto it = g_ds_bufs.find(src_va);
    if (it == g_ds_bufs.end()) {
        if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
        ret_stdcall(cpu, 3, 0x80004005u);
        return;
    }
    uint32_t obj = guest_alloc(32, 1);
    MEM32(cpu, obj) = g_dsb_vtable_va;
    DSoundBuf copy = it->second;
    copy.obj_va = obj; copy.playing = false; copy.play_pos = 0; copy.refcnt = 1;
    g_ds_bufs[obj] = copy;
    g_ds_data_refs[copy.data_va]++;
    if (g_audio_dev) SDL_UnlockAudioDevice(g_audio_dev);
    if (out) MEM32(cpu, out) = obj;
    ret_stdcall(cpu, 3, 0);
}
static void ds_SetCooperativeLevel(CPU* cpu) { ret_stdcall(cpu, 3, 0); }
static void ds_Compact(CPU* cpu) { ret_stdcall(cpu, 1, 0); }
static void ds_unimpl(CPU* cpu) {
    fprintf(stderr, "[DSOUND] Unimplemented COM method from 0x%08x\n", cpu->last_call_va);
    ret_stdcall(cpu, 1, 0);
}

static void init_ds_vtables(CPU* cpu) {
    if (g_ds_vtable_va) return;
    g_ds_vtable_va = guest_alloc(48, 1);
    for (int i = 0; i < 11; i++) MEM32(cpu, g_ds_vtable_va + i*4) = win32_register_com_thunk("IDS::Stub", ds_unimpl);
    MEM32(cpu, g_ds_vtable_va + 0x00) = win32_register_com_thunk("IDS::QI", ds_qi);
    MEM32(cpu, g_ds_vtable_va + 0x04) = win32_register_com_thunk("IDS::AddRef", ds_addref);
    MEM32(cpu, g_ds_vtable_va + 0x08) = win32_register_com_thunk("IDS::Release", ds_release);
    MEM32(cpu, g_ds_vtable_va + 0x0C) = win32_register_com_thunk("IDS::CreateSoundBuffer", ds_CreateSoundBuffer);
    MEM32(cpu, g_ds_vtable_va + 0x10) = win32_register_com_thunk("IDS::GetCaps", ds_GetCaps);
    MEM32(cpu, g_ds_vtable_va + 0x14) = win32_register_com_thunk("IDS::DuplicateSoundBuffer", ds_DuplicateSoundBuffer);
    MEM32(cpu, g_ds_vtable_va + 0x18) = win32_register_com_thunk("IDS::SetCoopLevel", ds_SetCooperativeLevel);
    MEM32(cpu, g_ds_vtable_va + 0x1C) = win32_register_com_thunk("IDS::Compact", ds_Compact);

    g_dsb_vtable_va = guest_alloc(96, 1);
    for (int i = 0; i < 22; i++) MEM32(cpu, g_dsb_vtable_va + i*4) = win32_register_com_thunk("IDSB::Stub", ds_unimpl);
    MEM32(cpu, g_dsb_vtable_va + 0x00) = win32_register_com_thunk("IDSB::QI", ds_qi);
    MEM32(cpu, g_dsb_vtable_va + 0x04) = win32_register_com_thunk("IDSB::AddRef", dsb_AddRef);
    MEM32(cpu, g_dsb_vtable_va + 0x08) = win32_register_com_thunk("IDSB::Release", dsb_Release);
    MEM32(cpu, g_dsb_vtable_va + 0x0C) = win32_register_com_thunk("IDSB::GetCaps", dsb_GetCaps);
    MEM32(cpu, g_dsb_vtable_va + 0x10) = win32_register_com_thunk("IDSB::GetCurPos", dsb_GetCurrentPosition);
    MEM32(cpu, g_dsb_vtable_va + 0x14) = win32_register_com_thunk("IDSB::GetFormat", dsb_GetFormat);
    MEM32(cpu, g_dsb_vtable_va + 0x18) = win32_register_com_thunk("IDSB::GetVolume", dsb_GetVolume);
    MEM32(cpu, g_dsb_vtable_va + 0x1C) = win32_register_com_thunk("IDSB::GetPan", dsb_GetPan);
    MEM32(cpu, g_dsb_vtable_va + 0x20) = win32_register_com_thunk("IDSB::GetFreq", dsb_GetFrequency);
    MEM32(cpu, g_dsb_vtable_va + 0x24) = win32_register_com_thunk("IDSB::GetStatus", dsb_GetStatus);
    MEM32(cpu, g_dsb_vtable_va + 0x2C) = win32_register_com_thunk("IDSB::Lock", dsb_Lock);
    MEM32(cpu, g_dsb_vtable_va + 0x30) = win32_register_com_thunk("IDSB::Play", dsb_Play);
    MEM32(cpu, g_dsb_vtable_va + 0x34) = win32_register_com_thunk("IDSB::SetCurPos", dsb_SetCurrentPosition);
    MEM32(cpu, g_dsb_vtable_va + 0x38) = win32_register_com_thunk("IDSB::SetFormat", dsb_SetFormat);
    MEM32(cpu, g_dsb_vtable_va + 0x3C) = win32_register_com_thunk("IDSB::SetVolume", dsb_SetVolume);
    MEM32(cpu, g_dsb_vtable_va + 0x40) = win32_register_com_thunk("IDSB::SetPan", dsb_SetPan);
    MEM32(cpu, g_dsb_vtable_va + 0x44) = win32_register_com_thunk("IDSB::SetFreq", dsb_SetFrequency);
    MEM32(cpu, g_dsb_vtable_va + 0x48) = win32_register_com_thunk("IDSB::Stop", dsb_Stop);
    MEM32(cpu, g_dsb_vtable_va + 0x4C) = win32_register_com_thunk("IDSB::Unlock", dsb_Unlock);
    MEM32(cpu, g_dsb_vtable_va + 0x50) = win32_register_com_thunk("IDSB::Restore", dsb_Restore);
}

static void h_DirectSoundCreate(CPU* cpu) {
    ds_ensure_audio(cpu);
    init_ds_vtables(cpu);
    if (!g_ds_obj_va) {
        g_ds_obj_va = guest_alloc(16, 1);
        MEM32(cpu, g_ds_obj_va) = g_ds_vtable_va;
    }
    uint32_t out = arg_u32(cpu, 1);
    if (out) MEM32(cpu, out) = g_ds_obj_va;
    ret_stdcall(cpu, 3, 0);
}

void win32_register_dsound(void (*reg)(uint32_t, const char*, Win32Handler)) {
    reg(0x004ab024u, "DirectSoundCreate", h_DirectSoundCreate);
}
