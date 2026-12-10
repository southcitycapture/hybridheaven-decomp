#include "context.h"
extern void *demoGetTask(s32 arg0);
extern s32 func_801CC470(s32, s32, u16, u16, f32);

extern s32 D_801FB1DC;

struct demo00Cut1Task4Thread0Act7_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

s32 demo00Cut1Task4Thread0Act7(s32 arg0, s32 arg1) {
    if (((struct demo00Cut1Task4Thread0Act7_Struct *)demoGetTask(0))->unkC >= 0xB) {
        func_801CC470(0, 0x01B8000F, 0, 0x100, 5.0f);
        D_801FB1DC = 0;
        return 8;
    }
    return 7;
}
