#include "common.h"
extern s8 D_801BCC21;
extern void gobjSetMidProc(void *obj, void *fn);
extern u64 func_80031190(void);
void battleMgrAllocMotionSlot(s32 arg0, s32 arg1);

extern s32 battleSetActive(s32);
extern void sndPlay(s32);
u64 D_80240758;

void battleMgrStart(s32 arg0, s32 arg1) {
    D_801BCC21 = 0;
    D_80240758 = func_80031190();
    battleSetActive(1);
    sndPlay(7);
    gobjSetMidProc((void *)arg0, battleMgrAllocMotionSlot);
}
