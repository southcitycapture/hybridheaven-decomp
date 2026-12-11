#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);

s32 demo12Cut0Task4Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7A1200) != 0) {
        demoMotionBlend(0, 0x0348005F, 0, 0, 3.0f);
        return 6;
    }
    return 5;
}
