#include "common.h"
#include "known.h"

extern s32 demoFrameTimerStart(s32 arg0, s32 arg1);

s32 demo27Cut0Task3Thread1Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x325A9F) != 0) {
        demoFrameTimerStart(3, 1);
        return 2;
    }
    return 1;
}
