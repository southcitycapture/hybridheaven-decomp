#include "common.h"
extern void gobjSetMidProc(void *, s32);


typedef struct cpuBackHornManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x8A];
    s16 unk9A;
    u8 pad2[0xC];
    u8 unkA8;
    u8 padA9[7];
    s32 unkB0;
} cpuBackHornManAttackThink_Struct;

typedef struct cpuBackHornManAttackThink_StructB {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xF51];
    u8 unk1031;
} cpuBackHornManAttackThink_StructB;

typedef struct cpuBackHornManAttackThink_StructC {
    u8 pad0[0x30];
    union {
        u16 half;
        u32 word;
    } unk30;
    u8 pad1[4];
    u32 f31 : 1;
    u32 f30 : 2;
    u32 f28 : 1;
    u32 rest : 28;
} cpuBackHornManAttackThink_StructC;

extern cpuBackHornManAttackThink_StructB gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void battleCpuThinkCommitAtMain();
extern s32 cpuBackHornManChooseAttack();
extern void cpuBackHornManAttackThink();

void cpuBackHornManAttackThink(cpuBackHornManAttackThink_Struct *arg0, s32 arg1) {
    cpuBackHornManAttackThink_StructC *a1;
    cpuBackHornManAttackThink_StructC *a2;

    if (gGameWork.unkDC == arg0->unkC) {
        a1 = (cpuBackHornManAttackThink_StructC *)D_801BC03C;
    } else {
        a1 = (cpuBackHornManAttackThink_StructC *)D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        a2 = (cpuBackHornManAttackThink_StructC *)D_801BC3D8;
    } else {
        a2 = (cpuBackHornManAttackThink_StructC *)D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuBackHornManChooseAttack(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.half & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (s32)cpuBackHornManAttackThink;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (((a2->unk30.word << 11) >> 30) == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuBackHornManChooseAttack(arg0, a1, a2);
            return;
        }
    }
    if (a1->f31 != 0 && !a1->f28 && !(arg0->unk9A & 2)) {
        cpuBackHornManChooseAttack(arg0, a1, a2);
        return;
    }
    if (a1->f31 != 0 && a1->f28 && !(arg0->unk9A & 4)) {
        cpuBackHornManChooseAttack(arg0, a1, a2);
        return;
    }
    if (a1->f31 == 0) {
        if (arg0->unk9A & 6) {
            arg0->unk9A &= 0xFFF9;
            cpuBackHornManChooseAttack(arg0, a1, a2);
        }
    }
}
