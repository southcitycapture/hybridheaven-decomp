#include "context.h"

extern void demoTalkStart(f32, void *);
extern u8 D_80205378[];

s32 demo02Cut5Task7Thread0Act0Talk(s32 arg0, s32 arg1) {
    if (demoGetTask(6)->unkC >= 2) {
        demoTalkStart(0.0f, D_80205378);
        func_8038D28C(8);
        return 1;
    }
    return 0;
}
