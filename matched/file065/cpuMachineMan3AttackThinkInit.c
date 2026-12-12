#include "context.h"
void cpuMachineMan3ChooseAttack(struct cpuMachineMan3ChooseAttack_StructA *arg0, struct cpuMachineMan3ChooseAttack_StructB *arg1, struct cpuMachineMan3ChooseAttack_StructC *arg2);

struct cpuMachineMan3AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 cpuMachineMan3AttackThink[];

void cpuMachineMan3AttackThinkInit(struct cpuMachineMan3AttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = D_801BC03C;
    } else {
        var_a1 = D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = D_801BC3D8;
    } else {
        var_a2 = D_801BC03C;
    }
    battleCpuMoveReset(arg0, var_a1, var_a2);
    cpuMachineMan3ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMachineMan3AttackThink);
}
