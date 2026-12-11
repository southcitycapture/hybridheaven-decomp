#include "context.h"

s32 demo25Cut0Task3Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x8A58AA) != 0) {
        demoFrameTimerStart(3, 0);
        demoSoundPlay(0x201);
        return 5;
    }
    return 4;
}
