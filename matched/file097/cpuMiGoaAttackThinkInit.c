#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset(u8 *);
extern void cpuMiGoaAttackThink();

void cpuMiGoaAttackThinkInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset(arg0);
    gobjSetMidProc(arg0, &cpuMiGoaAttackThink);
}
