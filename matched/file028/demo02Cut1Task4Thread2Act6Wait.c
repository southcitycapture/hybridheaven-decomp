#include "common.h"

extern void demoMotionSeqReset(s32);

s32 demo02Cut1Task4Thread2Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6ACFC0) != 0) {
        demoMotionSeqReset(2);
        return 7;
    }
    return 6;
}
