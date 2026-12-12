#include "context.h"

typedef struct cpuMasterAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0xA0 - 0x10];
    u8 unkA0;
} cpuMasterAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern void cpuMasterAttackThink();
extern void battleCpuMoveReset();
extern void gobjSetMidProc();

void cpuMasterAttackThinkInit(cpuMasterAttackThinkInit_Struct *arg0, void *arg1) {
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
    arg0->unkA0 = 3;
    cpuMasterChooseAttack((struct cpuMasterChooseAttack_Struct0 *)arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuMasterAttackThink);
}
