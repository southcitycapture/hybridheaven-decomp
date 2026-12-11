#include "common.h"

extern s32 demoActor29MotionDone(void);
extern s32 demoActor29IsMotion(s32 a0, s32 a1);
extern void demoSoundPlay(s32);

s32 demo04Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        return 0x14;
    }
    if (demoActor29IsMotion(0x03480024, 0x42) != 0) {
        demoSoundPlay(0x250);
    }
    return 0x13;
}
