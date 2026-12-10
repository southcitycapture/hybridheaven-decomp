#include "context.h"

extern s32 dobjCreate(s32, void *);
extern void gobjSetMidProc(s32 arg0, void (*arg1)(void));
extern u8 D_801DA778[];
extern void func_801C904C(s32 arg0, s32 arg1);

void func_801C900C(s32 arg0, s32 arg1) {
    if (dobjCreate(arg0, D_801DA778) != 0) {
        gobjSetMidProc(arg0, func_801C904C);
    }
}
