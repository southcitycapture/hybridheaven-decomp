#include "context.h"

extern s32 D_801D8D60;

s32 demo00Cut1Task6Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x6CB0B50) != 0) {
        D_8038C97C(D_801D8D60, 0, 0, 0, 0x1E, 0, 1);
        return 0xB;
    }
    return 0xA;
}
