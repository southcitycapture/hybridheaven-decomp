#include "common.h"

extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f12);
extern s32 D_801E8500;

s32 demo19Cut1Task4Thread2Act22(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x03200039, 0, 0, 3.0f);
    D_801E8500 = 0;
    return 0x17;
}
