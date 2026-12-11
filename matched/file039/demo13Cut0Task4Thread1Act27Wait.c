#include "common.h"

extern s32 demoMotionBlend(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo13Cut0Task4Thread1Act27Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB8A19F) != 0) {
        demoMotionBlend(1, 0x0348006F, 0, 0, 3.0f);
        return 0x1C;
    }
    return 0x1B;
}
