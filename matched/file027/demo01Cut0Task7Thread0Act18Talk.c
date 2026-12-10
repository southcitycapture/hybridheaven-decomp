#include "common.h"

extern s32 demoSyncClear();
extern void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801F218C[];

s32 demo01Cut0Task7Thread0Act18Talk(s32 arg0, s32 arg1) {
    demoSyncClear();
    demoTalkStart(0.0f, D_801F218C);
    return 19;
}
