#include "common.h"

extern s32 demoTimeElapsed(u64 time);

s32 demo00Cut2Task4Thread1Act25Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x07399E9A) != 0) {
        return 0x1A;
    }
    if (demoTimeElapsed(0x071E275A) != 0) {
        return 0x19;
    }
    if (demoTimeElapsed(0x06FFA2DA) != 0) {
        return 0x19;
    }
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        return 0x19;
    }
    return 0x19;
}
