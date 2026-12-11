#include "context.h"

s32 demo15Cut0Task4Thread0Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        demoTimerStart(4, 0);
        return 14;
    }
    return 13;
}
