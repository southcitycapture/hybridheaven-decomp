#include "context.h"

s32 demo03Cut0Task4Thread0Act16Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x7704C0) != 0) {
        demoMotionSet(0, 0x0168001F, 0, 0x102, 2.0f);
        demoTimerStart(4, 0);
        return 0x11;
    }
    return 0x10;
}
