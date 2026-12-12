#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
void cpuBeastShockwaveChooseAttack(void *arg0, void *arg1, void *arg2);


struct cpuBeastShockwaveAttackThink_StructObj {
    u8 pad0[0x0C];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x98 - 0x92];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuBeastShockwaveAttackThink_StructA {
    u8 pad0[0x30];
    u16 unk30;
};

struct cpuBeastShockwaveAttackThink_StructB {
    u8 pad0[0x30];
    s32 unk30;
};

struct cpuBeastShockwaveAttackThink_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};

#define G (*(struct cpuBeastShockwaveAttackThink_StructG *)gGameWork)
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();

void cpuBeastShockwaveAttackThink(struct cpuBeastShockwaveAttackThink_StructObj *arg0, void *arg1) {
    struct cpuBeastShockwaveAttackThink_StructA *var_a1;
    struct cpuBeastShockwaveAttackThink_StructB *var_a2;
    s16 temp_v0;
    s16 temp_v0_2;
    u32 temp_v0_3;
    void *owner;

    var_a1 = (struct cpuBeastShockwaveAttackThink_StructA *) ((arg0->unkC == (owner = G.unkDC)) ? D_801BC03C : D_801BC3D8);
    var_a2 = (struct cpuBeastShockwaveAttackThink_StructB *) ((owner == arg0->unkC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (G.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (G.unk1031 == 7) {
        arg0->unkB0 = cpuBeastShockwaveAttackThink;
        gobjSetMidProc((s32) arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1, var_a2) != 0) {
        arg0->unk91 = 0;
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if (G.unkB90 > 25.0f) {
        temp_v0 = arg0->unk9A;
        if ((temp_v0 == 0) && (arg0->unk98 != 0)) {
            arg0->unk9A = (s16) (temp_v0 | 0x100);
            cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    if (G.unkB90 <= 20.0f) {
        temp_v0_2 = arg0->unk9A;
        if (temp_v0_2 & 0x100) {
            arg0->unk9A = (s16) (temp_v0_2 ^ 0x100);
            cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
            return;
        }
    }
    temp_v0_3 = (u32) (var_a2->unk30 << 0xB) >> 0x1E;
    if ((temp_v0_3 != 0) && !(arg0->unk9A & 8)) {
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
        return;
    }
    if ((temp_v0_3 == 0) && (arg0->unk9A & 8)) {
        arg0->unk9A = (s16) (arg0->unk9A ^ 8);
        cpuBeastShockwaveChooseAttack(arg0, var_a1, var_a2);
    }
}
