#include "common.h"

extern s32 demoActor29MotionDone();
extern void demoSoundPlay(s32 arg0);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);

s32 demo27Cut0Task4Thread0Act42(s32 arg0, s32 arg1) {
    if (demoActor29MotionDone() != 0) {
        demoSoundPlay(0x213);
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 0x2B;
    }
    return 0x2A;
}
