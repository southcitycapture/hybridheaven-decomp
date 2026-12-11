#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo06Cut0Task4Thread3Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        demoMotionSet(3, 0x02A80002, 0, 0, 12.0f);
        return 9;
    }
    return 8;
}
