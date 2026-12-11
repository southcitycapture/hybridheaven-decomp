#include "common.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
s32 demo02Actor2FIsBlending();
extern s32 demo02Actor2FIsMotionEnded(void);
extern s32 D_801EBD88;

s32 demo04Cut1Task4Thread2Act5(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EBD88;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 5;
case0:
    demoMotionSet(2, 0x0320001C, 0, 0, 10.0f);
    D_801EBD88 = 1;
    goto end;
case1:
    if (demo02Actor2FIsMotionEnded() != 0) {
        demoMotionBlend(2, 0x0320001F, 0, 0, 30.0f);
        D_801EBD88 = 2;
    }
    goto end;
case2:
    if (demo02Actor2FIsBlending() == 0) {
        return 6;
    }
    goto end;
end:
    return 5;
}
