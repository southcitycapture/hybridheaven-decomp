#include "context.h"

extern void demoActor11CAlphaFade(s32, s32, f32, u8, u8, s32);

s32 demo02Cut3Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoActor11CAlphaFade(1, 0, 4.0f, 0xFF, 0x7F, 0);
        return 5;
    }
    return 4;
}
