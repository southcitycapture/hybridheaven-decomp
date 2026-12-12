#include "common.h"

s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
void demoFrameTimerStop(s32 a0, s32 a1);
s32 demoFrameTimerGet(s32 a0, s32 a1);




extern struct demo27Cut0Task3Thread0Act9_Struct0 *gDemoMeshDobjs;

s32 demo27Cut0Task3Thread0Act9(s32 arg0, s32 arg1) {
    f32 var_ft1;
    f32 var_ft0;
    u32 temp_v0;

    temp_v0 = demoFrameTimerGet(3, 0);
    var_ft1 = (f32) temp_v0;
    var_ft0 = var_ft1 / 10.0f;
    gDemoMeshDobjs->unk24->unk30->unk4 = 20.0f * var_ft0;
    if (demoFrameTimerElapsed(3, 0, 0xA) != 0) {
        demoFrameTimerStop(3, 0);
        return 0xA;
    }
    return 9;
}
