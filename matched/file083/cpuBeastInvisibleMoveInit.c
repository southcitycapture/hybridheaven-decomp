#include "common.h"

extern void func_800058DC(void *, s32);
extern void func_80229500();
extern void cpuBeastInvisibleMove();

void cpuBeastInvisibleMoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    func_800058DC(arg0, &cpuBeastInvisibleMove);
}
