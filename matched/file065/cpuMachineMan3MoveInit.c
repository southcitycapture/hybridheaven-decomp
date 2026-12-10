#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void func_80229500();
extern void cpuMachineMan3Move();

void cpuMachineMan3MoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    gobjSetMidProc(arg0, &cpuMachineMan3Move);
}
