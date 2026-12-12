#include "common.h"

extern void demoFrameTimerStart(s32 arg0, s32 arg1);
extern void demo26Task4ModelJitterX(void);

s32 demo26Cut0Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xAC6CA0) != 0) {
        demoFrameTimerStart(4, 1);
        return 5;
    }
    demo26Task4ModelJitterX();
    return 4;
}
