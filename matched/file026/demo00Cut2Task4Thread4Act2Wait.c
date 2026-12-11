#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);

s32 demo00Cut2Task4Thread4Act2Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x021C2940) != 0) {
        demoMotionSet(4, 0x01B80002, 0, 0x1000, 6.0f);
        return 3;
    }
    return 2;
}
