#include "common.h"
extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();

void cpuPineconeManMove();

#define DPRINT(args)

void cpuPineconeManMoveInit(s32 arg0, f32 arg1) {
extern void gobjSetMidProc();
    battleCpuMoveReset(arg0);
    if (arg0 != 0) {
        DPRINT((arg0));
    }
    gobjSetMidProc(arg0, cpuPineconeManMove);
}
