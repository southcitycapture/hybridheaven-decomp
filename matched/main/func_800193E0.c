#include "context.h"

extern void gobjSetMidProc(void *, s32);
extern s8 D_8008EE83;
extern void func_80017BB8();

void func_800193E0(s32 arg0, s32 arg1) {
    D_8008EE83 = 0;
    gobjSetMidProc(arg0, func_80017BB8);
}
