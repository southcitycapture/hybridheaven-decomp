#include "context.h"

extern s32 demo02Actor2FIsMotionEnded(void);
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 D_801EB9FC;

s32 demo04Cut0Task4Thread2Act27(s32 arg0, s32 arg1) {
    if (D_801EB9FC == 0) {
        goto state0;
    }
    if (D_801EB9FC == 1) {
        goto state1;
    }
    if (D_801EB9FC == 2) {
        goto state2;
    }
    return 0x1B;

state0:
    demoMotionSet(2, 0x03200034, 0, 0, 4.0f);
    D_801EB9FC = 1;
state1:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionSet(2, 0x03200035, 0, 0, 4.0f);
        D_801EB9FC = 2;
    }
    goto done;

state2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0x1C;
    }

done:
    return 0x1B;
}
