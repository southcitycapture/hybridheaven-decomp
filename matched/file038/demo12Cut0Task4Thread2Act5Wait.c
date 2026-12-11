#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo12Cut0Task4Thread2Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xACEED5) != 0) {
        demoMotionBlend(2, 0x03480065, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
