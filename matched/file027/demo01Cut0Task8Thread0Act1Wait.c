#include "context.h"

s32 demo01Cut0Task8Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (D_801F45A4 == 0) {
        goto case0;
    }
    if (D_801F45A4 == 1) {
        goto case1;
    }
    return 1;
case0:
    if (demoTimeElapsed(0x53EC60) != 0) {
        demoSoundPlay(0x158);
        D_801F45A4 = 1;
    }
    goto done;
case1:
    return 2;
done:
    return 1;
}
