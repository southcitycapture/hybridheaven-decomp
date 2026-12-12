#include "common.h"

extern u8 gDemoTask4Obj[];

s32 demo25Cut0Task4Thread3Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1C22260) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 4) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 0xC) = 95.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)gDemoTask4Obj + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 0x12) = 0x1000;
        return 0xC;
    }
    return 0xB;
}
