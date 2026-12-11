#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demo07Actor34SetFaceAnim(s32);
extern s32 D_801F2DB4;

s32 demo07Cut0Task4Thread2Act22(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03200047, 0, 0, 5.0f);
    D_801F2DB4 = 0;
    demo07Actor34SetFaceAnim(1);
    return 0x17;
}
