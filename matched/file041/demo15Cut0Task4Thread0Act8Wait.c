#include "context.h"
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

extern s32 D_801E81C8;

s32 demo15Cut0Task4Thread0Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(0, 0x03480049, 0, 0, 5.0f);
        D_801E81C8 = 0;
        return 9;
    }
    return 8;
}
