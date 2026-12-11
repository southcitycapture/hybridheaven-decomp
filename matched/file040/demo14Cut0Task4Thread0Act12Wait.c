#include "common.h"
#include "functions.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo14Cut0Task4Thread0Act12Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x50DF20) != 0) {
        demoMotionBlend(0, 0x03480044, 0, 0, 2.0f);
        return 0xD;
    }
    return 0xC;
}
