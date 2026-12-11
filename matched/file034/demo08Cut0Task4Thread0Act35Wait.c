#include "context.h"

s32 demo08Cut0Task4Thread0Act35Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x011BD040) != 0) {
        demoMotionSet(0, 0x0190002B, 0, 0, 1.0f);
        return 0x24;
    }
    return 0x23;
}
