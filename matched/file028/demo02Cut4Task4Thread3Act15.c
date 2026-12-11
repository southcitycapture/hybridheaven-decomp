#include "common.h"

extern s32 demoMotionSet(s32 a0, u32 a1, s32 a2, s32 a3, f32 a4);
extern void demo01Actor32SetFaceAnim(s32);

s32 demo02Cut4Task4Thread3Act15(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200002, 0, 0, 3.0f);
    demo01Actor32SetFaceAnim(1);
    return 0x10;
}
