#include "context.h"

extern void demo02Actor11BSetFaceAnim(s32 a0);

s32 demo03Cut0Task4Thread1Act5(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x0348001D, 0, 0, 4.0f);
    demo02Actor11BSetFaceAnim(1);
    return 6;
}
