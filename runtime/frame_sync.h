#ifndef KKND2_FRAME_SYNC_H
#define KKND2_FRAME_SYNC_H

#ifdef __cplusplus
extern "C" {
#endif

void frame_sync_set_enabled(int enabled);
void frame_sync_reset(void);

/* Optional input->display latency probe (enabled with env KKND2_LAT_TRACE=1). */
void frame_sync_note_input_event(void);
void frame_sync_note_input_consumed(void);

#ifdef __cplusplus
}
#endif

#endif
