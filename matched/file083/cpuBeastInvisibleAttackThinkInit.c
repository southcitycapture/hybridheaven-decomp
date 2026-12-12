#include "context.h"
void cpuBeastInvisibleChooseAttack(cpuBeastInvisibleChooseAttack_Struct0 *arg0, cpuBeastInvisibleChooseAttack_Struct1 *arg1, cpuBeastInvisibleChooseAttack_Struct2 *arg2);

typedef struct cpuBeastInvisibleAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x90];
    u8 unkA0;
} cpuBeastInvisibleAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void cpuBeastInvisibleAttackThink();
extern void battleCpuMoveReset();
extern void gobjSetMidProc(void *, s32);

void cpuBeastInvisibleAttackThinkInit(cpuBeastInvisibleAttackThinkInit_Struct *arg0, void *arg1) {
    void *var_a1;
    void *var_a2;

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
    arg0->unkA0 = 1;
    cpuBeastInvisibleChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuBeastInvisibleAttackThink);
}
