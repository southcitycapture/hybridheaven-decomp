#include "common.h"
typedef struct cpuPoisonSacManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuPoisonSacManAttackThink_StructG;
extern cpuPoisonSacManAttackThink_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
typedef struct cpuPoisonSacManChooseAttack_StructA {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[0x6A];
    u16 unk9E;
} cpuPoisonSacManChooseAttack_StructA;
typedef struct cpuPoisonSacManChooseAttack_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
} cpuPoisonSacManChooseAttack_StructB;
typedef struct cpuPoisonSacManChooseAttack_StructC {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
} cpuPoisonSacManChooseAttack_StructC;
s32 cpuPoisonSacManChooseAttack(cpuPoisonSacManChooseAttack_StructC *arg0, cpuPoisonSacManChooseAttack_StructB *arg1, cpuPoisonSacManChooseAttack_StructA *arg2);


typedef struct cpuPoisonSacManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad94[4];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xC];
    u8 unkA8;
    u8 padA9[7];
    void *unkB0;
} cpuPoisonSacManAttackThink_Struct;

typedef struct cpuPoisonSacManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 11;
            u32 b11 : 2;
            u32 pad13 : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 pad : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
    u8 pad3C[0x62];
    u16 unk9E;
} cpuPoisonSacManAttackThink_StructP;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();

void cpuPoisonSacManAttackThink(arg0, arg1)
    cpuPoisonSacManAttackThink_Struct *arg0;
    s32 arg1;
{
    cpuPoisonSacManAttackThink_StructP *a1;
    cpuPoisonSacManAttackThink_StructP *a2;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (cpuPoisonSacManAttackThink_StructP *)D_801BC03C : (cpuPoisonSacManAttackThink_StructP *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (cpuPoisonSacManAttackThink_StructP *)D_801BC3D8 : (cpuPoisonSacManAttackThink_StructP *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.h & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuPoisonSacManAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (gGameWork.unkB90 > 20.0f && arg0->unk9A == 0 && a2->unk9E == 0 && arg0->unk98 != 0) {
        arg0->unk9A |= 0x100;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (gGameWork.unkB90 <= 20.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A ^= 0x100;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a2->u30.bf.b11 != 0 && !(arg0->unk9A & 8)) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a2->u30.bf.b11 == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A ^= 8;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a1->u38.b31 && !a1->u38.b28 && !(arg0->unk9A & 2)) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (a1->u38.b31 && a1->u38.b28 && !(arg0->unk9A & 4)) {
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
        return;
    }
    if (!a1->u38.b31 && (arg0->unk9A & 6)) {
        arg0->unk92 = arg0->unk93;
        arg0->unk9A = 0;
        cpuPoisonSacManChooseAttack((cpuPoisonSacManChooseAttack_StructC *)arg0, (cpuPoisonSacManChooseAttack_StructB *)a1, (cpuPoisonSacManChooseAttack_StructA *)a2);
    }
}
