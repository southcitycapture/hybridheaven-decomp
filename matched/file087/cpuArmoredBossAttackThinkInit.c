#include "context.h"

struct cpuArmoredBossAttackThinkInit_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x82];
    u8 unk92;
    u8 unk93;
    u8 pad2[4];
    s16 unk98;
    u8 pad3[6];
    u8 unkA0;
};

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern s32 cpuArmoredBossChooseAttack();
extern void gobjSetMidProc(void *, s32);
extern void cpuArmoredBossAttackThink();

void cpuArmoredBossAttackThinkInit(struct cpuArmoredBossAttackThinkInit_Struct *arg0, s32 arg1) {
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
    arg0->unk92 = 0;
    arg0->unk93 = 0;
    arg0->unkA0 = 5;
    arg0->unk98 = 0;
    cpuArmoredBossChooseAttack(arg0, var_a1, var_a2);
    gobjSetMidProc(arg0, (void *)cpuArmoredBossAttackThink);
}
