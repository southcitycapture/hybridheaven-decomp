#include "context.h"
extern s32 gDemo09Cut0Task4Thread0Step;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
s32 demoActor29MotionDone(void);
extern void demoActor29TalkAnim(s32 arg0);

s32 demo09Cut0Task4Thread0Act10(s32 arg0, s32 arg1) {
    s32 state = gDemo09Cut0Task4Thread0Step;

    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 0xA;

case0:
    if (demoActor29MotionDone() == 0) {
        goto ret10;
    }
    demoActor29TalkAnim(0);
    demoMotionBlend(0, 0x03480053, 0, 0, 5.0f);
    gDemo09Cut0Task4Thread0Step = 1;
    goto ret10;

case1:
    if (demoActor29IsBlending() != 0) {
        goto ret10;
    }
    demoMotionSet(0, 0x03480053, 0, 0x100, 9.0f);
    return 0xB;

ret10:
    return 0xA;
}
