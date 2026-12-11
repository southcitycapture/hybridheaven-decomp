#include "context.h"

s32 demo22Cut0Task3Thread10Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02285E3C) != 0) {
        demoFrameTimerStart(3, 0xD);
        return 2;
    }
    return 1;
}
