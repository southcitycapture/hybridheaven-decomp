#include "common.h"

extern void gobjSetMidProc();
extern void func_80229500();
extern void cpuBackHornManMove();

void cpuBackHornManMoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    gobjSetMidProc(arg0, &cpuBackHornManMove);
}
