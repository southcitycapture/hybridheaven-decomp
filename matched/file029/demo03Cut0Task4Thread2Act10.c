#include "common.h"

extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo03Cut0Task4Thread2Act10(s32 arg0, s32 arg1) {
    demoMotionSet(2, 0x0320002F, 0, 0, 5.0f);
    return 0xB;
}
