#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo02Cut5Task4Thread3Act5(s32 arg0, s32 arg1) {
    demoMotionSet(3, 0x03200012, 0, 0, 3.0f);
    return 6;
}
