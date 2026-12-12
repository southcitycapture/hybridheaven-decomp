#include "common.h"

extern void gobjSetMidProc(void *a, void *b);
extern void battleCpuMoveReset();
extern void cpuAlienBoss2Move();

void cpuAlienBoss2MoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuAlienBoss2Move);
}
