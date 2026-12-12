#include "common.h"

extern void gobjSetMidProc();
extern void battleCpuMoveReset();
extern void cpuBackHornManMove();

void cpuBackHornManMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuBackHornManMove);
}
