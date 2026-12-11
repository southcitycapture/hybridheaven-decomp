#include "context.h"

s32 demo17Cut0Task4Thread1Act41(s32 arg0, s32 arg1) {
    s32 v = D_801E9800;
    if (v == 0) goto l0;
    if (v == 1) goto l1;
    if (v == 2) goto l2;
    if (v == 3) goto l3;
    return 0x29;
l0:
    if (demoActor2DMotionDone() != 0) {
        demoMotionBlend(1, 0x02A8002B, 0, 0, 5.0f);
        D_801E9800 = 1;
    }
    goto end;
l1:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A8002B, 0, 0, 5.0f);
        D_801E9800 = 2;
    }
    goto end;
l2:
    if (demoActor2DMotionDone() != 0) {
        demoActor2DTalkAnim(0);
        demoMotionBlend(1, 0x02A80029, 0, 0, 5.0f);
        D_801E9800 = 3;
    }
    goto end;
l3:
    if (demoActor2DIsBlending() == 0) {
        demoMotionSet(1, 0x02A80029, 0, 0x100, 6.0f);
        return 0x2A;
    }
end:
    return 0x29;
}
