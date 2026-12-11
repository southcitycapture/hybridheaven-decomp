#include "context.h"

s32 demo20Cut0Task4Thread1Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionBlend(1, 0x02A80067, 0, 0, 1.0f);
        return 0x12;
    }
    return 0x11;
}
