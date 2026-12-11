#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demo02Actor11BSetFaceAnim(s32);
extern s32 D_801E6C34;

s32 demo12Cut0Task4Thread2Act16(s32 arg0, s32 arg1) {
    demoMotionBlend(2, 0x03480067, 0, 0, 3.0f);
    demo02Actor11BSetFaceAnim(1);
    D_801E6C34 = 0;
    return 0x11;
}
