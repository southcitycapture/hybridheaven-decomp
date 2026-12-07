#include "common.h"

extern s32 func_800058DC(s32, void *);
extern s32 D_802170B0;
extern void func_80126EAC(void *, s32);

void func_801FA870(s32 arg0, s32 arg1) {
    D_802170B0 = 0;
    func_800058DC(arg0, func_80126EAC);
}
