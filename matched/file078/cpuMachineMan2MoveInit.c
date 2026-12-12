#include "context.h"

extern void gobjSetMidProc();
extern s16 battleAngleToOpponent(void *);
extern void battleCpuMoveReset();
extern void cpuMachineMan2Move();

typedef struct cpuMachineMan2MoveInit_Arg0 {
    u8 pad0[0x96];
    s16 unk96;
} cpuMachineMan2MoveInit_Arg0;

void cpuMachineMan2MoveInit(cpuMachineMan2MoveInit_Arg0 *arg0, void *arg1) {
    battleCpuMoveReset();
    arg0->unk96 = battleAngleToOpponent(arg0);
    gobjSetMidProc(arg0, cpuMachineMan2Move);
}
