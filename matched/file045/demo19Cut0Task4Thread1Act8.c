#include "context.h"
extern s32 D_801E821C;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor2DTalkAnim(s32);
extern s32 demoActor2DIsBlending(void);
extern s32 demoActor2DMotionDone(void);


s32 demo19Cut0Task4Thread1Act8(s32 arg0, s32 arg1) {
    s32 state;

    state = D_801E821C;
    if (state == 0) {
        goto case0;
    }
    if (state == 1) {
        goto case1;
    }
    return 8;
case0:
    if (demoActor2DMotionDone() == 0) {
        goto ret8;
    }
    demoMotionBlend(1, 0x02A80034, 0, 0, 3.0f);
    D_801E821C = 1;
    goto ret8;
case1:
    if (demoActor2DIsBlending() != 0) {
        goto ret8;
    }
    demoMotionSet(1, 0x02A80034, 0, 0x100, 10.0f);
    demoActor2DTalkAnim(0);
    return 9;
ret8:
    return 8;
}
