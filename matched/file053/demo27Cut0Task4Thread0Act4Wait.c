#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDA3360) != 0) {
        demoMotionBlend(0, 0x0348007A, 0, 0, 50.0f);
        return 5;
    }
    return 4;
}
