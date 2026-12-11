#include "context.h"

s32 demo03Cut0Task4Thread1Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoMotionSet(1, 0x03480052, 0, 0x100, 2.0f);
        demoTimerStart(4, 1);
        return 0xE;
    }
    return 0xD;
}
