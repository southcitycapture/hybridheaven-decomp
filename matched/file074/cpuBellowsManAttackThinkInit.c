#include "context.h"
void cpuBellowsManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);

struct cpuBellowsManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern void gobjSetMidProc(void *, void *);
extern void battleCpuMoveReset();
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 cpuBellowsManAttackThink[];

void cpuBellowsManAttackThinkInit(struct cpuBellowsManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuBellowsManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBellowsManAttackThink);
}
