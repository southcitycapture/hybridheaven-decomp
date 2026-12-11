#include "context.h"

extern s32 resFreeTop(void);
extern s32 resAllocTop(s32);
extern void battleExitLoadFieldOverlay();

void battleExitAllocFieldSlot(s32 arg0, s32 arg1) {
    resFreeTop();
    resAllocTop(0x1A000);
    gobjSetMidProc((void *)arg0, (void *)battleExitLoadFieldOverlay);
}
