#include "context.h"

s32 demo18Cut0Task3Thread7Act16(s32 arg0, s32 arg1) {
    f32 fraction;
    if (demoFrameTimerElapsed(3, 7, 5) != 0) {
        demoFrameTimerStop(3, 7);
        gDemoMeshDobjs->unk1C->unk22 = 0;
        return 0x11;
    }
    fraction = (f32) (u32) demoFrameTimerGet(3, 7) / 5.0f;
    gDemoMeshDobjs->unk1C->unk30->unk4B = (u32) ((-255.0f * fraction) + 255.0f);
    return 0x10;
}
