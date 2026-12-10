#include "context.h"

extern s32 D_801FB9C8;

s32 demo00Cut3Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01BC07DF) != 0) {
        D_801FB9C8 = 0;
        return 0xC;
    }
    return 0xB;
}
