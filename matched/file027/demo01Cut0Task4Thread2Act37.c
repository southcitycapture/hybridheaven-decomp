#include "common.h"

extern s32 demo01Actor32IsMotionEnded(void);
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo01Cut0Task4Thread2Act37(s32 arg0, s32 arg1) {
    if (demo01Actor32IsMotionEnded() != 0) {
        demoMotionSet(2, 0x03200013, 0, 0x100, 6.0f);
        return 0x26;
    }
    return 0x25;
}
