#include "context.h"
extern struct demo22Cut0Task3Thread5Act4_P *gDemoMeshDobjs;
extern void demoFrameTimerStart(s32, s32);
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);
extern u32 demoFrameTimerGet(s32 a0, s32 a1);

s32 demo22Cut0Task3Thread2Act2(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_ft4;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 2, 0xA) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 3;
    }
    temp_v0 = demoFrameTimerGet(3, 2);
    var_ft1 = (f32) temp_v0;
    temp_ft4 = var_ft1 / 10.0f;
    ((DObj **)gDemoMeshDobjs)[3]->sdata->z = (-3.0f * temp_ft4) + 68.0f;
    return 2;
}
