#include "common.h"

extern s32 demo01Actor31SetFaceAnim(s32 arg0);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo01Cut0Task4Thread1Act17(s32 arg0, s32 arg1) {
    demo01Actor31SetFaceAnim(1);
    demoMotionSet(1, 0x03480004, 0, 0, 1.0f);
    return 0x12;
}
