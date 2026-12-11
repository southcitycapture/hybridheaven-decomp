#include "context.h"
s32 demoTimeElapsed(u64 time);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern void demoActor29SetTalkAlt(s32);
extern void demoActor29TalkAnim(s32 arg0);

s32 demo09Cut0Task4Thread0Act17Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01B466BE) != 0) {
        demoMotionBlend(0, 0x03480059, 0, 0, 5.0f);
        demoActor29SetTalkAlt(0);
        demoActor29TalkAnim(0);
        return 0x12;
    }
    return 0x11;
}
