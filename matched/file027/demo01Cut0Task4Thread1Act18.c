#include "common.h"

extern s32 demo01Actor31SetFaceAnim(s32 arg0);
s32 demo01Actor31IsMotionEnded(void);

s32 demo01Cut0Task4Thread1Act18(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 19;
    }
    return 18;
}
