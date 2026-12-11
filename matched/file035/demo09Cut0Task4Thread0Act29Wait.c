#include "common.h"

extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor29SetTalkAlt(s32);
extern void demoActor29TalkAnim(s32 arg0);

s32 demo09Cut0Task4Thread0Act29Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x02CF3293) != 0) {
        demoMotionBlend(0, 0x0348005C, 0, 0, 5.0f);
        demoActor29SetTalkAlt(1);
        demoActor29TalkAnim(0);
        return 0x1E;
    }
    return 0x1D;
}
