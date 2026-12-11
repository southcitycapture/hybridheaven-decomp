#include "context.h"
/* starting point: demo07Cut1Task4Thread1Act76 (file033) */

extern s32 demo02Actor11BIsBlending();

s32 demo07Cut1Task4Thread1Act48(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F34DC;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x30;
case0:
    demoMotionBlend(1, 0x03480040, 0, 0, 15.0f);
    D_801F34DC = 1;
    goto ret4c;
case1:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x03480040, 0, 0, 4.0f);
        D_801F34DC = 2;
    }
    goto ret4c;
case2:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 0x31;
    }
ret4c:
    return 0x30;
}
