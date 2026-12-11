#include "common.h"

extern s32 demoMotionBlend(s32, s32, s32, s32, f32);
extern void demoActor2DTalkAnim(s32);

s32 demo20Cut0Task4Thread1Act11(s32 arg0, s32 arg1) {
    demoMotionBlend(1, 0x02A80065, 0, 0, 2.0f);
    demoActor2DTalkAnim(1);
    return 0xC;
}
