#include "common.h"

extern s32 D_801F362C;

s32 demo07Cut1Task4Thread2Act43Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0) != 0) {
        D_801F362C = 0;
        return 0x2C;
    }
    return 0x2B;
}
