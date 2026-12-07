#include "common.h"

extern void func_800058DC(void *, s32);
extern s32 func_8020394C();
extern void func_80241CD4();

void func_80241CA0(s32 arg0, s32 arg1) {
    func_8020394C();
    func_800058DC(arg0, &func_80241CD4);
}
