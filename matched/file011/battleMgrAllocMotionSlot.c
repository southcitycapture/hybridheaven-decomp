#include "context.h"

extern s32 resFreeTop(void);
extern s32 resAllocTop(s32);
extern void gobjSetMidProc(void *obj, void *fn);
extern void battleMgrLoadMotionOverlay(s32 arg0, s32 arg1);

void battleMgrAllocMotionSlot(s32 arg0, s32 arg1) {
    resFreeTop();
    resAllocTop(0x36FC0);
    gobjSetMidProc((void *)arg0, battleMgrLoadMotionOverlay);
}
