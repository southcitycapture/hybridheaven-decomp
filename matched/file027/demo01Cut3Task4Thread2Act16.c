#include "common.h"

extern s32 demo01Actor32SetFaceAnim(s32);
extern s32 demo01Actor32IsMotionEnded(void);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 D_801F4D08;

s32 demo01Cut3Task4Thread2Act16(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801F4D08;
    if (state == 0) {
        goto block_0;
    }
    if (state == 1) {
        goto block_1;
    }
    return 0x10;
block_0:
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200006, 0, 0x1000, 5.0f);
    D_801F4D08 = 1;
    goto done;
block_1:
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 0x11;
    }
done:
    return 0x10;
}
