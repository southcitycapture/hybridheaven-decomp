#include "common.h"
typedef struct cpuCloneMaleAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} cpuCloneMaleAttackThink_G;
extern cpuCloneMaleAttackThink_G gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
typedef struct cpuCloneMaleChooseAttack_StructA {
    u8 pad0[0x92];
    u8 v92;
    u8 v93;
    u8 pad94[6];
    s16 v9A;
    u8 pad9C[4];
    u8 vA0;
    u8 vA1;
    u8 vA2;
} cpuCloneMaleChooseAttack_StructA;
typedef struct cpuCloneMaleChooseAttack_StructB {
    s16 v0;
    s16 v2;
    u8 pad4_[0x2C];
    u16 unk30;
    u8 pad32[0x2A6];
    u8 v2D8;
    u8 v2D9;
} cpuCloneMaleChooseAttack_StructB;
typedef struct cpuCloneMaleChooseAttack_StructC {
    u8 pad0[0x30];
    s32 v30;
} cpuCloneMaleChooseAttack_StructC;
void cpuCloneMaleChooseAttack(cpuCloneMaleChooseAttack_StructA *a, cpuCloneMaleChooseAttack_StructB *b, cpuCloneMaleChooseAttack_StructC *c);

struct cpuCloneMaleAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x9A - 0x92];
    s16 unk9A;
    u8 pad3[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad4[0xA8 - 0xA1];
    u8 unkA8;
    u8 pad5[0xAC - 0xA9];
    void *unkAC;
    void *unkB0;
};
struct cpuCloneMaleAttackThink_Bits {
    u32 pad : 3;
    u32 b : 4;
    u32 pad2 : 4;
    u32 a : 2;
    u32 rest : 19;
};
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038DA54[];
#define g (&gGameWork)
void cpuCloneMaleAttackThink(struct cpuCloneMaleAttackThink_Struct *arg0, s32 arg1) {
    cpuCloneMaleChooseAttack_StructB *a1;
    cpuCloneMaleChooseAttack_StructC *a3;

    a1 = (arg0->unkC == g->unkDC) ? (cpuCloneMaleChooseAttack_StructB *)D_801BC03C : (cpuCloneMaleChooseAttack_StructB *)D_801BC3D8;
    a3 = (arg0->unkC == g->unkDC) ? (cpuCloneMaleChooseAttack_StructC *)D_801BC3D8 : (cpuCloneMaleChooseAttack_StructC *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || (g->unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (g->unk1031 == 7) {
        arg0->unkAC = D_8038DA54;
        arg0->unkB0 = D_8038DA54;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if ((a1->v2 < (a1->v0 / 5)) && !(arg0->unk9A & 0x20) && (arg0->unkA0 != 0)) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, g) != 0) {
        arg0->unk91 = 0;
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        return;
    }
    if (((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->a != 0 || ((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->b == 2) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        return;
    }
    if (((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->a == 0 && ((struct cpuCloneMaleAttackThink_Bits *)&a3->v30)->b != 2 && (arg0->unk9A & 8)) {
        cpuCloneMaleChooseAttack((cpuCloneMaleChooseAttack_StructA *)arg0, a1, a3);
        arg0->unk9A ^= 8;
    }
}
