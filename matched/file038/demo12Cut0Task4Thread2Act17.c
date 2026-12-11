#include "context.h"

extern s32 demoMotionSet(s32, s32, s32, s32, f32);
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern s32 demo02Actor11BIsBlending(void);
extern s32 demo02Actor11BIsMotionEnded(void);
extern void demo02Actor11BSetFaceAnim(s32);
extern s32 D_801E6C34;

s32 demo12Cut0Task4Thread2Act17(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E6C34;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    if (state == 2) {
        goto case2;
    }
    return 0x11;
case0:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(2, 0x03480067, 0, 0, 4.0f);
        D_801E6C34 = 1;
    }
    goto ret11;
case1:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        demoMotionBlend(2, 0x03480079, 0, 0, 2.0f);
        D_801E6C34 = 2;
    }
    goto ret11;
case2:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(2, 0x03480079, 0, 0x100, 10.0f);
        return 0x12;
    }
ret11:
    return 0x11;
}
