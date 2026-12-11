#include "common.h"

extern s32 demo01Actor32SetFaceAnim(s32);
extern s32 demo01Actor32IsMotionEnded(void);

s32 demo01Cut2Task4Thread2Act30(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demo01Actor32SetFaceAnim(0);
        return 31;
    }
    return 30;
}
