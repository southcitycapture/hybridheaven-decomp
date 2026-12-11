#include "context.h"

extern void demoSoundPlay();
extern s32 D_80206CC8;

s32 demo02Cut1Task8Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (D_80206CC8 == 0) {
        goto body;
    }
    if (D_80206CC8 == 1) {
        goto ret2;
    }
    return 1;
body:
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoSoundPlay(0x166);
        D_80206CC8 = 1;
    }
    goto ret1;
ret2:
    return 2;
ret1:
    return 1;
}
