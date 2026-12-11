#include "context.h"

s32 demo08Cut0Task3Thread3Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xBEBC20) != 0) {
        demoTimerStart(3, 3);
        return 9;
    }
    return 8;
}
