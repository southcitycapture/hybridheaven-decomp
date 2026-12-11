#include "context.h"
extern s32 D_801EA990;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demo02Actor2F148IsBlending(void);

s32 demo20Cut0Task4Thread2Act25(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801EA990;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x19;
case0:
    if (demo02Actor2F148IsMotionEnded() != 0) {
        demoMotionBlend(2, 0x03200056, 0, 0, 5.0f);
        D_801EA990 = 1;
    }
    goto block_9;
case1:
    if (demo02Actor2F148IsBlending() == 0) {
        demoMotionSet(2, 0x03200056, 0, 0x100, 20.0f);
        D_801EA990 = 2;
    }
    goto block_9;
case2:
    return 0x1A;
block_9:
    return 0x19;
}
