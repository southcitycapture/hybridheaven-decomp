#include "context.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo11Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8ADAE0) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = -42.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 9.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = 42.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0xB3E;
        demoMotionBlend(1, 0x02A80032, 0, 0, 5.0f);
        return 4;
    }
    return 3;
}
