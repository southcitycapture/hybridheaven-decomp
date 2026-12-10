#include "context.h"

extern s16 D_80089356;
extern s8 D_801BBD54;
extern void wipeStripsMain();
extern void gobjSetMidProc(s32, void (*)(void));

void wipeStripsStart(s32 arg0, s32 arg1) {
    D_801BBD54 = 0;
    D_80089356 = 1;
    gobjSetMidProc(arg0, wipeStripsMain);
}
