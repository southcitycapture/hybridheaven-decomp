#include "context.h"

s32 demo13Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    if (D_801EA7AC == 0) {
        goto case0;
    }
    if (D_801EA7AC == 1) {
        goto case1;
    }
    if (D_801EA7AC == 2) {
        goto case2;
    }
    return 0x30;
case0:
    if (demo02Actor11BIsBlending() != 0) {
        goto ret30;
    }
    demoMotionSet(1, 0x03480068, 0, 0, 4.0f);
    D_801EA7AC = 1;
    goto ret30;
case1:
    if (demo02Actor11BIsMotionEnded() == 0) {
        goto ret30;
    }
    demo02Actor11BSetFaceAnim(0);
    demoMotionBlend(1, 0x0348007C, 0, 0, 3.0f);
    D_801EA7AC = 2;
    goto ret30;
case2:
    if (demo02Actor11BIsBlending() != 0) {
        goto ret30;
    }
    demoMotionSet(1, 0x0348007C, 0, 0x100, 10.0f);
    return 0x31;
ret30:
    return 0x30;
}
