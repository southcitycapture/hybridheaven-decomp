#include "context.h"

extern s32 D_801EAA54;
extern s32 demo01Actor31IsBlending();
extern s32 demo01Actor31IsMotionEnded(void);

s32 demo20Cut0Task4Thread3Act7(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EAA54;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 7;

case0:
    if (demo01Actor31IsMotionEnded() != 0) {
        demoMotionBlend(3, 0x019100FD, 0, 0, 5.0f);
        D_801EAA54 = 1;
    }
    goto ret7;

case1:
    if (demo01Actor31IsBlending() == 0) {
        demoMotionSet(3, 0x019100FD, 0, 0x100, 10.0f);
        demo01Actor31SetFaceAnim(0);
        return 8;
    }

ret7:
    return 7;
}
