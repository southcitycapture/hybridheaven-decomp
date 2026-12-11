#include "common.h"

s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 demo08Cut0Task4Thread2Act33Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x012B1280) != 0) {
        demoMotionBlend(2, 0x01900016, 0, 0x1000, 15.0f);
        return 0x22;
    }
    return 0x21;
}
