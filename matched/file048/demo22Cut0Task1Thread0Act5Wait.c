#include "context.h"

s32 demo22Cut0Task1Thread0Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7DF) != 0) {
        demoFrameTimerStart(1, 0);
        return 6;
    }
    return 5;
}
