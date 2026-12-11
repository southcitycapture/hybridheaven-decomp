#include "context.h"

extern void func_80142570();
extern void pakSaveMenuInit();
extern s8 D_801BBBF0;
extern void obj172SaveMenu();

void obj172SaveInit(s32 arg0, s32 arg1) {
    func_80142570();
    pakSaveMenuInit();
    D_801BBBF0 = 1;
    gobjSetMidProc((void *) arg0, obj172SaveMenu);
}
