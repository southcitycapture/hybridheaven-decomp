#include "common.h"

extern void demo02Actor11BSetFaceAnim(s32);
s32 demo02Actor11BIsMotionEnded(void);

s32 demo13Cut0Task4Thread1Act65(s32 arg0, s32 arg1) {
    if (demo02Actor11BIsMotionEnded() != 0) {
        demo02Actor11BSetFaceAnim(0);
        return 66;
    }
    return 65;
}
