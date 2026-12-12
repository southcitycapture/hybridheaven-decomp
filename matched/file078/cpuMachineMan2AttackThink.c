#include "common.h"
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} cpuMachineMan2Move_StructF;
typedef struct {
    u8 pad0[0x2C];
    cpuMachineMan2Move_StructF *unk2C;
} cpuMachineMan2Move_StructE;
typedef struct {
    u8 pad0[0xDC];
    void *unkDC;
    cpuMachineMan2Move_StructE *unkE0;
    u8 padE4[0xF0 - 0xE4];
    cpuMachineMan2Move_StructE *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[4];
    s16 unkB98;
    u8 padB9A[0x1031 - 0xB9A];
    u8 unk1031;
} cpuMachineMan2Move_Glob;
extern cpuMachineMan2Move_Glob gGameWork;
extern u8 D_801BC03C[];
extern f32 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
void cpuMachineMan2ChooseAttack(void *arg0, void *arg1, void *arg2);


typedef struct {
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
} cpuMachineMan2AttackThink_Obj;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad : 11;
            u32 b : 2;
            u32 rest : 19;
        } bf;
    } u30;
    u8 pad34[0x38 - 0x34];
    u32 b31 : 1;
    u32 rest38 : 31;
} cpuMachineMan2AttackThink_P;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D5BC[];

void cpuMachineMan2AttackThink(cpuMachineMan2AttackThink_Obj *arg0, s32 arg1) {
    cpuMachineMan2AttackThink_P *a1;
    cpuMachineMan2AttackThink_P *a2;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (cpuMachineMan2AttackThink_P *)D_801BC03C : (cpuMachineMan2AttackThink_P *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (cpuMachineMan2AttackThink_P *)D_801BC3D8 : (cpuMachineMan2AttackThink_P *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->u30.h & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D5BC;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (a2->u30.bf.b && !(arg0->unk9A & 8)) {
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (!(arg0->unk9A & 2) & a1->b31) {
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if ((gGameWork.unkB90 > 20.0f) && (arg0->unk9A == 0)) {
        arg0->unk9A |= 0x100;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if ((gGameWork.unkB90 <= 18.0f) && (arg0->unk9A & 0x100)) {
        arg0->unk9A ^= 0x100;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (arg0->unk9A & !a1->b31 & 2) {
        arg0->unk9A &= 0xFD;
        arg0->unk92 = arg0->unk93;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
        return;
    }
    if (!a2->u30.bf.b && (arg0->unk9A & 8)) {
        arg0->unk9A ^= 8;
        cpuMachineMan2ChooseAttack(arg0, a1, a2);
    }
}
