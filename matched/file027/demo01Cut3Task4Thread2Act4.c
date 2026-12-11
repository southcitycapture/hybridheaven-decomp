#include "context.h"

extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
extern s32 demo01Actor32SetFaceAnim(s32);

s32 demo01Cut3Task4Thread2Act4(s32 arg0, s32 arg1) {
    demo01Actor32SetFaceAnim(1);
    demoMotionSet(2, 0x03200005, 0, 0x1000, 2.0f);
    return 5;
}
