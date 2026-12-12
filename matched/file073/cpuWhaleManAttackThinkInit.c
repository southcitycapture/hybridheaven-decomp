#include "context.h"

typedef struct cpuWhaleManAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x88];
    s16 unk98;
} cpuWhaleManAttackThinkInit_Struct;

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void cpuWhaleManAttackThink();

void cpuWhaleManAttackThinkInit(cpuWhaleManAttackThinkInit_Struct *arg0, void *arg1) {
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
    arg0->unk98 = 4;
    cpuWhaleManChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc((s32)arg0, cpuWhaleManAttackThink);
}
