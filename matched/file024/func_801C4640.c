#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void pakTitleLoadInit(void);
extern void func_801C4674();

void func_801C4640(s32 arg0, s32 arg1) {
    pakTitleLoadInit();
    gobjSetMidProc(arg0, &func_801C4674);
}
