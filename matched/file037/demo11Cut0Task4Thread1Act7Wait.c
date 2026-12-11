#include "context.h"

extern s32 D_801E6AB8;

s32 demo11Cut0Task4Thread1Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF8B7E1) != 0) {
        demoMotionSet(1, 0x0348008E, 0, 0, 2.0f);
        D_801E6AB8 = 0;
        return 8;
    }
    return 7;
}
