#include "context.h"
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor2DTalkAnim(s32);


s32 demo19Cut0Task4Thread1Act6(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A8004C, 0, 0, 3.0f);
    demoActor2DTalkAnim(1);
    return 7;
}
