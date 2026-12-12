#include "context.h"

struct cpuPineconeManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
};

struct cpuPineconeManAttackThink_StructA;
void cpuPineconeManAttackThink(struct cpuPineconeManAttackThink_StructA *arg0, s32 arg1);
extern void battleCpuMoveReset();
extern s32 D_801BBCCC;

void cpuPineconeManAttackThinkInit(struct cpuPineconeManAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;
    extern void gobjSetMidProc();

    if (D_801BBCCC == arg0->unkC) {
        var_a1 = &D_801BC03C;
    } else {
        var_a1 = &D_801BC3D8;
    }
    if (D_801BBCCC == arg0->unkC) {
        var_a2 = &D_801BC3D8;
    } else {
        var_a2 = &D_801BC03C;
    }
    battleCpuMoveReset(arg0, var_a1, var_a2);
    cpuPineconeManChooseAttack((void *)arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuPineconeManAttackThink);
}
