#include "context.h"

extern s32 demo02Actor11BIsBlending(void);
extern s32 demo02Actor11BIsMotionEnded(void);
s32 demo13Cut0Task4Thread1Act9(s32 arg0, s32 arg1) {
    if (D_801EA7AC == 0) {
        goto case0;
    }
    if (D_801EA7AC == 1) {
        goto case1;
    }
    if (D_801EA7AC == 2) {
        goto case2;
    }
    return 9;
case0:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348001D, 0, 0, 4.0f);
        D_801EA7AC = 1;
    }
    goto block_10;
case1:
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        demoMotionBlend(1, 0x0348007D, 0, 0, 3.0f);
        D_801EA7AC = 2;
    }
    goto block_10;
case2:
    if (demo02Actor11BIsBlending() == 0) {
        demoMotionSet(1, 0x0348007D, 0, 0x100, 10.0f);
        return 0xA;
    }
block_10:
    return 9;
}
