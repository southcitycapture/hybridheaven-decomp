#include "context.h"
extern s32 D_801EB9FC;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo02Actor2FIsMotionEnded(void);

s32 demo04Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EB9FC;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 4;
case0:
    demoMotionSet(2, 0x03200033, 0, 0, 3.0f);
    D_801EB9FC = 1;
    goto ret4;
case1:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionSet(2, 0x03200034, 0, 0, 3.0f);
        D_801EB9FC = 2;
    }
    goto ret4;
case2:
    if (demo02Actor2FIsMotionEnded() == 0) {
        goto ret4;
    }
    return 5;
ret4:
    return 4;
}
