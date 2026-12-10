#include "common.h"

extern s32 D_801E8D50;

s32 demo08Cut0Task4Thread0Act7Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x419CE0) != 0) {
        D_801E8D50 = 0;
        return 8;
    }
    return 7;
}
