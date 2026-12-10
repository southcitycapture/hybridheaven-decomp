#include "common.h"

extern s32 D_801F2CD8;

s32 demo07Cut0Task4Thread0Act6Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xD59F80) != 0) {
        D_801F2CD8 = 0;
        return 7;
    }
    return 6;
}
