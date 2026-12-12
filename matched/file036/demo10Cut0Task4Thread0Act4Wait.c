#include "common.h"

extern struct demo10Cut0Task4Thread1Act1_Sub gDemoTask4Obj;
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
s32 demo10Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2371E4B) != 0) {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 4) = 47.0999985f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 8) = 0.0f;
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 12) = -96.0f;
        *(s16 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)&gDemoTask4Obj + 8) + 0x24) + 0x2C) + 18) = 0;
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 5;
    }
    return 4;
}
