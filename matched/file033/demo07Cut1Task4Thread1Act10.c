#include "context.h"

extern void demo02Actor11BSetFaceAnim(s32);

s32 demo07Cut1Task4Thread1Act10(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x03480036, 0, 0, 3.0f);
    demo02Actor11BSetFaceAnim(1);
    return 0xB;
}
