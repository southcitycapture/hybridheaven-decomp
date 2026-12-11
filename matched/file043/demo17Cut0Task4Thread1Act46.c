#include "context.h"

s32 demoActor2DMotionDone(void);

s32 demo17Cut0Task4Thread1Act46(s32 arg0, s32 arg1) {
    if (D_801E9800 == 0) {
        goto case0;
    }
    if (D_801E9800 != 1) {
        goto done;
    }
    goto case1;

case0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto done;

case1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 10.0f);
        return 0x2F;
    }

done:
    return 0x2E;
}
