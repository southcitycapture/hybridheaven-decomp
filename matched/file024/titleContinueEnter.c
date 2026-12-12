#include "context.h"
extern u16 D_801BBBF4;
extern void itemObjInit();

void titleContinueEnter(s32 arg0, s32 arg1) {
    roomRequestChange(0x18, D_801BBBF4, 6, 1, 2);
    itemObjInit();
    if (D_801CC8BC != 0) {
        gobjDestroy(D_801CC8BC);
        D_801CC8BC = 0;
    }
    gobjSetMidProc(arg0, titleContinueIdle);
}
