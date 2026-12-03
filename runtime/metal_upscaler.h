#ifndef KKND2_METAL_UPSCALER_H
#define KKND2_METAL_UPSCALER_H

#include <stdint.h>

struct SDL_Window;

#ifdef __cplusplus
extern "C" {
#endif

typedef enum UpscalerMode {
    UPSCALER_ARTCNN_C4F32 = 0,
    UPSCALER_ARTCNN_C4F16 = 1,
    UPSCALER_NEAREST      = 2,
    UPSCALER_BILINEAR     = 3,
    UPSCALER_MODE_COUNT   = 4
} UpscalerMode;

int          metal_upscaler_init(struct SDL_Window* window, UpscalerMode initial_mode);
void         metal_upscaler_shutdown(void);
int          metal_upscaler_is_active(void);
void         metal_upscaler_set_mode(UpscalerMode mode);
UpscalerMode metal_upscaler_get_mode(void);
UpscalerMode metal_upscaler_cycle_mode(void);
const char*  metal_upscaler_mode_name(UpscalerMode mode);
void         metal_upscaler_present(const uint32_t* bgra_pixels, int w, int h);
void         metal_upscaler_represent(void);
void         metal_upscaler_set_vsync(int enabled);
int          metal_upscaler_get_vsync(void);
int          metal_upscaler_get_display_hz(void);
uint64_t     metal_upscaler_get_present_count(void);
double       metal_upscaler_get_measured_fps(void);
int          metal_upscaler_wait_vblank(double* out_wait_sec);
void         metal_upscaler_discard_pending(void);
void         metal_upscaler_set_cursor_hidden(int hidden);
double       metal_upscaler_now(void);
void         metal_upscaler_arm_latency_probe(double t_event, double t_consume, double t_snapshot, double t_draw);

#ifdef __cplusplus
}
#endif

#endif
