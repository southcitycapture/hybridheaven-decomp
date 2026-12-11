#include "common.h"

#include "known.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo19Cut1Task4Thread0Act9Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 3.0f);
        return 0xA;
    }
    return 9;
}
