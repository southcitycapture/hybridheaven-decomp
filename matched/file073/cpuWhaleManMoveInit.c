#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void func_80229500();
extern void cpuWhaleManMove();

void cpuWhaleManMoveInit(s32 arg0, s32 arg1) {
    func_80229500();
    gobjSetMidProc(arg0, &cpuWhaleManMove);
}
