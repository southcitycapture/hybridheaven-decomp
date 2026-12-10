#include "common.h"

extern s32 demoSyncClear();
extern void demoTalkStart(f32 arg0, void *arg1);
extern u8 D_801F1FAC[];

s32 demo01Cut0Task7Thread0Act7Talk(s32 arg0, s32 arg1) {
    demoSyncClear();
    demoTalkStart(0.0f, D_801F1FAC);
    return 8;
}
