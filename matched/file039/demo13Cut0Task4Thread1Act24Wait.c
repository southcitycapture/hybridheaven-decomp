#include "context.h"

s32 demo13Cut0Task4Thread1Act24Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x0348006A, 0, 0, 3.0f);
        D_801EA7AC = 0;
        return 0x19;
    }
    return 0x18;
}
