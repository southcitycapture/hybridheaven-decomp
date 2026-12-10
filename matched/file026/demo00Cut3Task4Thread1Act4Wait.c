#include "context.h"

extern s32 D_801FBA50;

s32 demo00Cut3Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FBA50 = 0;
        return 0x5;
    }
    return 0x4;
}
