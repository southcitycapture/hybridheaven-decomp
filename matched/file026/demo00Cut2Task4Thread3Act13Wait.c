#include "common.h"

extern void demoTaskSignal(s32 arg0);

s32 demo00Cut2Task4Thread3Act13Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x0622623A) != 0) {
        return 0xE;
    }
    demoTaskSignal(4);
    return 0xD;
}
