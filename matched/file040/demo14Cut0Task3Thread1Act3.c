#include "common.h"

extern void **gDemoMeshDobjs;
extern f64 func_80034C24();
extern s32 demoTimerElapsed(s32, s32, f32);
extern void demoTimerStop(s32 a0, s32 a1);
extern u64 demoTimerGetMicros(s32 a0, s32 a1);
extern void demoSoundPlay(s32 a0);
s32 demo14Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    if (demoTimerElapsed(3, 1, 9.033333f) != 0) {
        demoTimerStop(3, 1);
        demoSoundPlay(0x243);
        return 4;
    }
    ((DObj **)gDemoMeshDobjs)[1]->sdata->y = (f32) ((((f32) (func_80034C24(demoTimerGetMicros(3, 1)) / 1000000.0)) / 9.03333282f) * -120.0f + 145.0f);
    return 3;
}
