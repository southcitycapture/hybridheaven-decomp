#include "context.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demo02Actor11BSetFaceAnim(s32);
extern s32 D_801EA7AC;

s32 demo13Cut0Task4Thread1Act57(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480072, 0, 0, 30.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0x3A;
}
