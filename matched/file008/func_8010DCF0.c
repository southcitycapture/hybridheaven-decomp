#include "context.h"

extern s32 func_80005670(void *, void *);
extern void func_800058DC(void *, void *);
extern u8 D_8016372C[];
extern u8 D_80163718[];
extern s32 D_801BBE3C;
extern s32 D_801BBE40;
extern void func_8010DD4C(s32 arg0, s32 arg1);

void func_8010DCF0(void *arg0, s32 arg1) {
    D_801BBE3C = func_80005670(arg0, D_8016372C);
    D_801BBE40 = func_80005670(arg0, D_80163718);
    func_800058DC(arg0, func_8010DD4C);
}
