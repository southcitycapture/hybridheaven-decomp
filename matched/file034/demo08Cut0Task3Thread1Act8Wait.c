#include "common.h"
#include "functions.h"

void demoTimerStart(s32 arg0, s32 arg1);

s32 demo08Cut0Task3Thread1Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoTimerStart(3, 1);
        return 9;
    }
    return 8;
}
