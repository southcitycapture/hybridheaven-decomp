#include "common.h"

extern s32 D_801F34DC;

s32 demo07Cut1Task4Thread1Act14Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_801F34DC = 0;
        return 0xF;
    }
    return 0xE;
}
