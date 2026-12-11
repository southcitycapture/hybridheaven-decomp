#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo09Cut0Task4Thread0Act19Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01D2EB3E) != 0) {
        demoMotionBlend(0, 0x0348005A, 0, 0, 25.0f);
        return 0x14;
    }
    return 0x13;
}
