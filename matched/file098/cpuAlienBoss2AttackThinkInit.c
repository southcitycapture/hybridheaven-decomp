#include "context.h"

typedef struct cpuAlienBoss2AttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x90];
    u8 unkA0;
} cpuAlienBoss2AttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void cpuAlienBoss2AttackThink();
extern void battleCpuMoveReset();
extern s32 cpuAlienBoss2ChooseAttack(cpuAlienBoss2ChooseAttack_StructA *arg0, cpuAlienBoss2ChooseAttack_StructB *arg1, cpuAlienBoss2ChooseAttack_StructC *arg2);
extern void gobjSetMidProc(void *a, void *b);

void cpuAlienBoss2AttackThinkInit(cpuAlienBoss2AttackThinkInit_Struct *arg0, void *arg1) {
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
    arg0->unkA0 = 99;
    cpuAlienBoss2ChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, cpuAlienBoss2AttackThink);
}
