#include "common.h"

extern void gobjSetMidProc(s32, void *);                    /* extern */
extern s32 func_80224F5C(s32, s32);
extern void func_8036A5AC(s32, s32, s32, s32);
extern void func_8036C358(s32 *, s32, s32);
extern void func_8036C6E0(s32 arg0, s32 arg1);

void func_8036C67C(s32 arg0, s32 arg1) {
    s32 sp1C[3];

    func_8036C358(sp1C, arg0, arg1);
    if (func_80224F5C(arg0, arg1) == 0) {
        func_8036A5AC(arg0, arg1, sp1C[0], sp1C[2]);
        gobjSetMidProc(arg0, func_8036C6E0);
    }
}
