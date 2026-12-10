#include "context.h"

extern s32 D_801E9FFC;

s32 demo22Cut0Task4Thread0Act41Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xF4240) != 0) {
        D_801E9FFC = 0;
        return 0x2A;
    }
    return 0x29;
}
