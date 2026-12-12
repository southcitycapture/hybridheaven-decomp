#include "context.h"
extern struct demo18Cut0Task3Thread7Act5_Obj *gDemoMeshDobjs;

extern s32 demoFrameTimerElapsed(s32, s32, s32);
extern void demoFrameTimerStop(s32, s32);
extern s32 demoFrameTimerGet(s32, s32);

s32 demo18Cut0Task3Thread4Act6(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 temp_ft4;
    u32 temp_v0;

    if (demoFrameTimerElapsed(3, 4, 0xA) != 0) {
        demoFrameTimerStop(3, 4);
        return 7;
    }
    temp_v0 = demoFrameTimerGet(3, 4);
    var_ft1 = (f32) temp_v0;
    temp_ft4 = var_ft1 / 10.0f;
    *(f32 *) (*(u8 **) (gDemoMeshDobjs->unk10 + 0x30) + 0xC) = 17.0f * temp_ft4;
    return 6;
}
