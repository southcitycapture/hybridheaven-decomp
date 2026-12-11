#include "context.h"
extern s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
extern void demoFrameTimerStop(s32 a0, s32 a1);

s32 demo23Cut0Task3Thread1Act3(s32 arg0, s32 arg1) {
    if (demoFrameTimerElapsed(3, 1, 5) != 0) {
        demoFrameTimerStop(3, 1);
        demoFrameTimerStart(3, 1);
        return 4;
    }
    return 3;
}
