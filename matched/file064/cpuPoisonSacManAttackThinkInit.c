#include "context.h"

typedef struct cpuPoisonSacManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x88];
    s16 unk98;
} cpuPoisonSacManAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void cpuPoisonSacManAttackThink(void);
extern s32 cpuPoisonSacManChooseAttack();

void cpuPoisonSacManAttackThinkInit(cpuPoisonSacManAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

    extern void battleCpuMoveReset();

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
    arg0->unk98 = 3;
    cpuPoisonSacManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuPoisonSacManAttackThink);
}
