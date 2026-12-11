#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoSoundPlay(s32);

s32 demo13Cut0Task4Thread0Act26Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xEF901F) != 0) {
        demoMotionSet(0, 0x03480070, 0, 0, 10.0f);
        demoSoundPlay(0x23B);
        return 0x1B;
    }
    return 0x1A;
}
