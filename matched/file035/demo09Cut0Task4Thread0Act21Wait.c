#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo09Cut0Task4Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01F16FBE) != 0) {
        demoMotionBlend(0, 0x03480058, 0, 0, 5.0f);
        return 0x16;
    }
    return 0x15;
}
