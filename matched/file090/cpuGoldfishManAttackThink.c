#include "common.h"
typedef struct cpuGoldfishManMove_StructG {
    u8 pad0[0xDC];
    void *unkDC;
    u8 padE0[0x232 - 0xE0];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuGoldfishManMove_StructG;
extern cpuGoldfishManMove_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
struct cpuGoldfishManChooseAttack_Struct0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuGoldfishManChooseAttack_Struct1 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad1[0x29C];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuGoldfishManChooseAttack_Struct2 {
    u8 pad0[0x30];
    s32 unk30;
};
s32 cpuGoldfishManChooseAttack(struct cpuGoldfishManChooseAttack_Struct0 *arg0, struct cpuGoldfishManChooseAttack_Struct1 *arg1, struct cpuGoldfishManChooseAttack_Struct2 *arg2);


typedef struct cpuGoldfishManAttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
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
} cpuGoldfishManAttackThink_StructA;

typedef struct cpuGoldfishManAttackThink_StructP {
    u8 pad0[0x30];
    union {
        struct {
            u32 b0 : 3;
            u32 b3 : 4;
            u32 b7 : 4;
            u32 b11 : 2;
            u32 b13 : 19;
        } b;
        struct {
            u16 h30;
        } c;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 pad38 : 2;
    u32 b28 : 1;
    u32 rest : 28;
} cpuGoldfishManAttackThink_StructP;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

extern void D_8038D680(void *, s32);
void cpuGoldfishManAttackThink(cpuGoldfishManAttackThink_StructA *arg0, s32 arg1) {
    cpuGoldfishManAttackThink_StructP *p;
    cpuGoldfishManAttackThink_StructP *q;

    p = (gGameWork.unkDC == arg0->unkC) ? (cpuGoldfishManAttackThink_StructP *)D_801BC03C : (cpuGoldfishManAttackThink_StructP *)D_801BC3D8;
    q = (gGameWork.unkDC == arg0->unkC) ? (cpuGoldfishManAttackThink_StructP *)D_801BC3D8 : (cpuGoldfishManAttackThink_StructP *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        arg0->unkA8 = 0;
        return;
    }
    if ((p->u30.c.h30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuGoldfishManAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, p, q) != 0) {
        arg0->unk91 = 0;
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (gGameWork.unkB90 > 15.0f) {
        if (arg0->unk9A == 0) {
            arg0->unk9A = arg0->unk9A | 0x100;
            cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
            return;
        }
    }
    if (gGameWork.unkB90 <= 15.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A = arg0->unk9A ^ 0x100;
            cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
            return;
        }
    }
    if (q->u30.b.b11 != 0 || q->u30.b.b3 == 2) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (q->u30.b.b11 == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A = arg0->unk9A ^ 8;
            arg0->unk92 = arg0->unk93;
            cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
            return;
        }
    }
    if (p->b31 && !p->b28 && !(arg0->unk9A & 2)) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (p->b31 && p->b28 && !(arg0->unk9A & 4)) {
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
        return;
    }
    if (!p->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuGoldfishManChooseAttack((void *)arg0, (void *)p, (void *)q);
    }
}
