#include "common.h"

extern void demo01Actor32SetFaceAnim(s32);
s32 demo01Actor32IsMotionEnded(void);

s32 demo02Cut4Task4Thread3Act32(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 33;
    }
    return 32;
}
