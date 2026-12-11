#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo12Cut0Task4Thread1Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x68C6EA) != 0) {
        demoMotionBlend(1, 0x0348008B, 0, 0, 5.0f);
        return 0x12;
    }
    return 0x11;
}
