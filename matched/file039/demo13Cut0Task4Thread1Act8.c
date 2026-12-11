#include "context.h"
extern s32 D_801EA7AC;
extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demo02Actor11BSetFaceAnim(s32);

s32 demo13Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x0348001D, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 9;
}
