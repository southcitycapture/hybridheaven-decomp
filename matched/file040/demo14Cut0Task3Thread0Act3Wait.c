#include "context.h"

s32 demo14Cut0Task3Thread0Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed((u64) 0x014EAD16) != 0) {
        demoTimerStart(3, 0);
        return 4;
    }
    return 3;
}
