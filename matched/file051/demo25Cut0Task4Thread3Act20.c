#include "context.h"

extern void *demoGetTask(s32 arg0);
extern s32 demo25Actor11DIsAtMotionFrame(s32 arg0, s32 arg1);
extern void demoSoundPlayAt(f32 arg0, f32 arg1, s32 arg2, s32 arg3, f32 arg4, f32 arg5);
extern f32 D_801E794C;

s32 demo25Cut0Task4Thread3Act20(s32 arg0, s32 arg1) {
    void *temp_v0;

    if ((((s32 *) demoGetTask(6))[3] < 8) && ((demo25Actor11DIsAtMotionFrame(0x01B80047, 6) != 0) || (demo25Actor11DIsAtMotionFrame(0x01B80047, 0x24) != 0))) {
        temp_v0 = ((void **) ((void **) ((void **) ((void **) ((void **) ((void **) func_801DAAF0[9])[2])[2])[2])[2])[9])[11];
        demoSoundPlayAt(((f32 *) temp_v0)[1], ((f32 *) temp_v0)[2], ((s32 *) temp_v0)[3], 0x654, 1.20000005f, 1.0f);
    }
    return 0x14;
}
