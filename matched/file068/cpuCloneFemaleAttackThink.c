#include "common.h"
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void gobjSetMidProc(void *, void *);
void cpuCloneFemaleChooseAttack(void *a0, void *a1, void *a2);
struct cpuCloneFemaleAttackThink_StructObj {
    u8 pad0[0x0C];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[0x9A - 0x94];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuCloneFemaleAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuCloneFemaleAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
};

struct cpuCloneFemaleAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};

extern s32 battleCpuLimbBreakChanged();
extern struct cpuCloneFemaleAttackThink_StructGlobal gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038DA4C[];

void cpuCloneFemaleAttackThink(struct cpuCloneFemaleAttackThink_StructObj *arg0, void *arg1) {
    struct cpuCloneFemaleAttackThink_StructA *var_a1;
    struct cpuCloneFemaleAttackThink_StructB *var_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_v0_3;

    if (gGameWork.unkDC == arg0->unkC) {
        var_a1 = (struct cpuCloneFemaleAttackThink_StructA *) &D_801BC03C;
    } else {
        var_a1 = (struct cpuCloneFemaleAttackThink_StructA *) &D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        var_a2 = (struct cpuCloneFemaleAttackThink_StructB *) &D_801BC3D8;
    } else {
        var_a2 = (struct cpuCloneFemaleAttackThink_StructB *) &D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038DA4C;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if (gGameWork.unkB90 > 35.0f) {
        temp_v0 = arg0->unk9A;
        if (temp_v0 == 0) {
            arg0->unk9A = (s16) (temp_v0 | 0x100);
            cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    if (gGameWork.unkB90 <= 30.0f) {
        temp_v0_2 = arg0->unk9A;
        if (temp_v0_2 & 0x100) {
            arg0->unk9A = (s16) (temp_v0_2 ^ 0x100);
            cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    temp_v0_3 = (u32) (var_a2->unk30 << 0xB) >> 0x1E;
    if ((temp_v0_3 != 0) && !(arg0->unk9A & 8)) {
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if ((temp_v0_3 == 0) && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuCloneFemaleChooseAttack(arg0, var_a1, var_a2);
    }
}
