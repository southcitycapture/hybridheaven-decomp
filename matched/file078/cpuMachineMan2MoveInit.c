#include "context.h"

extern void func_800058DC();
extern s16 func_80228C20(void *);
extern void func_80229500();
extern void cpuMachineMan2Move();

typedef struct cpuMachineMan2MoveInit_Arg0 {
    u8 pad0[0x96];
    s16 unk96;
} cpuMachineMan2MoveInit_Arg0;

void cpuMachineMan2MoveInit(cpuMachineMan2MoveInit_Arg0 *arg0, void *arg1) {
    func_80229500();
    arg0->unk96 = func_80228C20(arg0);
    func_800058DC(arg0, cpuMachineMan2Move);
}
