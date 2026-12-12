#include "context.h"

extern u8 gDemoTask4Obj[];

s32 demo11Cut0Task4Thread0Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xC7E3E0) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0x4) = 9.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x24) + 0x2C) + 0xC) = -2.0f;
        demoMotionSet(0, 0x01680040, 0, 0x1100, 1.0f);
        demoTimerStart(4, 0);
        return 0xF;
    }
    return 0xE;
}
