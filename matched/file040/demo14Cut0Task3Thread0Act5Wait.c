#include "context.h"

s32 demo14Cut0Task3Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01F7080B) != 0) {
        demoTimerStart(3, 0);
        return 6;
    }
    return 5;
}
