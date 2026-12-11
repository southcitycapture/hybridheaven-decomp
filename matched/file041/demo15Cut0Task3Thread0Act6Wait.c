#include "context.h"

s32 demo15Cut0Task3Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x112A880) != 0) {
        demoTimerStart(3, 0);
        return 7;
    }
    return 6;
}
