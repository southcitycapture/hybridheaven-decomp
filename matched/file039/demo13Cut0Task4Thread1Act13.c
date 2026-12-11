#include "common.h"

extern s32 demoMotionBlend(s32 a0, s32 a1, s32 a2, s32 a3, f32 time);
extern void demo02Actor11BSetFaceAnim(s32);
extern s32 D_801EA7AC;

s32 demo13Cut0Task4Thread1Act13(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x03480069, 0, 0, 3.0f);
    D_801EA7AC = 0;
    demo02Actor11BSetFaceAnim(1);
    return 0xE;
}
