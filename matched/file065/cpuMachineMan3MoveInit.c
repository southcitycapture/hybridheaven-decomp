#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuMachineMan3Move();

void cpuMachineMan3MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuMachineMan3Move);
}
