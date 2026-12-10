#include "common.h"

extern s32 D_801EA7A0;
extern s32 D_801EA7A4;

s32 demo20Cut0Task3Thread3Act1Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xADF33F) != 0) {
        D_801EA7A0 = 1;
        D_801EA7A4 = 0;
        return 2;
    }
    return 1;
}
