#include "context.h"
struct demo02Cut0Task0Thread0Act7Camera_Struct *demoGetTask(s32);
extern void demoTalkStart(f32, void *);

extern u8 D_80204B78[];

s32 demo02Cut4Task7Thread0Act0Talk(s32 arg0, s32 arg1) {
    if (demoGetTask(6)->unkC >= 2) {
        demoTalkStart(0.0f, D_80204B78);
        return 1;
    }
    return 0;
}
