#include "common.h"

extern void func_800058DC(void *, s32);
extern void func_80140368(void);
extern void func_801C4674();

void func_801C4640(s32 arg0, s32 arg1) {
    func_80140368();
    func_800058DC(arg0, &func_801C4674);
}
