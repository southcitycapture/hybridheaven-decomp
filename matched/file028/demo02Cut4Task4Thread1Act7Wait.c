#include "context.h"

s32 demo02Cut4Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2625A0) != 0) {
        demoMotionSet(1, 0x03200026, 0, 1, 3.0f);
        return 8;
    }
    return 7;
}
