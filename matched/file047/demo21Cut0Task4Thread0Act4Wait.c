#include "context.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo21Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6F63A0) != 0) {
        demoMotionBlend(0, 0x03480051, 0, 0, 10.0f);
        return 5;
    }
    return 4;
}
