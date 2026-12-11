#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo14Cut0Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x325A9F) != 0) {
        demoMotionBlend(0, 0x03480043, 0, 0, 5.0f);
        return 7;
    }
    return 6;
}
