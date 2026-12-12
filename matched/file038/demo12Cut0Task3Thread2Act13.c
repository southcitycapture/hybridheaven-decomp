#include "context.h"

extern f64 D_801E7260;
extern f32 D_801E7268;

s32 demo12Cut0Task3Thread2Act13(s32 arg0, s32 arg1) {
    u64 temp_ret;

    if (demoTimerElapsed(3, 2, 0.7666664f) != 0) {
        demoTimerStop(3, 2);
        return 0xE;
    }
    temp_ret = demoTimerGetMicros(3, 2);
    gDemoMeshDobjs->unk8->unk30->unk8 = (f32) ((((f32) (func_80034C24(temp_ret) / (1000000.0))) / (0.7666664123535156f)) * -102.0f + -116.0f);
    return 0xD;
}
