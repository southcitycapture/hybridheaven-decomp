#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo17Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x5572FF) != 0) {
        demoMotionSet(1, 0x03480012, 0, 0x10, 5.0f);
        return 4;
    }
    return 3;
}
