#include "context.h"

s32 demo11Cut0Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    u8 *v0;

    if (demoTimeElapsed(0xEAFC40) != 0) {
        v0 = gDemoTask4Obj;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = -62.5f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 9.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 64.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)v0 + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1800;
        demoMotionSet(1, 0x0348008E, 0, 1, 1.0f);
        return 7;
    }
    return 6;
}
