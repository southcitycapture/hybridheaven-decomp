#include "common.h"

extern void gobjSetMidProc();
extern void func_80152238();
extern u16 *D_801CFCF0;
extern void debugMenuCloseTitle();

void debugMenuState2(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, debugMenuCloseTitle);
    *D_801CFCF0 += 1;
    func_80152238();
}
