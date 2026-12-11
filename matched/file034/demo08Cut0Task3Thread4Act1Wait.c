#include "common.h"

void demoTimerStart(s32 arg0, s32 arg1);

s32 demo08Cut0Task3Thread4Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoTimerStart(3, 4);
        return 0x2;
    }
    return 0x1;
}
