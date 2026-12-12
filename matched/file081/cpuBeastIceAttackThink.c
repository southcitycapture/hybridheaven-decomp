#include "context.h"

struct cpuBeastIceAttackThink_StructObj {
    u8 pad0[0x0C];
    s32 unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuBeastIceAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuBeastIceAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
    u8 pad34[0x396 - 0x34];
    u8 unk396;
};

struct cpuBeastIceAttackThink_StructGlobal {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};

extern void gobjSetMidProc(void *, s32);
extern s32 battleCpuLimbBreakChanged();
extern void cpuBeastIceChooseAttack();
extern struct cpuBeastIceAttackThink_StructGlobal gGameWork;
extern struct cpuBeastIceAttackThink_StructB D_801BC03C;
extern struct cpuBeastIceAttackThink_StructA D_801BC3D8;
extern u8 battleCpuThinkCommitAtMain[];

void cpuBeastIceAttackThink(struct cpuBeastIceAttackThink_StructObj *arg0, void *arg1) {
    struct cpuBeastIceAttackThink_StructA *var_a1;
    struct cpuBeastIceAttackThink_StructB *var_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_v0_3;

    if (gGameWork.unkDC == arg0->unkC) {
        var_a1 = (struct cpuBeastIceAttackThink_StructA *) &D_801BC03C;
    } else {
        var_a1 = &D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        var_a2 = &D_801BC3D8;
    } else {
        var_a2 = (struct cpuBeastIceAttackThink_StructB *) &D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuBeastIceAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        return;
    }
    if (gGameWork.unkB90 > 25.0f) {
        temp_v0 = arg0->unk9A;
        if ((temp_v0 == 0) && (var_a2->unk396 == 0)) {
            arg0->unk9A = (s16) (temp_v0 | 0x100);
            cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
            return;
        }
    }
    if (gGameWork.unkB90 <= 20.0f) {
        temp_v0_2 = arg0->unk9A;
        if (temp_v0_2 & 0x100) {
            arg0->unk9A = (s16) (temp_v0_2 ^ 0x100);
            cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
            return;
        }
    }
    temp_v0_3 = (u32) (var_a2->unk30 << 0xB) >> 0x1E;
    if ((temp_v0_3 != 0) && !(arg0->unk9A & 8)) {
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        return;
    }
    if ((temp_v0_3 == 0) && (arg0->unk9A & 8)) {
        cpuBeastIceChooseAttack(arg0, var_a1, var_a2, &gGameWork);
        arg0->unk9A = (s16) (arg0->unk9A ^ 8);
    }
}
