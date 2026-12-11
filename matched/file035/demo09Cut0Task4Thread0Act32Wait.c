#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor29SetPartSwap(s32);

s32 demo09Cut0Task4Thread0Act32Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x031F0D48) != 0) {
        demoMotionBlend(0, 0x0348005D, 0, 0, 5.0f);
        demoActor29SetPartSwap(1);
        return 0x21;
    }
    return 0x20;
}
