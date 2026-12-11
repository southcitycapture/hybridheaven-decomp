#include "context.h"

extern f64 D_802089E8;

s32 demo02Cut1Task4Thread3Act3Wait(s32 arg0, s32 arg1) {
    if (D_80206474 == 0) goto c0;
    if (D_80206474 == 1) goto c1;
    if (D_80206474 == 2) goto c2;
    return 3;
c0:
    if (demoTimerElapsed(4, 3, 0.5f) != 0) {
        demoTimerStop(4, 3);
        demoMotionSet(3, 0x03480011, 0, 0, 3.0f);
        demoSoundPlay(0x168);
        D_80206474 = 1;
    } else {
        *(f32 *)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 8) + 8) + 8) + 8) + 0x24) + 0x2C) + 8) = (f32)(((f64)((f32)(func_80034C24(demoTimerGetMicros(4, 3)) / 1000000.0) / 0.5f) * -21.0) + 21.0);
    }
    goto done;
c1:
    if (demoActor11CMotionDone() != 0 && demoTimeElapsed(0x632EA0) != 0) {
        demoMotionSet(3, 0x03480010, 0, 0, 6.0f);
        D_80206474 = 2;
    }
    goto done;
c2:
    if (demoActor11CMotionDone() != 0) {
        return 4;
    }
done:
    return 3;
}
