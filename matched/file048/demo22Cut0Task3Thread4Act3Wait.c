#include "context.h"

s32 demo22Cut0Task3Thread4Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xE1D480) != 0) {
        demoFrameTimerStart(3, 4);
        return 4;
    }
    return 3;
}
