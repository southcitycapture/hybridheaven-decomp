#include "common.h"

extern s32 demo01Actor31SetFaceAnim(s32 arg0);
s32 demo01Actor31IsMotionEnded(void);

s32 demo01Cut0Task4Thread1Act14(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        demo01Actor31SetFaceAnim(0);
        return 15;
    }
    return 14;
}
