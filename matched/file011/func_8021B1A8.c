#include "common.h"
extern s8 D_801BCC21;
extern void func_800058DC(void *obj, void *fn);
extern u64 func_80031190(void);
void func_8021B200(s32 arg0, s32 arg1);

extern void func_80126930(s32);
extern void func_80020718(s32);
u64 D_80240758;

void func_8021B1A8(s32 arg0, s32 arg1) {
    D_801BCC21 = 0;
    D_80240758 = func_80031190();
    func_80126930(1);
    func_80020718(7);
    func_800058DC((void *)arg0, func_8021B200);
}
