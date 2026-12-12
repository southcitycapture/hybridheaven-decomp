#include "context.h"

extern void pakScreenClear();
extern void pakSaveMenuInit();
extern s8 gGameWork;
extern void obj172SaveMenu();

void obj172SaveInit(s32 arg0, s32 arg1) {
    pakScreenClear();
    pakSaveMenuInit();
    gGameWork = 1;
    gobjSetMidProc((void *) arg0, obj172SaveMenu);
}
