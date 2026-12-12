#include "common.h"

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuBeastShockwaveMove();

void cpuBeastShockwaveMoveInit(s32 arg0, s32 arg1) {
    battleCpuMoveReset();
    gobjSetMidProc(arg0, &cpuBeastShockwaveMove);
}
