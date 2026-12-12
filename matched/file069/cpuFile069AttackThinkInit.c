#include "context.h"

struct cpuFile069AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();
extern void cpuFile069ChooseAttack(void *, void *, void *);
extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 cpuFile069AttackThink[];

void cpuFile069AttackThinkInit(struct cpuFile069AttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuFile069ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuFile069AttackThink);
}
