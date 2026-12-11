#include "context.h"

extern s32 D_80206CC8;

s32 demo02Cut1Task8Thread0Act7(s32 arg0, s32 arg1) {
    if (D_80206CC8 == 0) {
        goto case0;
    }
    if (D_80206CC8 == 1) {
        goto case1;
    }
    return 7;
case0:
    demoTimerStart(8, 0);
    D_80206CC8 = 1;
    goto done;
case1:
    if (demoTimerElapsed(8, 0, 1.5f) != 0) {
        demoSoundPlay(0x169);
        demoTimerStop(8, 0);
        return 8;
    }
done:
    return 7;
}
