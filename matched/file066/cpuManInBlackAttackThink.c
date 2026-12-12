#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
typedef struct cpuManInBlackChooseAttack_Struct0 {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
} cpuManInBlackChooseAttack_Struct0;
typedef struct cpuManInBlackChooseAttack_Struct1 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
} cpuManInBlackChooseAttack_Struct1;
typedef struct cpuManInBlackChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
} cpuManInBlackChooseAttack_Struct2;
s32 cpuManInBlackChooseAttack(cpuManInBlackChooseAttack_Struct0 *arg0, cpuManInBlackChooseAttack_Struct1 *arg1, cpuManInBlackChooseAttack_Struct2 *arg2);


typedef struct cpuManInBlackAttackThink_Struct0 {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuManInBlackAttackThink_Struct0;

typedef struct cpuManInBlackAttackThink_Struct1 {
    u8 pad0[0xC];
    s32 unkC;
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
} cpuManInBlackAttackThink_Struct1;

typedef struct cpuManInBlackAttackThink_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 b38_0 : 1;
    u32 b38_1 : 2;
    u32 b38_3 : 1;
    u32 b38_4 : 28;
} cpuManInBlackAttackThink_Struct2;
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

void cpuManInBlackAttackThink(cpuManInBlackAttackThink_Struct1 *arg0, s32 arg1) {
    cpuManInBlackAttackThink_Struct2 *a3;
    cpuManInBlackAttackThink_Struct2 *a2;
    s32 v0;
    u32 v1;
    s32 owner;

    owner = arg0->unkC;
    v0 = ((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unkDC;
    a3 = (cpuManInBlackAttackThink_Struct2 *)((v0 == owner) ? D_801BC03C : D_801BC3D8);
    a2 = (cpuManInBlackAttackThink_Struct2 *)((v0 == owner) ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((((u16 *)a3)[0x18] & 7) || (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unk1031 == 7) {
        arg0->unkB0 = cpuManInBlackAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3) != 0) {
        arg0->unk91 = 0;
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    v0 = a2->unk30;
    v1 = (u32)(v0 << 11) >> 30;
    if (v1 != 0 || ((u32)(v0 << 3) >> 28) == 2) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (v1 == 0 && ((u32)(v0 << 3) >> 28) != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unkB90 > 25.0f) {
        if (arg0->unk9A == 0) {
            arg0->unk9A |= 0x100;
            cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
            return;
        }
    }
    if (((cpuManInBlackAttackThink_Struct0 *)gGameWork)->unkB90 < 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A ^= 0x100;
            cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
            return;
        }
    }
    v1 = a3->b38_0;
    if (v1 != 0 && !a3->b38_3 && !(arg0->unk9A & 2)) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (v1 != 0 && a3->b38_3 && !(arg0->unk9A & 4)) {
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
        return;
    }
    if (v1 == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuManInBlackChooseAttack((cpuManInBlackChooseAttack_Struct0 *)arg0, (cpuManInBlackChooseAttack_Struct1 *)a3, (cpuManInBlackChooseAttack_Struct2 *)a2);
    }
}
