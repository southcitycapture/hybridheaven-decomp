#include "common.h"

extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern u8 *gDemoTask4Obj;

s32 demo01Cut0Task4Thread2Act52Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = 19.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = -20.5f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(gDemoTask4Obj + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1333;
        demoMotionSet(2, 0x03200000, 0, 1, 1.0f);
        return 0x35;
    }
    return 0x34;
}
