#include "common.h"

extern void func_800058DC(void *, s32);
extern void sndInit(void);
extern void func_80107864();

void func_80107830(s32 arg0, s32 arg1) {
    sndInit();
    func_800058DC(arg0, &func_80107864);
}
