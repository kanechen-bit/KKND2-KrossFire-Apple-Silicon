#import <Metal/Metal.h>
#import <QuartzCore/CAMetalLayer.h>
#import <QuartzCore/CABase.h>
#import <Foundation/Foundation.h>
#import <AppKit/AppKit.h>
#import <dispatch/dispatch.h>
#include <SDL.h>
#include <SDL_metal.h>
#include <stdio.h>
#include <string.h>
#include <vector>

#include "metal_upscaler.h"
#include "artcnn_weights.h"

struct Conv0Params {
    uint32_t w;
    uint32_t h;
    uint32_t out_slices;
    uint32_t _pad;
};

struct MidParams {
    uint32_t w;
    uint32_t h;
    uint32_t use_relu;
    uint32_t use_skip;
};

struct PresentUniforms {
    float scale_x;
    float scale_y;
    uint32_t use_linear;
    uint32_t _pad;
};

struct ModelBuffers {
    id<MTLBuffer> conv0_bias;
    id<MTLBuffer> conv0_weight;
    id<MTLBuffer> mid_bias[6];
    id<MTLBuffer> mid_weight[6];
    ArtCNNLayerDesc mid_layers[6];
    uint32_t slices;
};

static NSString* const kMetalShaderSource = @R"MSL(
#include <metal_stdlib>
using namespace metal;

struct Conv0Params {
    uint w;
    uint h;
    uint out_slices;
    uint _pad;
};

struct MidParams {
    uint w;
    uint h;
    uint use_relu;
    uint use_skip;
};

struct PresentUniforms {
    float scale_x;
    float scale_y;
    uint  use_linear;
    uint  _pad;
};

kernel void artcnn_conv0(
    texture2d<float, access::read>       srcTex  [[texture(0)]],
    texture2d_array<half, access::write> feat0   [[texture(1)]],
    constant Conv0Params&                params  [[buffer(0)]],
    constant half4*                      bias    [[buffer(1)]],
    constant half4*                      weight  [[buffer(2)]],
    uint2 gid [[thread_position_in_grid]],
    uint2 lid [[thread_position_in_threadgroup]],
    uint2 wgid [[threadgroup_position_in_grid]])
{
    threadgroup half tile[10][18];
    const int2 base = int2(wgid) * int2(16, 8);
    const int2 max_c = int2(int(params.w) - 1, int(params.h) - 1);

    for (uint y = lid.y; y < 10u; y += 8u) {
        for (uint x = lid.x; x < 18u; x += 16u) {
            int2 p = clamp(base + int2(int(x), int(y)) - 1, int2(0), max_c);
            half3 rgb = half3(srcTex.read(uint2(p)).rgb);
            tile[y][x] = dot(rgb, half3(0.2126h, 0.7152h, 0.0722h));
        }
    }
    threadgroup_barrier(mem_flags::mem_threadgroup);

    if (gid.x >= params.w || gid.y >= params.h) return;

    for (uint o = 0u; o < params.out_slices; ++o) {
        half4 r = bias[o];
        uint wbase = o * 9u;
        #pragma unroll
        for (uint dy = 0u; dy < 3u; ++dy) {
            #pragma unroll
            for (uint dx = 0u; dx < 3u; ++dx) {
                r += weight[wbase + dy * 3u + dx] * tile[lid.y + dy][lid.x + dx];
            }
        }
        feat0.write(r, gid, o);
    }
}

template <uint IN_S, uint OUT_S>
static inline void artcnn_conv_mid_impl(
    texture2d_array<half, access::read>  inTex,
    texture2d_array<half, access::read>  skipTex,
    texture2d_array<half, access::write> outTex,
    texture2d<half, access::write>       subpixTex,
    constant MidParams&                  params,
    constant half4*                      biases,
    constant half4*                      weights,
    threadgroup half4                    (&tile)[10][18],
    uint2 gid,
    uint2 lid,
    uint2 wgid)
{
    const int2 base = int2(wgid) * int2(16, 8);
    const int2 max_c = int2(int(params.w) - 1, int(params.h) - 1);

    half4 acc[OUT_S];
    #pragma unroll
    for (uint o = 0u; o < OUT_S; ++o) {
        acc[o] = biases[o];
    }

    for (uint s = 0u; s < IN_S; ++s) {
        for (uint y = lid.y; y < 10u; y += 8u) {
            for (uint x = lid.x; x < 18u; x += 16u) {
                int2 p = clamp(base + int2(int(x), int(y)) - 1, int2(0), max_c);
                half4 v = inTex.read(uint2(p), s);
                if (params.use_skip != 0u) {
                    v += skipTex.read(uint2(p), s);
                }
                tile[y][x] = v;
            }
        }
        threadgroup_barrier(mem_flags::mem_threadgroup);

        #pragma unroll
        for (uint dy = 0u; dy < 3u; ++dy) {
            #pragma unroll
            for (uint dx = 0u; dx < 3u; ++dx) {
                half4 v = tile[lid.y + dy][lid.x + dx];
                uint kbase = (s * 9u + dy * 3u + dx) * (OUT_S * 4u);
                #pragma unroll
                for (uint o = 0u; o < OUT_S; ++o) {
                    uint wo = kbase + o * 4u;
                    half4 c0 = weights[wo + 0u];
                    half4 c1 = weights[wo + 1u];
                    half4 c2 = weights[wo + 2u];
                    half4 c3 = weights[wo + 3u];
                    acc[o] += c0 * v.x + c1 * v.y + c2 * v.z + c3 * v.w;
                }
            }
        }
        threadgroup_barrier(mem_flags::mem_threadgroup);
    }

    if (gid.x >= params.w || gid.y >= params.h) return;

    #pragma unroll
    for (uint o = 0u; o < OUT_S; ++o) {
        half4 r = params.use_relu != 0u ? max(acc[o], half4(0.0h)) : acc[o];
        if (OUT_S == 1u) {
            subpixTex.write(r, gid);
        } else {
            outTex.write(r, gid, o);
        }
    }
}

#define DEFINE_MID_KERNEL(NAME, INS, OUTS) \
kernel void NAME( \
    texture2d_array<half, access::read>  inTex     [[texture(0)]], \
    texture2d_array<half, access::read>  skipTex   [[texture(1)]], \
    texture2d_array<half, access::write> outTex    [[texture(2)]], \
    texture2d<half, access::write>       subpixTex [[texture(3)]], \
    constant MidParams&                  params    [[buffer(0)]], \
    constant half4*                      biases    [[buffer(1)]], \
    constant half4*                      weights   [[buffer(2)]], \
    uint2 gid [[thread_position_in_grid]], \
    uint2 lid [[thread_position_in_threadgroup]], \
    uint2 wgid [[threadgroup_position_in_grid]]) \
{ \
    threadgroup half4 tile[10][18]; \
    artcnn_conv_mid_impl<INS, OUTS>(inTex, skipTex, outTex, subpixTex, params, biases, weights, tile, gid, lid, wgid); \
}

DEFINE_MID_KERNEL(artcnn_conv_mid_8x8, 8u, 8u)
DEFINE_MID_KERNEL(artcnn_conv_mid_8x1, 8u, 1u)
DEFINE_MID_KERNEL(artcnn_conv_mid_4x4, 4u, 4u)
DEFINE_MID_KERNEL(artcnn_conv_mid_4x1, 4u, 1u)

static inline void catmull_rom_weights(float t, thread float (&w)[4]) {
    float t2 = t * t;
    float t3 = t2 * t;
    w[0] = -0.5f * t + t2 - 0.5f * t3;
    w[1] = 1.0f - 2.5f * t2 + 1.5f * t3;
    w[2] = 0.5f * t + 2.0f * t2 - 1.5f * t3;
    w[3] = -0.5f * t2 + 0.5f * t3;
}

kernel void artcnn_d2s_composite(
    texture2d<float, access::read> srcTex      [[texture(0)]],
    texture2d<half, access::read>  subpixTex   [[texture(1)]],
    texture2d<half, access::write> upscaledTex [[texture(2)]],
    uint2 gid [[thread_position_in_grid]])
{
    uint sw = srcTex.get_width();
    uint sh = srcTex.get_height();
    if (gid.x >= sw * 2u || gid.y >= sh * 2u) return;

    uint2 src_xy = gid >> 1;
    uint sub = ((gid.y & 1u) << 1) | (gid.x & 1u);
    float Y = clamp(float(subpixTex.read(src_xy)[sub]), 0.0f, 1.0f);

    float2 src_pos = (float2(gid) + 0.5f) * 0.5f - 0.5f;
    float2 f = floor(src_pos);
    float2 t = src_pos - f;
    int2 base = int2(f);

    float wx[4], wy[4];
    catmull_rom_weights(t.x, wx);
    catmull_rom_weights(t.y, wy);

    int2 max_c = int2(int(sw) - 1, int(sh) - 1);
    float3 bicubic_rgb = float3(0.0f);
    for (int j = 0; j < 4; ++j) {
        int yy = clamp(base.y + (j - 1), 0, max_c.y);
        float3 row_rgb = float3(0.0f);
        for (int i = 0; i < 4; ++i) {
            int xx = clamp(base.x + (i - 1), 0, max_c.x);
            row_rgb += wx[i] * srcTex.read(uint2(uint(xx), uint(yy))).rgb;
        }
        bicubic_rgb += wy[j] * row_rgb;
    }

    float y0 = dot(bicubic_rgb, float3(0.2126f, 0.7152f, 0.0722f));
    float cb = (bicubic_rgb.b - y0) / 1.8556f;
    float cr = (bicubic_rgb.r - y0) / 1.5748f;

    float r = clamp(Y + 1.5748f * cr, 0.0f, 1.0f);
    float g = clamp(Y - 0.18732427f * cb - 0.46812427f * cr, 0.0f, 1.0f);
    float b = clamp(Y + 1.8556f * cb, 0.0f, 1.0f);
    upscaledTex.write(half4(half(r), half(g), half(b), 1.0h), gid);
}

struct PresentVarying {
    float4 pos [[position]];
    float2 uv;
};

vertex PresentVarying present_vert(
    uint vid [[vertex_id]],
    constant PresentUniforms& u [[buffer(0)]])
{
    const float2 pos[4] = {
        float2(-1.0f, -1.0f),
        float2( 1.0f, -1.0f),
        float2(-1.0f,  1.0f),
        float2( 1.0f,  1.0f)
    };
    const float2 uv[4] = {
        float2(0.0f, 1.0f),
        float2(1.0f, 1.0f),
        float2(0.0f, 0.0f),
        float2(1.0f, 0.0f)
    };
    PresentVarying out;
    out.pos = float4(pos[vid].x * u.scale_x, pos[vid].y * u.scale_y, 0.0f, 1.0f);
    out.uv = uv[vid];
    return out;
}

fragment float4 present_frag(
    PresentVarying in [[stage_in]],
    texture2d<float, access::sample> tex [[texture(0)]],
    constant PresentUniforms& u [[buffer(0)]])
{
    constexpr sampler s_nearest(coord::normalized, address::clamp_to_edge, filter::nearest);
    constexpr sampler s_linear(coord::normalized, address::clamp_to_edge, filter::linear);
    float4 c = u.use_linear ? tex.sample(s_linear, in.uv) : tex.sample(s_nearest, in.uv);
    return float4(c.rgb, 1.0f);
}
)MSL";

static constexpr int kMaxInFlight = 2;

struct LatencyProbe {
    bool armed = false;
    double t_event = 0, t_consume = 0, t_snapshot = 0, t_draw = 0;
};

struct MetalUpscalerState {
    LatencyProbe probe;
    bool active = false;
    bool vsync = false;
    UpscalerMode mode = UPSCALER_ARTCNN_C4F32;

    SDL_Window* window = nullptr;
    SDL_MetalView metal_view = nullptr;
    CAMetalLayer* layer = nil;

    id<MTLDevice> device = nil;
    id<MTLCommandQueue> queue = nil;
    dispatch_semaphore_t in_flight_sem = nil;

    id<MTLComputePipelineState> pso_conv0 = nil;
    id<MTLComputePipelineState> pso_mid_8x8 = nil;
    id<MTLComputePipelineState> pso_mid_8x1 = nil;
    id<MTLComputePipelineState> pso_mid_4x4 = nil;
    id<MTLComputePipelineState> pso_mid_4x1 = nil;
    id<MTLComputePipelineState> pso_d2s = nil;
    id<MTLRenderPipelineState>  pso_present = nil;

    ModelBuffers models[2];

    int tex_w = 0;
    int tex_h = 0;
    id<MTLTexture> src_tex[kMaxInFlight] = {nil, nil};
    int src_slot = 0;
    int last_uploaded_slot = 0;
    id<MTLTexture> feat0_tex = nil;
    id<MTLTexture> featA_tex = nil;
    id<MTLTexture> featB_tex = nil;
    id<MTLTexture> subpix_tex = nil;
    id<MTLTexture> upscaled_tex = nil;
    bool upscaled_valid = false;
    UpscalerMode upscaled_mode = UPSCALER_MODE_COUNT;

    id<CAMetalDrawable> pending_drawable = nil;

    std::vector<uint32_t> last_frame;
    int last_w = 0;
    int last_h = 0;
    uint64_t present_count = 0;
    uint64_t fps_window_frames = 0;
    double fps_window_t0 = 0.0;
    double measured_fps = 0.0;
    bool ns_cursor_hidden = false;
    bool logged_ready = false;
};

static MetalUpscalerState g_mtl;

static id<MTLBuffer> make_half_buf(id<MTLDevice> dev, const uint16_t* data, size_t count) {
    return [dev newBufferWithBytes:data length:count * sizeof(uint16_t) options:MTLResourceStorageModeShared];
}

static bool init_textures(int w, int h) {
    if (g_mtl.tex_w == w && g_mtl.tex_h == h && g_mtl.src_tex[0]) return true;

    MTLTextureDescriptor* src_desc =
        [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:MTLPixelFormatBGRA8Unorm
                                                           width:(NSUInteger)w
                                                          height:(NSUInteger)h
                                                       mipmapped:NO];
    src_desc.usage = MTLTextureUsageShaderRead;
    src_desc.storageMode = MTLStorageModeShared;
    for (int i = 0; i < kMaxInFlight; ++i) {
        g_mtl.src_tex[i] = [g_mtl.device newTextureWithDescriptor:src_desc];
        if (!g_mtl.src_tex[i]) return false;
    }

    MTLTextureDescriptor* arr_desc =
        [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:MTLPixelFormatRGBA16Float
                                                           width:(NSUInteger)w
                                                          height:(NSUInteger)h
                                                       mipmapped:NO];
    arr_desc.textureType = MTLTextureType2DArray;
    arr_desc.arrayLength = 8;
    arr_desc.storageMode = MTLStorageModePrivate;
    arr_desc.usage = MTLTextureUsageShaderRead | MTLTextureUsageShaderWrite;
    g_mtl.feat0_tex = [g_mtl.device newTextureWithDescriptor:arr_desc];
    g_mtl.featA_tex = [g_mtl.device newTextureWithDescriptor:arr_desc];
    g_mtl.featB_tex = [g_mtl.device newTextureWithDescriptor:arr_desc];

    MTLTextureDescriptor* sp_desc =
        [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:MTLPixelFormatRGBA16Float
                                                           width:(NSUInteger)w
                                                          height:(NSUInteger)h
                                                       mipmapped:NO];
    sp_desc.storageMode = MTLStorageModePrivate;
    sp_desc.usage = MTLTextureUsageShaderRead | MTLTextureUsageShaderWrite;
    g_mtl.subpix_tex = [g_mtl.device newTextureWithDescriptor:sp_desc];

    MTLTextureDescriptor* up_desc =
        [MTLTextureDescriptor texture2DDescriptorWithPixelFormat:MTLPixelFormatRGBA8Unorm
                                                           width:(NSUInteger)(w * 2)
                                                          height:(NSUInteger)(h * 2)
                                                       mipmapped:NO];
    up_desc.storageMode = MTLStorageModePrivate;
    up_desc.usage = MTLTextureUsageShaderRead | MTLTextureUsageShaderWrite;
    g_mtl.upscaled_tex = [g_mtl.device newTextureWithDescriptor:up_desc];

    g_mtl.tex_w = w;
    g_mtl.tex_h = h;
    g_mtl.upscaled_valid = false;
    g_mtl.src_slot = 0;
    g_mtl.last_uploaded_slot = 0;
    return g_mtl.feat0_tex && g_mtl.featA_tex &&
           g_mtl.featB_tex && g_mtl.subpix_tex && g_mtl.upscaled_tex;
}

extern "C" int metal_upscaler_init(SDL_Window* window, UpscalerMode initial_mode) {
    @autoreleasepool {
        if (g_mtl.active) return 1;
        if (!window) return 0;

        id<MTLDevice> dev = MTLCreateSystemDefaultDevice();
        if (!dev) {
            fprintf(stderr, "[METAL] MTLCreateSystemDefaultDevice returned nil; falling back to SDL_Renderer\n");
            return 0;
        }

        SDL_MetalView view = SDL_Metal_CreateView(window);
        if (!view) {
            fprintf(stderr, "[METAL] SDL_Metal_CreateView failed: %s\n", SDL_GetError());
            return 0;
        }
        CAMetalLayer* layer = (__bridge CAMetalLayer*)SDL_Metal_GetLayer(view);
        if (!layer) {
            fprintf(stderr, "[METAL] SDL_Metal_GetLayer returned nil\n");
            SDL_Metal_DestroyView(view);
            return 0;
        }

        layer.device = dev;
        layer.pixelFormat = MTLPixelFormatBGRA8Unorm;
        layer.framebufferOnly = YES;
        layer.displaySyncEnabled = NO;
        layer.maximumDrawableCount = 2;

        NSError* err = nil;
        id<MTLLibrary> lib = [dev newLibraryWithSource:kMetalShaderSource options:nil error:&err];
        if (!lib) {
            fprintf(stderr, "[METAL] Shader compilation failed: %s\n",
                    err ? err.localizedDescription.UTF8String : "unknown");
            SDL_Metal_DestroyView(view);
            return 0;
        }

        auto make_cps = [&](NSString* fn_name) -> id<MTLComputePipelineState> {
            id<MTLFunction> fn = [lib newFunctionWithName:fn_name];
            if (!fn) return nil;
            NSError* perr = nil;
            id<MTLComputePipelineState> pso = [dev newComputePipelineStateWithFunction:fn error:&perr];
            if (!pso) {
                fprintf(stderr, "[METAL] Compute PSO %s failed: %s\n",
                        fn_name.UTF8String, perr ? perr.localizedDescription.UTF8String : "unknown");
            }
            return pso;
        };

        id<MTLComputePipelineState> p_conv0   = make_cps(@"artcnn_conv0");
        id<MTLComputePipelineState> p_mid_8x8 = make_cps(@"artcnn_conv_mid_8x8");
        id<MTLComputePipelineState> p_mid_8x1 = make_cps(@"artcnn_conv_mid_8x1");
        id<MTLComputePipelineState> p_mid_4x4 = make_cps(@"artcnn_conv_mid_4x4");
        id<MTLComputePipelineState> p_mid_4x1 = make_cps(@"artcnn_conv_mid_4x1");
        id<MTLComputePipelineState> p_d2s     = make_cps(@"artcnn_d2s_composite");

        id<MTLFunction> vfn = [lib newFunctionWithName:@"present_vert"];
        id<MTLFunction> ffn = [lib newFunctionWithName:@"present_frag"];
        MTLRenderPipelineDescriptor* rpd = [[MTLRenderPipelineDescriptor alloc] init];
        rpd.vertexFunction = vfn;
        rpd.fragmentFunction = ffn;
        rpd.colorAttachments[0].pixelFormat = MTLPixelFormatBGRA8Unorm;
        id<MTLRenderPipelineState> p_pres = [dev newRenderPipelineStateWithDescriptor:rpd error:&err];

        if (!p_conv0 || !p_mid_8x8 || !p_mid_8x1 || !p_mid_4x4 || !p_mid_4x1 || !p_d2s || !p_pres) {
            fprintf(stderr, "[METAL] Pipeline creation failed: %s\n",
                    err ? err.localizedDescription.UTF8String : "unknown");
            SDL_Metal_DestroyView(view);
            return 0;
        }

        g_mtl.device = dev;
        g_mtl.queue = [dev newCommandQueue];
        g_mtl.in_flight_sem = dispatch_semaphore_create(kMaxInFlight);
        g_mtl.window = window;
        g_mtl.metal_view = view;
        g_mtl.layer = layer;
        g_mtl.pso_conv0 = p_conv0;
        g_mtl.pso_mid_8x8 = p_mid_8x8;
        g_mtl.pso_mid_8x1 = p_mid_8x1;
        g_mtl.pso_mid_4x4 = p_mid_4x4;
        g_mtl.pso_mid_4x1 = p_mid_4x1;
        g_mtl.pso_d2s = p_d2s;
        g_mtl.pso_present = p_pres;
        g_mtl.vsync = false;
        g_mtl.pending_drawable = nil;
        g_mtl.upscaled_valid = false;
        g_mtl.upscaled_mode = UPSCALER_MODE_COUNT;
        g_mtl.present_count = 0;
        g_mtl.fps_window_frames = 0;
        g_mtl.fps_window_t0 = CACurrentMediaTime();
        g_mtl.measured_fps = 0.0;

        auto init_model_layers = [&](int idx, uint32_t slices,
                                     const uint16_t* c0_b, size_t c0_b_n,
                                     const uint16_t* c0_w, size_t c0_w_n,
                                     const uint16_t* mb, const uint16_t* mw,
                                     const ArtCNNLayerDesc* descs) {
            g_mtl.models[idx].slices = slices;
            g_mtl.models[idx].conv0_bias   = make_half_buf(dev, c0_b, c0_b_n);
            g_mtl.models[idx].conv0_weight = make_half_buf(dev, c0_w, c0_w_n);
            memcpy(g_mtl.models[idx].mid_layers, descs, sizeof(ArtCNNLayerDesc) * 6);
            for (int li = 0; li < 6; ++li) {
                const ArtCNNLayerDesc& ld = descs[li];
                size_t b_cnt = (size_t)ld.out_slices * 4u;
                size_t w_cnt = (size_t)ld.in_slices * 9u * (size_t)ld.out_slices * 16u;
                g_mtl.models[idx].mid_bias[li]   = make_half_buf(dev, mb + (size_t)ld.bias_offset_h4 * 4u, b_cnt);
                g_mtl.models[idx].mid_weight[li] = make_half_buf(dev, mw + (size_t)ld.weight_offset_h4 * 4u, w_cnt);
            }
        };

        /* Model 0: C4F32 (8 slices) */
        init_model_layers(0, 8,
                          kArtCNN_C4F32_conv0_bias,   sizeof(kArtCNN_C4F32_conv0_bias) / 2,
                          kArtCNN_C4F32_conv0_weight, sizeof(kArtCNN_C4F32_conv0_weight) / 2,
                          kArtCNN_C4F32_mid_bias, kArtCNN_C4F32_mid_weight, kArtCNN_C4F32_mid_layers);

        /* Model 1: C4F16 (4 slices) */
        init_model_layers(1, 4,
                          kArtCNN_C4F16_conv0_bias,   sizeof(kArtCNN_C4F16_conv0_bias) / 2,
                          kArtCNN_C4F16_conv0_weight, sizeof(kArtCNN_C4F16_conv0_weight) / 2,
                          kArtCNN_C4F16_mid_bias, kArtCNN_C4F16_mid_weight, kArtCNN_C4F16_mid_layers);

        if ((int)initial_mode < 0 || (int)initial_mode >= UPSCALER_MODE_COUNT) {
            initial_mode = UPSCALER_ARTCNN_C4F32;
        }
        g_mtl.mode = initial_mode;
        g_mtl.active = true;
        fprintf(stderr, "[METAL] Ready: %s, mode=%s\n",
                dev.name.UTF8String, metal_upscaler_mode_name(g_mtl.mode));
        return 1;
    }
}

extern "C" void metal_upscaler_set_cursor_hidden(int hidden) {
    @autoreleasepool {
        bool want = (hidden != 0);
        if (want && !g_mtl.ns_cursor_hidden) {
            [NSCursor hide];
            g_mtl.ns_cursor_hidden = true;
        } else if (!want && g_mtl.ns_cursor_hidden) {
            [NSCursor unhide];
            g_mtl.ns_cursor_hidden = false;
        }
    }
}

extern "C" double metal_upscaler_now(void) {
    return CACurrentMediaTime();
}

extern "C" void metal_upscaler_arm_latency_probe(double t_event, double t_consume, double t_snapshot, double t_draw) {
    g_mtl.probe.armed = true;
    g_mtl.probe.t_event = t_event;
    g_mtl.probe.t_consume = t_consume;
    g_mtl.probe.t_snapshot = t_snapshot;
    g_mtl.probe.t_draw = t_draw;
}

extern "C" void metal_upscaler_discard_pending(void) {
    @autoreleasepool {
        g_mtl.pending_drawable = nil;
    }
}

extern "C" void metal_upscaler_shutdown(void) {
    @autoreleasepool {
        metal_upscaler_set_cursor_hidden(0);
        if (!g_mtl.active) return;
        g_mtl.active = false;
        metal_upscaler_discard_pending();
        if (g_mtl.queue) {
            id<MTLCommandBuffer> drain = [g_mtl.queue commandBuffer];
            if (drain) {
                [drain commit];
                [drain waitUntilCompleted];
            }
        }
        for (int i = 0; i < kMaxInFlight; ++i) g_mtl.src_tex[i] = nil;
        g_mtl.feat0_tex = nil;
        g_mtl.featA_tex = nil;
        g_mtl.featB_tex = nil;
        g_mtl.subpix_tex = nil;
        g_mtl.upscaled_tex = nil;
        for (int i = 0; i < 2; ++i) {
            g_mtl.models[i].conv0_bias = nil;
            g_mtl.models[i].conv0_weight = nil;
            for (int li = 0; li < 6; ++li) {
                g_mtl.models[i].mid_bias[li] = nil;
                g_mtl.models[i].mid_weight[li] = nil;
            }
        }
        g_mtl.pso_conv0 = nil;
        g_mtl.pso_mid_8x8 = nil;
        g_mtl.pso_mid_8x1 = nil;
        g_mtl.pso_mid_4x4 = nil;
        g_mtl.pso_mid_4x1 = nil;
        g_mtl.pso_d2s = nil;
        g_mtl.pso_present = nil;
        g_mtl.in_flight_sem = nil;
        g_mtl.queue = nil;
        g_mtl.device = nil;
        g_mtl.layer = nil;
        if (g_mtl.metal_view) {
            SDL_Metal_DestroyView(g_mtl.metal_view);
            g_mtl.metal_view = nullptr;
        }
        g_mtl.window = nullptr;
        g_mtl.last_frame.clear();
        g_mtl.tex_w = 0;
        g_mtl.tex_h = 0;
        g_mtl.upscaled_valid = false;
    }
}

extern "C" int metal_upscaler_is_active(void) {
    return g_mtl.active ? 1 : 0;
}

extern "C" void metal_upscaler_set_mode(UpscalerMode mode) {
    if ((int)mode >= 0 && (int)mode < UPSCALER_MODE_COUNT) {
        g_mtl.mode = mode;
        g_mtl.upscaled_valid = false;
    }
}

extern "C" UpscalerMode metal_upscaler_get_mode(void) {
    return g_mtl.mode;
}

extern "C" UpscalerMode metal_upscaler_cycle_mode(void) {
    g_mtl.mode = (UpscalerMode)(((int)g_mtl.mode + 1) % UPSCALER_MODE_COUNT);
    g_mtl.upscaled_valid = false;
    return g_mtl.mode;
}

extern "C" const char* metal_upscaler_mode_name(UpscalerMode mode) {
    switch (mode) {
        case UPSCALER_ARTCNN_C4F32: return "ArtCNN C4F32";
        case UPSCALER_ARTCNN_C4F16: return "ArtCNN C4F16";
        case UPSCALER_NEAREST:      return "Nearest";
        case UPSCALER_BILINEAR:     return "Bilinear";
        default:                    return "Unknown";
    }
}

extern "C" void metal_upscaler_set_vsync(int enabled) {
    g_mtl.vsync = (enabled != 0);
    metal_upscaler_discard_pending();
    if (g_mtl.layer) {
        BOOL ds = g_mtl.vsync ? YES : NO;
        const char* ds_env = getenv("KKND2_DISPLAY_SYNC");
        if (ds_env && ds_env[0]) ds = (ds_env[0] != '0') ? YES : NO;
        g_mtl.layer.displaySyncEnabled = ds;
        g_mtl.layer.maximumDrawableCount = 2;
    }
}

extern "C" int metal_upscaler_get_vsync(void) {
    return g_mtl.vsync ? 1 : 0;
}

extern "C" int metal_upscaler_get_display_hz(void) {
    if (!g_mtl.window) return 60;
    int idx = SDL_GetWindowDisplayIndex(g_mtl.window);
    SDL_DisplayMode dm;
    if (idx >= 0 && SDL_GetCurrentDisplayMode(idx, &dm) == 0 && dm.refresh_rate > 0) {
        return dm.refresh_rate;
    }
    return 60;
}

extern "C" uint64_t metal_upscaler_get_present_count(void) {
    return g_mtl.present_count;
}

extern "C" double metal_upscaler_get_measured_fps(void) {
    return g_mtl.measured_fps;
}

extern "C" int metal_upscaler_wait_vblank(double* out_wait_sec) {
    @autoreleasepool {
        if (out_wait_sec) *out_wait_sec = 0.0;
        if (!g_mtl.active || !g_mtl.window || !g_mtl.layer) return 0;

        int dw = 0, dh = 0;
        SDL_Metal_GetDrawableSize(g_mtl.window, &dw, &dh);
        if (dw <= 0 || dh <= 0) SDL_GetWindowSize(g_mtl.window, &dw, &dh);
        if (dw <= 0 || dh <= 0) return 0;
        if ((int)g_mtl.layer.drawableSize.width != dw || (int)g_mtl.layer.drawableSize.height != dh) {
            g_mtl.pending_drawable = nil;
            g_mtl.layer.drawableSize = CGSizeMake(dw, dh);
        }

        if (!g_mtl.pending_drawable) {
            double t0 = CACurrentMediaTime();
            g_mtl.pending_drawable = [g_mtl.layer nextDrawable];
            double t1 = CACurrentMediaTime();
            if (out_wait_sec) *out_wait_sec = t1 - t0;
        }
        return g_mtl.pending_drawable != nil ? 1 : 0;
    }
}

static void render_internal(int w, int h, bool upload_src, const uint32_t* pixels) {
    @autoreleasepool {
        if (!g_mtl.active || !g_mtl.window || !g_mtl.layer || w <= 0 || h <= 0) return;
        if (!init_textures(w, h)) return;

        int dw = 0, dh = 0;
        SDL_Metal_GetDrawableSize(g_mtl.window, &dw, &dh);
        if (dw <= 0 || dh <= 0) {
            SDL_GetWindowSize(g_mtl.window, &dw, &dh);
        }
        if (dw <= 0 || dh <= 0) return;
        if ((int)g_mtl.layer.drawableSize.width != dw || (int)g_mtl.layer.drawableSize.height != dh) {
            g_mtl.pending_drawable = nil;
            g_mtl.layer.drawableSize = CGSizeMake(dw, dh);
        }

        dispatch_semaphore_wait(g_mtl.in_flight_sem, DISPATCH_TIME_FOREVER);

        id<CAMetalDrawable> drawable = g_mtl.pending_drawable;
        g_mtl.pending_drawable = nil;
        if (drawable && ((int)drawable.texture.width != dw || (int)drawable.texture.height != dh)) {
            drawable = nil;
        }
        if (!drawable) {
            drawable = [g_mtl.layer nextDrawable];
        }
        if (!drawable) {
            dispatch_semaphore_signal(g_mtl.in_flight_sem);
            return;
        }

        int slot = g_mtl.last_uploaded_slot;
        if (upload_src && pixels) {
            slot = (g_mtl.src_slot + 1) % kMaxInFlight;
            g_mtl.src_slot = slot;
            g_mtl.last_uploaded_slot = slot;
            [g_mtl.src_tex[slot] replaceRegion:MTLRegionMake2D(0, 0, (NSUInteger)w, (NSUInteger)h)
                                   mipmapLevel:0
                                     withBytes:pixels
                                   bytesPerRow:(NSUInteger)(w * 4)];
            g_mtl.upscaled_valid = false;
        }

        id<MTLCommandBuffer> cmd = [g_mtl.queue commandBuffer];
        if (!cmd) {
            dispatch_semaphore_signal(g_mtl.in_flight_sem);
            return;
        }
        dispatch_semaphore_t sem = g_mtl.in_flight_sem;
        [cmd addCompletedHandler:^(id<MTLCommandBuffer>) {
            dispatch_semaphore_signal(sem);
        }];

        bool use_artcnn = (g_mtl.mode == UPSCALER_ARTCNN_C4F32 || g_mtl.mode == UPSCALER_ARTCNN_C4F16);
        bool need_compute = use_artcnn && (!g_mtl.upscaled_valid || g_mtl.upscaled_mode != g_mtl.mode || upload_src);
        if (need_compute) {
            const ModelBuffers& m = g_mtl.models[g_mtl.mode == UPSCALER_ARTCNN_C4F32 ? 0 : 1];
            MTLSize tg_conv = MTLSizeMake(16, 8, 1);
            MTLSize grid_conv = MTLSizeMake((NSUInteger)((w + 15) / 16), (NSUInteger)((h + 7) / 8), 1);

            id<MTLComputeCommandEncoder> ce = [cmd computeCommandEncoder];

            /* Pass 0: Conv2D (1 -> 4*slices) */
            Conv0Params p0{ (uint32_t)w, (uint32_t)h, m.slices, 0 };
            [ce setComputePipelineState:g_mtl.pso_conv0];
            [ce setTexture:g_mtl.src_tex[slot] atIndex:0];
            [ce setTexture:g_mtl.feat0_tex     atIndex:1];
            [ce setBytes:&p0 length:sizeof(p0) atIndex:0];
            [ce setBuffer:m.conv0_bias   offset:0 atIndex:1];
            [ce setBuffer:m.conv0_weight offset:0 atIndex:2];
            [ce dispatchThreadgroups:grid_conv threadsPerThreadgroup:tg_conv];

            /* Passes 1..6: Conv2D-1..6 */
            id<MTLTexture> cur_in = g_mtl.feat0_tex;
            for (int li = 0; li < 6; ++li) {
                const ArtCNNLayerDesc& ld = m.mid_layers[li];
                id<MTLTexture> cur_out = (li % 2 == 0) ? g_mtl.featA_tex : g_mtl.featB_tex;
                id<MTLComputePipelineState> pso_mid = nil;
                if (ld.in_slices == 8u) {
                    pso_mid = (ld.out_slices == 8u) ? g_mtl.pso_mid_8x8 : g_mtl.pso_mid_8x1;
                } else {
                    pso_mid = (ld.out_slices == 4u) ? g_mtl.pso_mid_4x4 : g_mtl.pso_mid_4x1;
                }
                MidParams mp{ (uint32_t)w, (uint32_t)h, ld.use_relu, ld.use_skip };
                [ce setComputePipelineState:pso_mid];
                [ce setTexture:cur_in           atIndex:0];
                [ce setTexture:g_mtl.feat0_tex  atIndex:1];
                [ce setTexture:cur_out          atIndex:2];
                [ce setTexture:g_mtl.subpix_tex atIndex:3];
                [ce setBytes:&mp length:sizeof(mp) atIndex:0];
                [ce setBuffer:m.mid_bias[li]   offset:0 atIndex:1];
                [ce setBuffer:m.mid_weight[li] offset:0 atIndex:2];
                [ce dispatchThreadgroups:grid_conv threadsPerThreadgroup:tg_conv];
                cur_in = cur_out;
            }

            /* Pass 7: Depth-to-Space + BT.709 Catmull-Rom chroma reconstruction (2*w x 2*h) */
            MTLSize tg_up = MTLSizeMake(16, 16, 1);
            MTLSize grid_up = MTLSizeMake((NSUInteger)((w * 2 + 15) / 16), (NSUInteger)((h * 2 + 15) / 16), 1);
            [ce setComputePipelineState:g_mtl.pso_d2s];
            [ce setTexture:g_mtl.src_tex[slot] atIndex:0];
            [ce setTexture:g_mtl.subpix_tex    atIndex:1];
            [ce setTexture:g_mtl.upscaled_tex  atIndex:2];
            [ce dispatchThreadgroups:grid_up threadsPerThreadgroup:tg_up];

            [ce endEncoding];
            g_mtl.upscaled_valid = true;
            g_mtl.upscaled_mode = g_mtl.mode;
        }

        /* Aspect-preserving fullscreen present pass */
        double win_ar = (double)dw / (double)dh;
        double game_ar = (double)w / (double)h;
        float sx = 1.0f, sy = 1.0f;
        if (win_ar > game_ar) {
            sx = (float)(game_ar / win_ar);
        } else if (win_ar < game_ar) {
            sy = (float)(win_ar / game_ar);
        }

        MTLRenderPassDescriptor* rpd = [MTLRenderPassDescriptor renderPassDescriptor];
        rpd.colorAttachments[0].texture = drawable.texture;
        rpd.colorAttachments[0].loadAction = MTLLoadActionClear;
        rpd.colorAttachments[0].storeAction = MTLStoreActionStore;
        rpd.colorAttachments[0].clearColor = MTLClearColorMake(0.0, 0.0, 0.0, 1.0);

        PresentUniforms pu{
            sx, sy,
            (g_mtl.mode == UPSCALER_NEAREST) ? 0u : 1u,
            0u
        };
        id<MTLRenderCommandEncoder> re = [cmd renderCommandEncoderWithDescriptor:rpd];
        [re setRenderPipelineState:g_mtl.pso_present];
        [re setVertexBytes:&pu length:sizeof(pu) atIndex:0];
        [re setFragmentBytes:&pu length:sizeof(pu) atIndex:0];
        [re setFragmentTexture:(use_artcnn ? g_mtl.upscaled_tex : g_mtl.src_tex[slot]) atIndex:0];
        [re drawPrimitives:MTLPrimitiveTypeTriangleStrip vertexStart:0 vertexCount:4];
        [re endEncoding];

        if (g_mtl.probe.armed) {
            LatencyProbe pr = g_mtl.probe;
            g_mtl.probe.armed = false;
            double t_commit = CACurrentMediaTime();
            id<MTLCommandBuffer> cmd_ref = cmd;
            [drawable addPresentedHandler:^(id<MTLDrawable> d) {
                double pres = d.presentedTime;
                double gpu_ms = (cmd_ref.GPUEndTime - cmd_ref.GPUStartTime) * 1000.0;
                if (pres <= 0.0) {
                    fprintf(stderr, "[LAT] frame dropped (no presentedTime)\n");
                    return;
                }
                fprintf(stderr,
                    "[LAT] wait-for-tick=%.1fms sim=%.1fms draw+gpu+vblank=%.1fms (cpu-draw=%.1fms gpu=%.1fms) total=%.1fms\n",
                    (pr.t_consume - pr.t_event) * 1000.0,
                    (pr.t_snapshot - pr.t_consume) * 1000.0,
                    (pres - pr.t_snapshot) * 1000.0,
                    (t_commit - pr.t_draw) * 1000.0,
                    gpu_ms,
                    (pres - pr.t_event) * 1000.0);
            }];
        }

        [cmd presentDrawable:drawable];
        [cmd commit];

        g_mtl.present_count++;
        g_mtl.fps_window_frames++;
        double now = CACurrentMediaTime();
        double dt = now - g_mtl.fps_window_t0;
        if (dt >= 1.0) {
            g_mtl.measured_fps = (double)g_mtl.fps_window_frames / dt;
            g_mtl.fps_window_frames = 0;
            g_mtl.fps_window_t0 = now;
        }
    }
}

extern "C" void metal_upscaler_present(const uint32_t* bgra_pixels, int w, int h) {
    if (!g_mtl.active || !bgra_pixels || w <= 0 || h <= 0) return;
    size_t n = (size_t)w * (size_t)h;
    if (g_mtl.last_frame.size() != n) g_mtl.last_frame.resize(n);
    memcpy(g_mtl.last_frame.data(), bgra_pixels, n * sizeof(uint32_t));
    g_mtl.last_w = w;
    g_mtl.last_h = h;
    render_internal(w, h, true, bgra_pixels);
}

extern "C" void metal_upscaler_represent(void) {
    if (!g_mtl.active || g_mtl.last_w <= 0 || g_mtl.last_h <= 0 || g_mtl.last_frame.empty()) return;
    render_internal(g_mtl.last_w, g_mtl.last_h, false, nullptr);
}
