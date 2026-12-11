#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo10Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x90F560) != 0) {
        demoMotionBlend(1, 0x01B8003E, 0, 0, 5.0f);
        return 4;
    }
    return 3;
}
