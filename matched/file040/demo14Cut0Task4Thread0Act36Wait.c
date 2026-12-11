#include "common.h"

extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);

s32 demo14Cut0Task4Thread0Act36Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01AABCCB) != 0) {
        demoMotionSet(0, 0x03480046, 0, 0x100, 5.0f);
        return 0x25;
    }
    return 0x24;
}
