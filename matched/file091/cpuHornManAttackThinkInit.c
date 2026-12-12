#include "context.h"
extern void gobjSetMidProc(void *, s32);
extern void battleCpuMoveReset();

typedef struct cpuHornManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x88];
    s16 unk98;
} cpuHornManAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void cpuHornManAttackThink();
extern void cpuHornManChooseAttack(void *a, void *b, void *c);

void cpuHornManAttackThinkInit(cpuHornManAttackThinkInit_Struct *arg0, void *arg1) {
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
    cpuHornManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuHornManAttackThink);
}
