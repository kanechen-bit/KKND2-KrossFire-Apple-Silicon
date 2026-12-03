#include "win32_hle.h"
#include "mem.h"
#include "metal_upscaler.h"
#include <SDL.h>
#include <stdio.h>
#include <string.h>
#include <unordered_map>

extern SDL_Window* g_sdl_window;
extern SDL_Renderer* g_sdl_renderer;
extern int g_win_w, g_win_h;
void sdl_ensure_window();

/* COM objects */
struct DDColor { uint8_t r, g, b, flags; };
struct DDPalette {
    uint32_t obj_va;
    DDColor  entries[256];
};
struct DDSurface {
    uint32_t obj_va;
    int      w, h, bpp, pitch;
    uint32_t pixels_va;
    uint32_t caps;
    uint32_t color_key_low, color_key_high;
    bool     has_src_ck;
    uint32_t attached_va;
    uint32_t palette_va;
    bool     is_primary;
    int32_t  refcnt;
};

static uint32_t g_dd_vtable_va = 0, g_dds_vtable_va = 0, g_ddp_vtable_va = 0, g_ddc_vtable_va = 0;
static uint32_t g_dd_obj_va = 0, g_primary_va = 0;
static int g_disp_w = 640, g_disp_h = 480, g_disp_bpp = 16;

static std::unordered_map<uint32_t, DDSurface> g_surfaces;
static std::unordered_map<uint32_t, DDPalette> g_palettes;

static SDL_Texture* g_sdl_tex = nullptr;
static uint32_t*    g_argb_fb = nullptr;
static int          g_fb_w = 0, g_fb_h = 0;

static void present_surface(CPU* cpu, DDSurface* s) {
    if (g_rt_cfg.headless) return;
    sdl_ensure_window();
    if (!s || !s->pixels_va) return;
    if (!metal_upscaler_is_active() && !g_sdl_renderer) return;

    if (!g_argb_fb || s->w != g_fb_w || s->h != g_fb_h) {
        g_win_w = s->w; g_win_h = s->h;
        g_fb_w = s->w; g_fb_h = s->h;
        free(g_argb_fb);
        g_argb_fb = (uint32_t*)malloc((size_t)s->w * (size_t)s->h * 4);
        if (!metal_upscaler_is_active()) {
            SDL_RenderSetLogicalSize(g_sdl_renderer, s->w, s->h);
            if (g_sdl_tex) SDL_DestroyTexture(g_sdl_tex);
            g_sdl_tex = SDL_CreateTexture(g_sdl_renderer, SDL_PIXELFORMAT_ARGB8888,
                                          SDL_TEXTUREACCESS_STREAMING, s->w, s->h);
        }
    }

    const uint8_t* src = cpu->mem + s->pixels_va;
    if (s->bpp == 8) {
        DDPalette* pal = nullptr;
        auto pit = g_palettes.find(s->palette_va);
        if (pit != g_palettes.end()) pal = &pit->second;
        for (int y = 0; y < s->h; y++) {
            const uint8_t* row = src + y * s->pitch;
            uint32_t* dst = g_argb_fb + y * s->w;
            for (int x = 0; x < s->w; x++) {
                uint8_t idx = row[x];
                if (pal) {
                    dst[x] = 0xFF000000u | ((uint32_t)pal->entries[idx].r << 16)
                           | ((uint32_t)pal->entries[idx].g << 8) | pal->entries[idx].b;
                } else {
                    dst[x] = 0xFF000000u | ((uint32_t)idx << 16) | ((uint32_t)idx << 8) | idx;
                }
            }
        }
    } else if (s->bpp == 16) {
        static uint32_t g_rgb565_lut[65536];
        static bool g_rgb565_lut_init = false;
        if (!g_rgb565_lut_init) {
            for (uint32_t p = 0; p < 65536u; ++p) {
                uint32_t r = ((p >> 11) & 0x1Fu) * 255u / 31u;
                uint32_t g = ((p >> 5)  & 0x3Fu) * 255u / 63u;
                uint32_t b = (p & 0x1Fu) * 255u / 31u;
                g_rgb565_lut[p] = 0xFF000000u | (r << 16) | (g << 8) | b;
            }
            g_rgb565_lut_init = true;
        }
        for (int y = 0; y < s->h; y++) {
            const uint16_t* row = (const uint16_t*)(src + y * s->pitch);
            uint32_t* dst = g_argb_fb + y * s->w;
            for (int x = 0; x < s->w; x++) {
                dst[x] = g_rgb565_lut[row[x]];
            }
        }
    } else {
        for (int y = 0; y < s->h; y++) {
            memcpy(g_argb_fb + y * s->w, src + y * s->pitch, (size_t)s->w * 4);
        }
    }
    if (metal_upscaler_is_active()) {
        metal_upscaler_present(g_argb_fb, s->w, s->h);
        return;
    }
    SDL_UpdateTexture(g_sdl_tex, nullptr, g_argb_fb, s->w * 4);
    SDL_RenderClear(g_sdl_renderer);
    SDL_RenderCopy(g_sdl_renderer, g_sdl_tex, nullptr, nullptr);
    SDL_RenderPresent(g_sdl_renderer);
}

static void fill_ddpixelformat(CPU* cpu, uint32_t pf_va, int bpp) {
    memset(cpu->mem + pf_va, 0, 32);
    MEM32(cpu->mem ? cpu : nullptr, pf_va + 0) = 32; /* dwSize */
    if (bpp == 8) {
        MEM32(cpu, pf_va + 4)  = 0x00000060u; /* DDPF_PALETTEINDEXED8 | DDPF_RGB */
        MEM32(cpu, pf_va + 12) = 8;
    } else if (bpp == 16) {
        MEM32(cpu, pf_va + 4)  = 0x00000040u; /* DDPF_RGB */
        MEM32(cpu, pf_va + 12) = 16;
        MEM32(cpu, pf_va + 16) = 0xF800u;
        MEM32(cpu, pf_va + 20) = 0x07E0u;
        MEM32(cpu, pf_va + 24) = 0x001Fu;
    } else {
        MEM32(cpu, pf_va + 4)  = 0x00000040u;
        MEM32(cpu, pf_va + 12) = 32;
        MEM32(cpu, pf_va + 16) = 0x00FF0000u;
        MEM32(cpu, pf_va + 20) = 0x0000FF00u;
        MEM32(cpu, pf_va + 24) = 0x000000FFu;
    }
}

static void fill_surf_desc(CPU* cpu, uint32_t desc_va, DDSurface* s) {
    memset(cpu->mem + desc_va, 0, 108);
    MEM32(cpu, desc_va + 0)  = 108;
    MEM32(cpu, desc_va + 4)  = 0x0000100Fu; /* CAPS|HEIGHT|WIDTH|PITCH|PIXELFORMAT */
    MEM32(cpu, desc_va + 8)  = (uint32_t)s->h;
    MEM32(cpu, desc_va + 12) = (uint32_t)s->w;
    MEM32(cpu, desc_va + 16) = (uint32_t)s->pitch;
    MEM32(cpu, desc_va + 36) = s->pixels_va;
    fill_ddpixelformat(cpu, desc_va + 72, s->bpp);
    MEM32(cpu, desc_va + 104) = s->caps;
}

static DDSurface* alloc_surface(CPU* cpu, int w, int h, int bpp, uint32_t caps, bool primary) {
    int pitch = ((w * (bpp / 8)) + 3) & ~3;
    uint32_t obj = guest_alloc(64, 1);
    uint32_t px  = guest_alloc((uint32_t)pitch * (uint32_t)h, 1);
    MEM32(cpu, obj) = g_dds_vtable_va;
    DDSurface s{};
    s.obj_va = obj; s.w = w; s.h = h; s.bpp = bpp; s.pitch = pitch;
    s.pixels_va = px; s.caps = caps; s.is_primary = primary; s.refcnt = 1;
    g_surfaces[obj] = s;
    return &g_surfaces[obj];
}

/* Generic COM QueryInterface/AddRef/Release */
static void com_qi(CPU* cpu)      { uint32_t me = arg_u32(cpu,0), pp = arg_u32(cpu,2); if(pp) MEM32(cpu,pp)=me; ret_stdcall(cpu,3,0); }
static void com_addref(CPU* cpu)  { ret_stdcall(cpu,1,2); }
static void com_release(CPU* cpu) { ret_stdcall(cpu,1,0); }

static void dds_AddRef(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0);
    int32_t rc = 1;
    if (g_surfaces.count(s_va)) rc = ++g_surfaces[s_va].refcnt;
    ret_stdcall(cpu, 1, (uint32_t)rc);
}
static void dds_Release(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0);
    auto it = g_surfaces.find(s_va);
    if (it == g_surfaces.end()) { ret_stdcall(cpu, 1, 0); return; }
    int32_t rc = --it->second.refcnt;
    if (rc <= 0) {
        bool is_attached_bb = (g_primary_va && g_surfaces.count(g_primary_va) && g_surfaces[g_primary_va].attached_va == s_va);
        if (!is_attached_bb) {
            uint32_t att = it->second.attached_va;
            uint32_t px = it->second.pixels_va;
            if (it->second.is_primary && g_primary_va == s_va) g_primary_va = 0;
            g_surfaces.erase(it);
            if (px) guest_free(px);
            guest_free(s_va);
            if (att && g_surfaces.count(att)) {
                uint32_t apx = g_surfaces[att].pixels_va;
                g_surfaces.erase(att);
                if (apx) guest_free(apx);
                guest_free(att);
            }
        } else {
            it->second.refcnt = 1;
            rc = 0;
        }
    }
    ret_stdcall(cpu, 1, (uint32_t)(rc > 0 ? rc : 0));
}

/* IDirectDrawSurface methods */
static void dds_Blt(CPU* cpu) {
    uint32_t dst_va = arg_u32(cpu, 0), dst_rc_va = arg_u32(cpu, 1);
    uint32_t src_va = arg_u32(cpu, 2), src_rc_va = arg_u32(cpu, 3);
    uint32_t flags  = arg_u32(cpu, 4), fx_va     = arg_u32(cpu, 5);
    auto dit = g_surfaces.find(dst_va);
    if (dit == g_surfaces.end()) { ret_stdcall(cpu, 6, 0); return; }
    DDSurface* ds = &dit->second;

    int dx0 = 0, dy0 = 0, dx1 = ds->w, dy1 = ds->h;
    if (dst_rc_va) {
        dx0 = (int32_t)MEM32(cpu, dst_rc_va);     dy0 = (int32_t)MEM32(cpu, dst_rc_va+4);
        dx1 = (int32_t)MEM32(cpu, dst_rc_va+8);   dy1 = (int32_t)MEM32(cpu, dst_rc_va+12);
    }
    if (dx0 < 0) dx0 = 0; if (dy0 < 0) dy0 = 0;
    if (dx1 > ds->w) dx1 = ds->w; if (dy1 > ds->h) dy1 = ds->h;

    if ((flags & 0x00000400u /* DDBLT_COLORFILL */) && fx_va) {
        uint32_t fill = MEM32(cpu, fx_va + 80); /* dwFillColor */
        int bpp_bytes = ds->bpp / 8;
        for (int y = dy0; y < dy1; y++) {
            uint8_t* p = cpu->mem + ds->pixels_va + y * ds->pitch + dx0 * bpp_bytes;
            if (bpp_bytes == 1) memset(p, (uint8_t)fill, (size_t)(dx1 - dx0));
            else if (bpp_bytes == 2) {
                uint16_t* p16 = (uint16_t*)p;
                for (int x = 0; x < dx1 - dx0; x++) p16[x] = (uint16_t)fill;
            }
        }
    } else if (src_va && g_surfaces.count(src_va)) {
        DDSurface* ss = &g_surfaces[src_va];
        int sx0 = 0, sy0 = 0, sx1 = ss->w, sy1 = ss->h;
        if (src_rc_va) {
            sx0 = (int32_t)MEM32(cpu, src_rc_va);   sy0 = (int32_t)MEM32(cpu, src_rc_va+4);
            sx1 = (int32_t)MEM32(cpu, src_rc_va+8); sy1 = (int32_t)MEM32(cpu, src_rc_va+12);
        }
        int cw = dx1 - dx0, ch = dy1 - dy0;
        int sw = sx1 - sx0, sh = sy1 - sy0;
        int bpp_bytes = ds->bpp / 8;
        bool ck = (flags & 0x00008000u /* DDBLT_KEYSRC */) && ss->has_src_ck;
        for (int y = 0; y < ch && sh > 0; y++) {
            int sy = sy0 + (y * sh) / ch;
            if (sy < 0 || sy >= ss->h) continue;
            for (int x = 0; x < cw && sw > 0; x++) {
                int sx = sx0 + (x * sw) / cw;
                if (sx < 0 || sx >= ss->w) continue;
                if (bpp_bytes == 1) {
                    uint8_t v = cpu->mem[ss->pixels_va + sy * ss->pitch + sx];
                    if (ck && v >= ss->color_key_low && v <= ss->color_key_high) continue;
                    cpu->mem[ds->pixels_va + (dy0 + y) * ds->pitch + (dx0 + x)] = v;
                } else if (bpp_bytes == 2) {
                    uint16_t v = *(uint16_t*)(cpu->mem + ss->pixels_va + sy * ss->pitch + sx * 2);
                    if (ck && v >= ss->color_key_low && v <= ss->color_key_high) continue;
                    *(uint16_t*)(cpu->mem + ds->pixels_va + (dy0 + y) * ds->pitch + (dx0 + x) * 2) = v;
                }
            }
        }
    }
    if (ds->is_primary) present_surface(cpu, ds);
    ret_stdcall(cpu, 6, 0);
}

static void dds_BltFast(CPU* cpu) {
    uint32_t dst_va = arg_u32(cpu, 0);
    int dx = (int32_t)arg_u32(cpu, 1), dy = (int32_t)arg_u32(cpu, 2);
    uint32_t src_va = arg_u32(cpu, 3), src_rc_va = arg_u32(cpu, 4), trans = arg_u32(cpu, 5);
    if (!g_surfaces.count(dst_va) || !g_surfaces.count(src_va)) { ret_stdcall(cpu, 6, 0); return; }
    DDSurface* ds = &g_surfaces[dst_va], *ss = &g_surfaces[src_va];
    int sx0 = 0, sy0 = 0, sx1 = ss->w, sy1 = ss->h;
    if (src_rc_va) {
        sx0 = (int32_t)MEM32(cpu, src_rc_va);   sy0 = (int32_t)MEM32(cpu, src_rc_va+4);
        sx1 = (int32_t)MEM32(cpu, src_rc_va+8); sy1 = (int32_t)MEM32(cpu, src_rc_va+12);
    }
    int cw = sx1 - sx0, ch = sy1 - sy0;
    int bpp_bytes = ds->bpp / 8;
    bool ck = (trans & 1u /* DDBLTFAST_SRCCOLORKEY */) && ss->has_src_ck;
    for (int y = 0; y < ch; y++) {
        if (dy + y < 0 || dy + y >= ds->h || sy0 + y < 0 || sy0 + y >= ss->h) continue;
        for (int x = 0; x < cw; x++) {
            if (dx + x < 0 || dx + x >= ds->w || sx0 + x < 0 || sx0 + x >= ss->w) continue;
            if (bpp_bytes == 1) {
                uint8_t v = cpu->mem[ss->pixels_va + (sy0 + y) * ss->pitch + (sx0 + x)];
                if (ck && v >= ss->color_key_low && v <= ss->color_key_high) continue;
                cpu->mem[ds->pixels_va + (dy + y) * ds->pitch + (dx + x)] = v;
            } else if (bpp_bytes == 2) {
                uint16_t v = *(uint16_t*)(cpu->mem + ss->pixels_va + (sy0 + y) * ss->pitch + (sx0 + x) * 2);
                if (ck && v >= ss->color_key_low && v <= ss->color_key_high) continue;
                *(uint16_t*)(cpu->mem + ds->pixels_va + (dy + y) * ds->pitch + (dx + x) * 2) = v;
            }
        }
    }
    if (ds->is_primary) present_surface(cpu, ds);
    ret_stdcall(cpu, 6, 0);
}

static void dds_Flip(CPU* cpu) {
    sdl_pump_once(cpu);
    uint32_t pri_va = arg_u32(cpu, 0);
    if (g_surfaces.count(pri_va)) {
        DDSurface* pri = &g_surfaces[pri_va];
        if (pri->attached_va && g_surfaces.count(pri->attached_va)) {
            DDSurface* bb = &g_surfaces[pri->attached_va];
            uint32_t tmp = pri->pixels_va;
            pri->pixels_va = bb->pixels_va;
            bb->pixels_va = tmp;
        }
        present_surface(cpu, pri);
    }
    ret_stdcall(cpu, 3, 0);
}

static void dds_GetAttachedSurface(CPU* cpu) {
    uint32_t pri_va = arg_u32(cpu, 0), out_va = arg_u32(cpu, 2);
    if (g_surfaces.count(pri_va) && out_va) {
        MEM32(cpu, out_va) = g_surfaces[pri_va].attached_va;
        ret_stdcall(cpu, 3, g_surfaces[pri_va].attached_va ? 0u : 0x80004005u);
        return;
    }
    ret_stdcall(cpu, 3, 0x80004005u);
}

static void dds_GetCaps(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0), pcaps = arg_u32(cpu, 1);
    if (pcaps && g_surfaces.count(s_va)) MEM32(cpu, pcaps) = g_surfaces[s_va].caps;
    ret_stdcall(cpu, 2, 0);
}
static void dds_GetDC(CPU* cpu) {
    uint32_t pdc = arg_u32(cpu, 1);
    if (pdc) MEM32(cpu, pdc) = 0xDC000001u;
    ret_stdcall(cpu, 2, 0);
}
static void dds_ReleaseDC(CPU* cpu) { ret_stdcall(cpu, 2, 0); }
static void dds_GetPalette(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0), ppal = arg_u32(cpu, 1);
    if (ppal && g_surfaces.count(s_va)) MEM32(cpu, ppal) = g_surfaces[s_va].palette_va;
    ret_stdcall(cpu, 2, 0);
}
static void dds_GetPixelFormat(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0), pf = arg_u32(cpu, 1);
    if (pf && g_surfaces.count(s_va)) fill_ddpixelformat(cpu, pf, g_surfaces[s_va].bpp);
    ret_stdcall(cpu, 2, 0);
}
static void dds_GetSurfaceDesc(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0), desc = arg_u32(cpu, 1);
    if (desc && g_surfaces.count(s_va)) fill_surf_desc(cpu, desc, &g_surfaces[s_va]);
    ret_stdcall(cpu, 2, 0);
}
static void dds_GetBltStatus(CPU* cpu)  { (void)arg_u32(cpu, 1); ret_stdcall(cpu, 2, 0); }
static void dds_GetFlipStatus(CPU* cpu) { (void)arg_u32(cpu, 1); ret_stdcall(cpu, 2, 0); }
static void dds_IsLost(CPU* cpu)        { ret_stdcall(cpu, 1, 0); }
static void dds_Restore(CPU* cpu) { ret_stdcall(cpu, 1, 0); }
static void dds_Lock(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0), rc_va = arg_u32(cpu, 1), desc_va = arg_u32(cpu, 2);
    if (!g_surfaces.count(s_va) || !desc_va) { ret_stdcall(cpu, 5, 0x80004005u); return; }
    DDSurface* s = &g_surfaces[s_va];
    fill_surf_desc(cpu, desc_va, s);
    if (rc_va) {
        int32_t x0 = (int32_t)MEM32(cpu, rc_va), y0 = (int32_t)MEM32(cpu, rc_va + 4);
        MEM32(cpu, desc_va + 36) = s->pixels_va + (uint32_t)(y0 * s->pitch + x0 * (s->bpp / 8));
    }
    ret_stdcall(cpu, 5, 0);
}
static void dds_Unlock(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0);
    if (g_surfaces.count(s_va) && g_surfaces[s_va].is_primary) {
        present_surface(cpu, &g_surfaces[s_va]);
    }
    ret_stdcall(cpu, 2, 0);
}
static void dds_SetClipper(CPU* cpu)  { ret_stdcall(cpu, 2, 0); }
static void dds_SetColorKey(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0), flags = arg_u32(cpu, 1), ck_va = arg_u32(cpu, 2);
    if (g_surfaces.count(s_va) && (flags & 8u /* DDCKEY_SRCBLT */) && ck_va) {
        g_surfaces[s_va].has_src_ck = true;
        g_surfaces[s_va].color_key_low  = MEM32(cpu, ck_va);
        g_surfaces[s_va].color_key_high = MEM32(cpu, ck_va + 4);
    }
    ret_stdcall(cpu, 3, 0);
}
static void dds_SetPalette(CPU* cpu) {
    uint32_t s_va = arg_u32(cpu, 0), pal_va = arg_u32(cpu, 1);
    if (g_surfaces.count(s_va)) {
        g_surfaces[s_va].palette_va = pal_va;
        if (g_surfaces[s_va].is_primary) present_surface(cpu, &g_surfaces[s_va]);
    }
    ret_stdcall(cpu, 2, 0);
}

/* IDirectDrawPalette */
static void ddp_GetEntries(CPU* cpu) {
    uint32_t p_va = arg_u32(cpu, 0), start = arg_u32(cpu, 2), count = arg_u32(cpu, 3), out = arg_u32(cpu, 4);
    if (g_palettes.count(p_va) && out) {
        DDPalette* p = &g_palettes[p_va];
        for (uint32_t i = 0; i < count && start + i < 256; i++) {
            cpu->mem[out + i*4 + 0] = p->entries[start + i].r;
            cpu->mem[out + i*4 + 1] = p->entries[start + i].g;
            cpu->mem[out + i*4 + 2] = p->entries[start + i].b;
            cpu->mem[out + i*4 + 3] = p->entries[start + i].flags;
        }
    }
    ret_stdcall(cpu, 5, 0);
}
static void ddp_SetEntries(CPU* cpu) {
    uint32_t p_va = arg_u32(cpu, 0), start = arg_u32(cpu, 2), count = arg_u32(cpu, 3), in = arg_u32(cpu, 4);
    if (g_palettes.count(p_va) && in) {
        DDPalette* p = &g_palettes[p_va];
        for (uint32_t i = 0; i < count && start + i < 256; i++) {
            p->entries[start + i].r     = cpu->mem[in + i*4 + 0];
            p->entries[start + i].g     = cpu->mem[in + i*4 + 1];
            p->entries[start + i].b     = cpu->mem[in + i*4 + 2];
            p->entries[start + i].flags = cpu->mem[in + i*4 + 3];
        }
        if (g_primary_va && g_surfaces.count(g_primary_va) && g_surfaces[g_primary_va].palette_va == p_va) {
            present_surface(cpu, &g_surfaces[g_primary_va]);
        }
    }
    ret_stdcall(cpu, 5, 0);
}

/* IDirectDrawClipper */
static void ddc_SetHWnd(CPU* cpu) { ret_stdcall(cpu, 3, 0); }

/* IDirectDraw methods */
static void dd_CreateClipper(CPU* cpu) {
    uint32_t out = arg_u32(cpu, 2);
    uint32_t c = ddraw_mem_alloc(16);
    MEM32(cpu, c) = g_ddc_vtable_va;
    if (out) MEM32(cpu, out) = c;
    ret_stdcall(cpu, 4, 0);
}
static void dd_CreatePalette(CPU* cpu) {
    uint32_t arr = arg_u32(cpu, 2), out = arg_u32(cpu, 3);
    uint32_t p = ddraw_mem_alloc(16);
    MEM32(cpu, p) = g_ddp_vtable_va;
    DDPalette pal{};
    pal.obj_va = p;
    if (arr) {
        for (int i = 0; i < 256; i++) {
            pal.entries[i].r = cpu->mem[arr + i*4 + 0];
            pal.entries[i].g = cpu->mem[arr + i*4 + 1];
            pal.entries[i].b = cpu->mem[arr + i*4 + 2];
            pal.entries[i].flags = cpu->mem[arr + i*4 + 3];
        }
    }
    g_palettes[p] = pal;
    if (out) MEM32(cpu, out) = p;
    ret_stdcall(cpu, 5, 0);
}
static void dd_CreateSurface(CPU* cpu) {
    uint32_t desc_va = arg_u32(cpu, 1), out_va = arg_u32(cpu, 2);
    uint32_t flags = MEM32(cpu, desc_va + 4);
    int h = (flags & 2u) ? (int)MEM32(cpu, desc_va + 8) : g_disp_h;
    int w = (flags & 4u) ? (int)MEM32(cpu, desc_va + 12) : g_disp_w;
    if (w <= 0) w = g_disp_w; if (h <= 0) h = g_disp_h;
    int bpp = g_disp_bpp;
    if ((flags & 0x1000u) && MEM32(cpu, desc_va + 72) == 32 && MEM32(cpu, desc_va + 84)) {
        bpp = (int)MEM32(cpu, desc_va + 84);
    }
    uint32_t caps = MEM32(cpu, desc_va + 104);
    bool is_pri = (caps & 0x00000200u /* DDSCAPS_PRIMARYSURFACE */) != 0;
    DDSurface* s = alloc_surface(cpu, w, h, bpp, caps, is_pri);
    if (is_pri) {
        g_primary_va = s->obj_va;
        if (caps & 0x00000010u /* DDSCAPS_FLIP */) {
            DDSurface* bb = alloc_surface(cpu, w, h, bpp, 0x00000004u /* BACKBUFFER */, false);
            s->attached_va = bb->obj_va;
        }
    }
    if (out_va) MEM32(cpu, out_va) = s->obj_va;
    ret_stdcall(cpu, 4, 0);
}
static void dd_GetCaps(CPU* cpu) {
    uint32_t hal = arg_u32(cpu, 1), hel = arg_u32(cpu, 2);
    if (hal) memset(cpu->mem + hal, 0, 316);
    if (hel) memset(cpu->mem + hel, 0, 316);
    ret_stdcall(cpu, 3, 0);
}
static void dd_GetDisplayMode(CPU* cpu) {
    uint32_t desc = arg_u32(cpu, 1);
    DDSurface tmp{}; tmp.w = g_disp_w; tmp.h = g_disp_h; tmp.bpp = g_disp_bpp; tmp.pitch = g_disp_w * (g_disp_bpp/8);
    if (desc) fill_surf_desc(cpu, desc, &tmp);
    ret_stdcall(cpu, 2, 0);
}
static void dd_RestoreDisplayMode(CPU* cpu)   { ret_stdcall(cpu, 1, 0); }
static void dd_SetCooperativeLevel(CPU* cpu)  { ret_stdcall(cpu, 3, 0); }
static void dd_SetDisplayMode(CPU* cpu) {
    g_disp_w = (int)arg_u32(cpu, 1);
    g_disp_h = (int)arg_u32(cpu, 2);
    g_disp_bpp = (int)arg_u32(cpu, 3);
    if (g_disp_w <= 0) g_disp_w = 640;
    if (g_disp_h <= 0) g_disp_h = 480;
    if (g_disp_bpp <= 0) g_disp_bpp = 16;
    g_win_w = g_disp_w; g_win_h = g_disp_h;
    fprintf(stderr, "[DDRAW] SetDisplayMode(%dx%d @ %dbpp)\n", g_disp_w, g_disp_h, g_disp_bpp);
    sdl_ensure_window();
    ret_stdcall(cpu, 4, 0);
}
static void dd_WaitForVerticalBlank(CPU* cpu) { sdl_pump_once(cpu); ret_stdcall(cpu, 3, 0); }

static void dd_unimpl(CPU* cpu) {
    fprintf(stderr, "[DDRAW] Unimplemented COM method called from 0x%08x\n", cpu->last_call_va);
    ret_stdcall(cpu, 1, 0);
}

static void init_ddraw_vtables(CPU* cpu) {
    if (g_dd_vtable_va) return;

    auto make_vt = [&](int n, const char* pfx) -> uint32_t {
        uint32_t vt = ddraw_mem_alloc((uint32_t)n * 4u);
        for (int i = 0; i < n; i++) {
            char name[48];
            snprintf(name, sizeof(name), "%s::Slot%02x", pfx, i * 4);
            MEM32(cpu, vt + i * 4u) = win32_register_com_thunk(name, dd_unimpl);
        }
        return vt;
    };

    /* IDirectDraw (23 slots: +0x00..+0x58) */
    g_dd_vtable_va = make_vt(24, "IDirectDraw");
    MEM32(cpu, g_dd_vtable_va + 0x00) = win32_register_com_thunk("IDD::QI", com_qi);
    MEM32(cpu, g_dd_vtable_va + 0x04) = win32_register_com_thunk("IDD::AddRef", com_addref);
    MEM32(cpu, g_dd_vtable_va + 0x08) = win32_register_com_thunk("IDD::Release", com_release);
    MEM32(cpu, g_dd_vtable_va + 0x10) = win32_register_com_thunk("IDD::CreateClipper", dd_CreateClipper);
    MEM32(cpu, g_dd_vtable_va + 0x14) = win32_register_com_thunk("IDD::CreatePalette", dd_CreatePalette);
    MEM32(cpu, g_dd_vtable_va + 0x18) = win32_register_com_thunk("IDD::CreateSurface", dd_CreateSurface);
    MEM32(cpu, g_dd_vtable_va + 0x2C) = win32_register_com_thunk("IDD::GetCaps", dd_GetCaps);
    MEM32(cpu, g_dd_vtable_va + 0x30) = win32_register_com_thunk("IDD::GetDisplayMode", dd_GetDisplayMode);
    MEM32(cpu, g_dd_vtable_va + 0x4C) = win32_register_com_thunk("IDD::RestoreDisplayMode", dd_RestoreDisplayMode);
    MEM32(cpu, g_dd_vtable_va + 0x50) = win32_register_com_thunk("IDD::SetCoopLevel", dd_SetCooperativeLevel);
    MEM32(cpu, g_dd_vtable_va + 0x54) = win32_register_com_thunk("IDD::SetDisplayMode", dd_SetDisplayMode);
    MEM32(cpu, g_dd_vtable_va + 0x58) = win32_register_com_thunk("IDD::WaitForVB", dd_WaitForVerticalBlank);

    /* IDirectDrawSurface (36 slots: +0x00..+0x8c) */
    g_dds_vtable_va = make_vt(36, "IDDSurface");
    MEM32(cpu, g_dds_vtable_va + 0x00) = win32_register_com_thunk("IDDS::QI", com_qi);
    MEM32(cpu, g_dds_vtable_va + 0x04) = win32_register_com_thunk("IDDS::AddRef", dds_AddRef);
    MEM32(cpu, g_dds_vtable_va + 0x08) = win32_register_com_thunk("IDDS::Release", dds_Release);
    MEM32(cpu, g_dds_vtable_va + 0x14) = win32_register_com_thunk("IDDS::Blt", dds_Blt);
    MEM32(cpu, g_dds_vtable_va + 0x1C) = win32_register_com_thunk("IDDS::BltFast", dds_BltFast);
    MEM32(cpu, g_dds_vtable_va + 0x2C) = win32_register_com_thunk("IDDS::Flip", dds_Flip);
    MEM32(cpu, g_dds_vtable_va + 0x30) = win32_register_com_thunk("IDDS::GetAttachedSurface", dds_GetAttachedSurface);
    MEM32(cpu, g_dds_vtable_va + 0x38) = win32_register_com_thunk("IDDS::GetCaps", dds_GetCaps);
    MEM32(cpu, g_dds_vtable_va + 0x40) = win32_register_com_thunk("IDDS::GetBltStatus", dds_GetBltStatus);
    MEM32(cpu, g_dds_vtable_va + 0x44) = win32_register_com_thunk("IDDS::GetDC", dds_GetDC);
    MEM32(cpu, g_dds_vtable_va + 0x48) = win32_register_com_thunk("IDDS::GetFlipStatus", dds_GetFlipStatus);
    MEM32(cpu, g_dds_vtable_va + 0x4C) = win32_register_com_thunk("IDDS::GetPalette", dds_GetPalette);
    MEM32(cpu, g_dds_vtable_va + 0x54) = win32_register_com_thunk("IDDS::GetPixelFormat", dds_GetPixelFormat);
    MEM32(cpu, g_dds_vtable_va + 0x58) = win32_register_com_thunk("IDDS::GetSurfaceDesc", dds_GetSurfaceDesc);
    MEM32(cpu, g_dds_vtable_va + 0x60) = win32_register_com_thunk("IDDS::IsLost", dds_IsLost);
    MEM32(cpu, g_dds_vtable_va + 0x64) = win32_register_com_thunk("IDDS::Lock", dds_Lock);
    MEM32(cpu, g_dds_vtable_va + 0x68) = win32_register_com_thunk("IDDS::ReleaseDC", dds_ReleaseDC);
    MEM32(cpu, g_dds_vtable_va + 0x6C) = win32_register_com_thunk("IDDS::Restore", dds_Restore);
    MEM32(cpu, g_dds_vtable_va + 0x70) = win32_register_com_thunk("IDDS::SetClipper", dds_SetClipper);
    MEM32(cpu, g_dds_vtable_va + 0x74) = win32_register_com_thunk("IDDS::SetColorKey", dds_SetColorKey);
    MEM32(cpu, g_dds_vtable_va + 0x7C) = win32_register_com_thunk("IDDS::SetPalette", dds_SetPalette);
    MEM32(cpu, g_dds_vtable_va + 0x80) = win32_register_com_thunk("IDDS::Unlock", dds_Unlock);

    /* IDirectDrawPalette */
    g_ddp_vtable_va = make_vt(8, "IDDPalette");
    MEM32(cpu, g_ddp_vtable_va + 0x00) = win32_register_com_thunk("IDDP::QI", com_qi);
    MEM32(cpu, g_ddp_vtable_va + 0x04) = win32_register_com_thunk("IDDP::AddRef", com_addref);
    MEM32(cpu, g_ddp_vtable_va + 0x08) = win32_register_com_thunk("IDDP::Release", com_release);
    MEM32(cpu, g_ddp_vtable_va + 0x10) = win32_register_com_thunk("IDDP::GetEntries", ddp_GetEntries);
    MEM32(cpu, g_ddp_vtable_va + 0x18) = win32_register_com_thunk("IDDP::SetEntries", ddp_SetEntries);

    /* IDirectDrawClipper */
    g_ddc_vtable_va = make_vt(9, "IDDClipper");
    MEM32(cpu, g_ddc_vtable_va + 0x00) = win32_register_com_thunk("IDDC::QI", com_qi);
    MEM32(cpu, g_ddc_vtable_va + 0x04) = win32_register_com_thunk("IDDC::AddRef", com_addref);
    MEM32(cpu, g_ddc_vtable_va + 0x08) = win32_register_com_thunk("IDDC::Release", com_release);
    MEM32(cpu, g_ddc_vtable_va + 0x20) = win32_register_com_thunk("IDDC::SetHWnd", ddc_SetHWnd);
}

static void h_DirectDrawCreate(CPU* cpu) {
    init_ddraw_vtables(cpu);
    if (!g_dd_obj_va) {
        g_dd_obj_va = ddraw_mem_alloc(16);
        MEM32(cpu, g_dd_obj_va) = g_dd_vtable_va;
    }
    uint32_t out = arg_u32(cpu, 1);
    if (out) MEM32(cpu, out) = g_dd_obj_va;
    ret_stdcall(cpu, 3, 0);
}

void win32_register_ddraw(void (*reg)(uint32_t, const char*, Win32Handler)) {
    reg(0x004ab014u, "DirectDrawCreate", h_DirectDrawCreate);
}
