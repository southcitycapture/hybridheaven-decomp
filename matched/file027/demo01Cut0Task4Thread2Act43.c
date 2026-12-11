#include "context.h"

s32 demo01Cut0Task4Thread2Act43(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F3F08;
    if (state == 0) {
        goto block_case0;
    }
    if (state == 1) {
        goto block_case1;
    }
    if (state == 2) {
        goto block_case2;
    }
    return 0x2B;

block_case0:
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x0320000F, 0, 0, 6.0f);
    D_801F3F08 = 1;
    goto block_ret;

block_case1:
    if (demo01Actor32IsMotionEnded() == 0) {
        goto block_ret;
    }
    demo01Actor32SetPropVisible(0);
    demoSoundPlay(0x15B);
    demoMotionSet(2, 0x03200010, 0, 0, 6.0f);
    D_801F3F08 = 2;
    goto block_ret;

block_case2:
    if (demo01Actor32IsMotionEnded() == 0) {
        goto block_ret;
    }
    demo01Actor32SetFaceAnim(0);
    return 0x2C;

block_ret:
    return 0x2B;
}
