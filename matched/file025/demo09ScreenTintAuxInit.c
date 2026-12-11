#include "context.h"

extern s32 dobjCreate(s32, void *);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern u8 D_801DA778[];
extern void demo09ScreenTintAuxWait(s32 arg0, s32 arg1);

void demo09ScreenTintAuxInit(s32 arg0, s32 arg1) {
    if (dobjCreate(arg0, D_801DA778) != 0) {
        gobjSetMidProc(arg0, demo09ScreenTintAuxWait);
    }
}
