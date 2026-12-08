#include "common.h"

extern void func_800058DC(void *, s32);
extern void func_80229500(u8 *);
extern void func_802417E4();

void func_802417B0(s32 arg0, s32 arg1) {
    func_80229500(arg0);
    func_800058DC(arg0, &func_802417E4);
}
