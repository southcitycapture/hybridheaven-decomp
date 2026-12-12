#include "context.h"
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
typedef struct cpuFile063AttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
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
} cpuFile063AttackThink_StructA;
typedef struct cpuFile063AttackThink_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 0x4];
    union {
        struct {
            u32 b0 : 3;
            u32 b3 : 4;
            u32 b7 : 4;
            u32 b11 : 2;
            u32 rest : 19;
        } b;
        struct {
            u16 h30;
        } c;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 rest38 : 28;
} cpuFile063AttackThink_StructB;

#define CALL(x, y, z) cpuFile063ChooseAttack((void *)(x), (void *)(y), (void *)(z))

void cpuFile063AttackThink(cpuFile063AttackThink_StructA *arg0, s32 arg1) {
    cpuFile063AttackThink_StructB *a1;
    cpuFile063AttackThink_StructB *a2;

    a1 = gGameWork.unkDC == arg0->unkC ? (cpuFile063AttackThink_StructB *)D_801BC03C : (cpuFile063AttackThink_StructB *)D_801BC3D8;
    a2 = gGameWork.unkDC == arg0->unkC ? (cpuFile063AttackThink_StructB *)D_801BC3D8 : (cpuFile063AttackThink_StructB *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.c.h30 & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuFile063AttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (a1->unk2 < a1->unk0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        CALL(arg0, a1, a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        CALL(arg0, a1, a2);
        return;
    }
    if (a2->u30.b.b11 != 0 || a2->u30.b.b3 == 2) {
        CALL(arg0, a1, a2);
        return;
    }
    if (a1->b31 && !a1->b28 && !(arg0->unk9A & 2)) {
        CALL(arg0, a1, a2);
        return;
    }
    if (a1->b31 && a1->b28 && !(arg0->unk9A & 4)) {
        CALL(arg0, a1, a2);
        return;
    }
    if (!a1->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        CALL(arg0, a1, a2);
        return;
    }
    if (a2->u30.b.b11 == 0 && a2->u30.b.b3 != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        CALL(arg0, a1, a2);
    }
}
