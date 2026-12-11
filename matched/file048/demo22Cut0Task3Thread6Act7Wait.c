#include "context.h"

s32 demo22Cut0Task3Thread6Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01EB553C) != 0) {
        demoFrameTimerStart(3, 6);
        return 8;
    }
    func_801E5C00();
    return 7;
}
