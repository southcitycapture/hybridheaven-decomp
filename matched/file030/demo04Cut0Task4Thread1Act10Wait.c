#include "context.h"

extern s32 gDemo04Cut0Task4Thread1Step;

extern s32 demoActor2DIsBlending(void);
s32 demo04Cut0Task4Thread1Act10Wait(s32 arg0, s32 arg1) {
    if (gDemo04Cut0Task4Thread1Step == 0) {
        goto case0;
    }
    if (gDemo04Cut0Task4Thread1Step == 1) {
        goto case1;
    }
    return 0xA;
case0:
    if (demoTimeElapsed(0x632EA0) == 0) {
        goto ret_a;
    }
    demoMotionBlend(1, 0x02A8005A, 0, 0, 30.0f);
    gDemo04Cut0Task4Thread1Step = 1;
    goto ret_a;
case1:
    if (demoActor2DIsBlending() != 0) {
        goto ret_a;
    }
    demoMotionSet(1, 0x02A8005A, 0, 1, 1.0f);
    return 0xB;
ret_a:
    return 0xA;
}
