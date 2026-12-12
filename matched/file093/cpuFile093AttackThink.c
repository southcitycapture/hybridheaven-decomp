#include "common.h"
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_8038DD54[];
extern void gobjSetMidProc(void *, s32);
extern s32 cpuFile093ChooseAttack();


typedef struct {
    s16 s0;
    s16 s2;
    u8 pad4[0x30 - 4];
    union {
        u16 h;
        struct {
            u32 pad0 : 3;
            u32 c : 4;
            u32 pad7 : 4;
            u32 b : 2;
            u32 pad13 : 19;
        } bf;
    } u30;
    u8 pad34[0x38 - 0x34];
    struct {
        u32 b31 : 1;
        u32 pad : 2;
        u32 b28 : 1;
        u32 rest : 28;
    } u38;
} cpuFile093AttackThink_Struct;

typedef struct {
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
    void *unkB0;
} cpuFile093AttackThink_StructA;

typedef struct {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuFile093AttackThink_StructG;

extern cpuFile093AttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

void cpuFile093AttackThink(cpuFile093AttackThink_StructA *arg0, s32 arg1) {
    cpuFile093AttackThink_Struct *p;
    cpuFile093AttackThink_Struct *q;
    s16 v;

    p = (gGameWork.unkDC == arg0->unkC) ? (cpuFile093AttackThink_Struct *)D_801BC03C : (cpuFile093AttackThink_Struct *)D_801BC3D8;
    q = (gGameWork.unkDC == arg0->unkC) ? (cpuFile093AttackThink_Struct *)D_801BC3D8 : (cpuFile093AttackThink_Struct *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuFile093ChooseAttack(arg0, p, q);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.h & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038DD54;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (p->s2 < p->s0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, p, &gGameWork, q) != 0) {
        arg0->unk91 = 0;
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (q->u30.bf.b != 0 || q->u30.bf.c == 2) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (q->u30.bf.b == 0 && q->u30.bf.c != 2) {
        v = arg0->unk9A;
        if (v & 8) {
            arg0->unk9A = v ^ 8;
            cpuFile093ChooseAttack(arg0, p, q);
            return;
        }
    }
    if (p->u38.b31 && !p->u38.b28 && !(arg0->unk9A & 2)) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (p->u38.b31 && p->u38.b28 && !(arg0->unk9A & 4)) {
        cpuFile093ChooseAttack(arg0, p, q);
        return;
    }
    if (!p->u38.b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuFile093ChooseAttack(arg0, p, q);
    }
}
