#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
typedef struct cpuFatManMove_StructU {
    u8 pad0[0x1C];
    s32 unk1C;
} cpuFatManMove_StructU;
typedef struct cpuFatManMove_StructT {
    u8 pad0[0x5C];
    cpuFatManMove_StructU *unk5C;
} cpuFatManMove_StructT;
typedef struct cpuFatManMove_StructG {
    u8 pad0[0xDC];
    cpuFatManMove_StructT *unkDC;
    u8 padE0[0xEC - 0xE0];
    cpuFatManMove_StructT *unkEC;
    u8 padF0[0x232 - 0xF0];
    s16 unk232;
    u8 pad234[0x44C - 0x234];
    u8 unk44C[0xB90 - 0x44C];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuFatManMove_StructG;
struct cpuFatManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};
struct cpuFatManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30;
};
struct cpuFatManChooseAttack_StructC {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};
s32 cpuFatManChooseAttack(struct cpuFatManChooseAttack_StructA *arg0, struct cpuFatManChooseAttack_StructC *arg1, struct cpuFatManChooseAttack_StructB *arg2);


#define G ((cpuFatManMove_StructG *)gGameWork)

typedef struct cpuFatManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 bf0 : 11;
            u32 bf11 : 2;
            u32 bf13 : 19;
        } b;
        u16 h30;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 b29 : 2;
    u32 b28 : 1;
    u32 rest : 28;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
} cpuFatManAttackThink_StructP;

typedef struct cpuFatManAttackThink_StructA {
    u8 pad0[0xC];
    cpuFatManMove_StructT *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuFatManAttackThink_StructA;
extern void battleCpuThinkCommitAtMain();
extern s32 battleCpuLimbBreakChanged();

void cpuFatManAttackThink(cpuFatManAttackThink_StructA *arg0, s32 arg1) {
    cpuFatManAttackThink_StructP *a1;
    cpuFatManAttackThink_StructP *a2;
    u32 a3;

    a1 = (cpuFatManAttackThink_StructP *)((arg0->unkC == G->unkDC) ? D_801BC03C : D_801BC3D8);
    a2 = (cpuFatManAttackThink_StructP *)((arg0->unkC == G->unkDC) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.h30 & 7) || (G->unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (G->unk1031 == 7) {
        arg0->unkB0 = cpuFatManAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if ((G->unkB90 > 30.0f) && !(arg0->unk9A & 0x100) && !(a1->unkA6 & 1)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if ((G->unkB90 < 30.0f) && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    a3 = a2->u30.b.bf11;
    if ((a3 != 0) && !(arg0->unk9A & 8)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a1->b31 && !a1->b28 && !(arg0->unk9A & 2)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a1->b31 && a1->b28 && !(arg0->unk9A & 4)) {
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if ((a3 == 0) && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (!a1->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuFatManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
    }
}
