#include "common.h"

extern void func_801CFD28();
extern void func_801CFD34();
extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530();
extern u8 func_801DAAF0[];
extern u8 func_801DAE70[];

s32 demo01Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    func_801CFD28(0);
    func_801CFD34(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    func_801CC530();
    return 2;
}
