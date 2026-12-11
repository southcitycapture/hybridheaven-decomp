#include "context.h"
extern void demoTimerStart(s32, s32);
extern s32 D_801E8468;
extern f32 D_801E846C;
extern s32 demoTimeElapsed(u64 time);

s32 demo14Cut0Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x14EAD16) != 0) {
        D_801E8468 = 0;
        D_801E846C = ((GObj **)func_801DAAF0)[9]->child->child->dobjs->ndata->y;
        demoTimerStart(4, 1);
        return 4;
    }
    return 3;
}
