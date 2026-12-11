#include "context.h"

extern s32 demoActor29AlphaFade(s32, s32, f32, s32, s32, s32);

s32 demo02Cut3Task4Thread1Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xB71B00) != 0) {
        demoActor29AlphaFade(1, 1, 4.0f, 0, 0x7F, 0);
        return 5;
    }
    return 4;
}
