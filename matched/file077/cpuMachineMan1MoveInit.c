#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuMachineMan1Move();

void cpuMachineMan1MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuMachineMan1Move);
}
