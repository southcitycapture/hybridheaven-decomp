#include "common.h"

extern s32 D_801E7144;

s32 demo23Cut0Task4Thread0Act11Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2DC6C0) != 0) {
        D_801E7144 = 0;
        return 0xC;
    }
    return 0xB;
}
