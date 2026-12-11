#include "context.h"
extern s32 demoTimeElapsed(u64);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
void demo01Actor32SetPropVisible();
extern u8 func_801DAAF0[];

s32 demo01Cut0Task4Thread2Act36Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x19F0A0) != 0) {
        demo01Actor32SetPropVisible(1);
        demoMotionSet(2, 0x0320000E, 0, 0, 2.0f);
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x24) + 0x2C) + 0x12) = 0x1D79;
        return 0x25;
    }
    return 0x24;
}
