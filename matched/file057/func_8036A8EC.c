#include "context.h"

extern void gobjSetMidProc(s32, void *);                    /* extern */
extern s32 func_80224AC4();
void func_80369F54(s32 *, s32, s32);                /* extern */
s32 func_8036A680(s32, s32, s32, s32);              /* extern */
extern void func_8036AC14();

void func_8036A8EC(s32 arg0, s32 arg1) {
    s32 sp18[4];

    func_80369F54(&sp18[1], arg0, arg1);
    func_80224AC4(arg0, 0);
    if (func_8036A680(arg0, arg1, sp18[1], sp18[3]) != 0) {
        gobjSetMidProc(arg0, func_8036AC14);
    }
}
