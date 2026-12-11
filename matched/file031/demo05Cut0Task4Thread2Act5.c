#include "context.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demo02Actor2FIsBlending();
extern s32 demo02Actor2FIsMotionEnded();
extern s32 D_801E2C00;

s32 demo05Cut0Task4Thread2Act5(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E2C00;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state != 2) {
        goto ret5;
    }
    goto case2;

case0:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x03200021, 0, 0, 9.0f);
        D_801E2C00 = 1;
    }
    goto ret5;

case1:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001A, 0, 0, 15.0f);
        D_801E2C00 = 2;
    }
    goto ret5;

case2:
    if (demo02Actor2FIsBlending() == 0) {
        demoMotionSet(2, 0x0320001A, 0, 0x100, 10.0f);
        return 6;
    }
    goto ret5;

ret5:
    return 5;
}
