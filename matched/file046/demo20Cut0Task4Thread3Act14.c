#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demo01Actor31SetFaceAnim(s32);

s32 demo20Cut0Task4Thread3Act14(s32 arg0, s32 arg1) {
    demoMotionBlend(3, 0x019100FE, 0, 0, 5.0f);
    demo01Actor31SetFaceAnim(1);
    return 0xF;
}
