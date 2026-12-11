#include "context.h"

s32 demo22Cut0Task3Thread2Act9(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 2, 8) != 0) {
        demoFrameTimerStop(3, 2);
        demoFrameTimerStart(3, 2);
        return 10;
    }
    return 9;
}
