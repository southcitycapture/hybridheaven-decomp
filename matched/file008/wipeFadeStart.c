#include "context.h"

extern s16 D_80089356;
extern s8 D_801BBD54;
extern void wipeFadeMain();
extern void gobjSetMidProc(s32, void (*)(void));

void wipeFadeStart(s32 arg0, s32 arg1) {
    D_801BBD54 = 0;
    D_80089356 = 1;
    gobjSetMidProc(arg0, wipeFadeMain);
}
