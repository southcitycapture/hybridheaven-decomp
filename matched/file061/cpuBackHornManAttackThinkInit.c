#include "context.h"

struct cpuBackHornManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern void gobjSetMidProc();
extern void battleCpuMoveReset();
extern s32 cpuBackHornManChooseAttack();
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void cpuBackHornManAttackThink();

void cpuBackHornManAttackThinkInit(struct cpuBackHornManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuBackHornManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBackHornManAttackThink);
}
