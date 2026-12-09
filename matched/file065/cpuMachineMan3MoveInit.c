#include "common.h"

extern void func_800058DC(void *, s32);
extern void func_80229500();
extern void cpuMachineMan3Move();

void cpuMachineMan3MoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    func_800058DC(arg0, &cpuMachineMan3Move);
}
