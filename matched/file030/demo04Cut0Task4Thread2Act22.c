#include "common.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);
extern s32 demo02Actor2FIsMotionEnded(void);
extern s32 D_801EB9FC;

s32 demo04Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    if (D_801EB9FC == 0) {
        goto case0;
    }
    if (D_801EB9FC == 1) {
        goto case1;
    }
    return 0x16;

case0:
    demoMotionSet(2, 0x03200037, 0, 0, 4.0f);
    D_801EB9FC = 1;
    goto block_6;

case1:
    if (demo02Actor2FIsMotionEnded() == 0) {
        goto block_6;
    }
    demoMotionSet(2, 0x03200032, 0, 0x100, 3.0f);
    return 0x17;

block_6:
    return 0x16;
}
