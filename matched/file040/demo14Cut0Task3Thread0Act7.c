#include "common.h"

extern void **gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
s32 demo14Cut0Task3Thread0Act7(s32 arg0, s32 arg1) {
    f32 time = 4.0f;

    if (demoTimerElapsed(3, 0, time) != 0) {
        demoTimerStop(3, 0);
        return 8;
    }
    *(f32 *) (*(s32 *) ((s32) *(s32 *) gDemoMeshDobjs + 0x30) + 8) = (f32) ((((f32) (func_80034C24(demoTimerGetMicros(3, 0)) / 1000000.0) / time) * 121.0f) + 147.0f);
    return 7;
}
