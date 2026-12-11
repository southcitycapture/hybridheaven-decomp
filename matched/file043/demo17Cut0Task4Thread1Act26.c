#include "context.h"

s32 demo17Cut0Task4Thread1Act26(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto block_0;
    }
    if (D_801E9800 == 1) {
        goto block_1;
    }
    return 0x1A;
block_0:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto done;
block_1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x1B;
    }
done:
    return 0x1A;
}
