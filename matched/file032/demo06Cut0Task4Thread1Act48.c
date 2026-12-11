#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern void demoActor2DTalkAnim(s32);

s32 demo06Cut0Task4Thread1Act48(s32 arg0, s32 arg1) {
    demoMotionSet(1, 0x02A8002F, 0, 0, 3.0f);
    demoActor2DTalkAnim(1);
    return 0x31;
}
