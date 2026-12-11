#include "common.h"

extern s32 demoMotionSet(s32, s32, s32, s32, f32);

s32 demo02Cut1Task4Thread3Act5(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x0348007A, 0, 0x100, 10.0f);
    return 6;
}
