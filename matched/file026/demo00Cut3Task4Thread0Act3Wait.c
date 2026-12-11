#include "common.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo00Cut3Task4Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2F4D60) != 0) {
        demoMotionSet(0, 0x01B80017, 0, 0x100, 6.0f);
        return 4;
    }
    return 3;
}
