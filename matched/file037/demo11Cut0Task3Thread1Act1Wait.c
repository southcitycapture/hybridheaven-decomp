#include "context.h"
s32 demoTimeElapsed(u64 time);

s32 demo11Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        demoTimerStart(3, 1);
        return 2;
    }
    return 1;
}
