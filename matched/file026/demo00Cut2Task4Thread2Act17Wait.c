#include "context.h"

extern f32 D_801FC8D4;

s32 demo00Cut2Task4Thread2Act17Wait(s32 arg0, s32 arg1) {
    u8 **pp;

    if (demoTimeElapsed(0x06670C5A) != 0) {
        pp = (u8 **)&gDemoTask4Obj;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x4) = -197.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0xC) = (-5.5999999f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*pp + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x800;
        demoMotionSet(2, 0x02A80007, 0, 0x100, 3.0f);
        return 0x12;
    }
    return 0x11;
}
