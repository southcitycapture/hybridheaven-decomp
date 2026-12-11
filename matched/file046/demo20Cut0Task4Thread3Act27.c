#include "common.h"

s32 demo01Actor31IsMotionEnded(void);

s32 demo20Cut0Task4Thread3Act27(s32 arg0, s32 arg1) {
    if (demo01Actor31IsMotionEnded() != 0) {
        return 0x1C;
    }
    return 0x1B;
}
