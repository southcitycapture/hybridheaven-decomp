#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo22Cut0Task4Thread0Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0189AD3F) != 0) {
        demoMotionBlend(0, 0x0348005E, 0, 0, 5.0f);
        return 0x19;
    }
    return 0x18;
}
