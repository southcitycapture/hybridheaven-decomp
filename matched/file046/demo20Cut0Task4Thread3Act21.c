#include "common.h"

extern void demo01Actor31SetFaceAnim(s32);
s32 demo01Actor31IsMotionEnded(void);

s32 demo20Cut0Task4Thread3Act21(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 22;
    }
    return 21;
}
