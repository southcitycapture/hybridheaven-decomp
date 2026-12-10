#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern s32 func_801C3DC8(void *arg0, s32 arg1, s32 arg2, s32 arg3, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5);
extern void obj044Pause();
void obj044CamApproach(void *arg0, s32 arg1) {
    s32 *temp_v0;

    temp_v0 = ((s32 **)arg0)[0x24 / 4][0x30 / 4];
    if (func_801C3DC8(arg0, ((s32 *)arg0)[0x90 / 4], ((s32 *)arg0)[0x94 / 4], ((s32 *)arg0)[0x98 / 4], ((f32 *)temp_v0)[1], ((f32 *)temp_v0)[2] + 3.0f, ((f32 *)temp_v0)[3], 0.200000003f, 35.0f) == 0) {
        gobjSetMidProc(arg0, obj044Pause);
    }
}
