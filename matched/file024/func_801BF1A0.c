#include "common.h"

extern void gobjSetMidProc(s32, void *);
extern s32 D_801CFCF4;
extern void func_801BF1DC();

void func_801BF1A0(void) {
    gobjSetMidProc(D_801CFCF4, func_801BF1DC);
}
