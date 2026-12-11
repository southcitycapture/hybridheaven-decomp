#include "context.h"

s32 demo00Cut3Task8Thread0Act1Wait(s32 arg0, s32 arg1) {
    if (D_801FBB08 != 0) {
        if (D_801FBB08 == 1) {
            goto l1;
        }
        return 1;
    }
    if (demoTimeElapsed(0xF4240) != 0) {
        demoSoundPlay(0x1E2);
        D_801FBB08 = 1;
    }
    goto done;
l1:
    if (demoTimeElapsed(0x2F4D60) != 0) {
        demoSoundPlay(0x80);
        return 2;
    }
done:
    return 1;
}
