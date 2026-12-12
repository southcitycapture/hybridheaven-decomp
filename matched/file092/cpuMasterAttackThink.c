#include "context.h"

struct cpuMasterAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA0 - 0x9C];
    u8 unkA0;
    u8 padA1[0xA8 - 0xA1];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void (*unkB0)();
};

struct cpuMasterAttackThink_StructA {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    u16 unk30;
};


extern struct cpuMasterAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void battleCpuThinkCommitAtMain();

extern s32 battleCpuLimbBreakChanged();
void cpuMasterAttackThink(struct cpuMasterAttackThink_Struct *arg0, s32 arg1) {
    struct cpuMasterAttackThink_StructA *var_a1;
    struct cpuMasterAttackThink_StructA *var_a2;

    var_a1 = (gGameWork.unkDC == arg0->unkC) ? &D_801BC03C : &D_801BC3D8;
    var_a2 = (gGameWork.unkDC == arg0->unkC) ? &D_801BC3D8 : &D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuMasterChooseAttack(arg0, var_a1, var_a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuMasterAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain, var_a2);
        return;
    }
    if ((var_a1->unk2 < (var_a1->unk0 / 5)) && (arg0->unkA0 != 0) && !(arg0->unk9A & 0x20) && ((((*(u32 *)&var_a1->unk30) << 0x1B) >> 0x1E) == 0)) {
        cpuMasterChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuMasterChooseAttack(arg0, var_a1, var_a2);
    }
}
