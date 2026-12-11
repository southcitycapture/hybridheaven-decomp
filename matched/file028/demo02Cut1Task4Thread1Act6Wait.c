#include "context.h"

s32 demo02Cut1Task4Thread1Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x632EA0) != 0) {
        demoMotionSeqReset(1);
        return 7;
    }
    return 6;
}
