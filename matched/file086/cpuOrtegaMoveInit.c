#include "context.h"
extern void gobjSetMidProc(void *a, void *b);
extern void battleCpuMoveReset();
extern s8 D_8038DCB0;
extern void cpuOrtegaMove(s32 arg0, s32 arg1);

void cpuOrtegaMoveInit(s32 arg0, s32 arg1) {
    extern void battleCpuMoveReset();
    D_8038DCB0 = 0;
    battleCpuMoveReset();
    gobjSetMidProc((void *)arg0, (void *)cpuOrtegaMove);
}
