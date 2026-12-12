#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuJerryMove();

void cpuJerryMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuJerryMove);
}
