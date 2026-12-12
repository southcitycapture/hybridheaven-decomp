#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern f32 D_801FC8FC;
extern f32 D_801FC900;
extern s32 *gDemoTask4Obj;

#define FUNC_801EED00_NODE ((s32 *)(((s32 *)(((s32 *)(((s32 *)(((s32 *)(((s32 *)gDemoTask4Obj)[2]))[2]))[2]))[2]))[9]))[11]

s32 demo00Cut2Task4Thread3Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        ((f32 *)FUNC_801EED00_NODE)[1] = (-227.699997f);
        ((f32 *)FUNC_801EED00_NODE)[2] = -15.5f;
        ((f32 *)FUNC_801EED00_NODE)[3] = (-47.4000015f);
        ((s16 *)FUNC_801EED00_NODE)[9] = 0x800;
        demoMotionSet(3, 0x02A80020, 0, 0x100, 3.0f);
        return 0x15;
    }
    return 0x14;
}
