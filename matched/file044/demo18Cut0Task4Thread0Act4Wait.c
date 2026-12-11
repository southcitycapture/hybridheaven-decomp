#include "context.h"
s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo18Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        demoMotionBlend(0, 0x01B80031, 0, 0, 30.0f);
        return 5;
    }
    return 4;
}
