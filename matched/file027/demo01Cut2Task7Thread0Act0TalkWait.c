#include "common.h"

extern void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801F33A0[];

s32 demo01Cut2Task7Thread0Act0TalkWait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x1E8480) != 0) {
        demoTalkStart(0.0f, D_801F33A0);
        return 1;
    }
    return 0;
}
