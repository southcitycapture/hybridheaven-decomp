#include "context.h"

extern s32 D_801EB9FC;
extern s32 demo02Actor2FIsMotionEnded(void);

s32 demo04Cut0Task4Thread2Act12(s32 arg0, s32 arg1) {
    if (D_801EB9FC == 0) {
        goto case0;
    }
    if (D_801EB9FC == 1) {
        goto case1;
    }
    if (D_801EB9FC != 2) {
        goto done;
    }
    goto case2;

case0:
    demoMotionSet(2, 0x03200036, 0, 0, 3.0f);
    D_801EB9FC = 1;
    goto done;

case1:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionSet(2, 0x03200033, 0, 0, 3.0f);
        D_801EB9FC = 2;
    }
    goto done;

case2:
    if (demo02Actor2FIsMotionEnded() != 0) {
        return 0xD;
    }
    goto done;

done:
    return 0xC;
}
