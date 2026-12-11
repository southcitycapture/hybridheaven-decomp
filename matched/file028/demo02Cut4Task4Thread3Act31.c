#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demo01Actor32SetFaceAnim(s32 a0);

s32 demo02Cut4Task4Thread3Act31(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200009, 0, 0, 5.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x20;
}
