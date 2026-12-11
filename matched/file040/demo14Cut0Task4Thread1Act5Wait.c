#include "common.h"

extern void demoTimerStart(s32, s32);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 D_801E8468;
extern f32 D_801E846C;
extern s32 func_801DAAF0[];

s32 demo14Cut0Task4Thread1Act5Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01F7080B) != 0) {
        D_801E8468 = 0;
        D_801E846C = ((GObj **)func_801DAAF0)[9]->child->child->dobjs->ndata->y;
        demoMotionBlend(1, 0x02A80039, 0, 0, 5.0f);
        demoTimerStart(4, 1);
        return 6;
    }
    return 5;
}
