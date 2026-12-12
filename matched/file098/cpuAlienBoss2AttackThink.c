#include "context.h"

typedef struct cpuAlienBoss2AttackThink_StructO {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 pad92[8];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[7];
    u8 unkA8;
    u8 padA9[3];
    void *unkAC;
    void *unkB0;
} cpuAlienBoss2AttackThink_StructO;

typedef struct cpuAlienBoss2AttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuAlienBoss2AttackThink_StructG;

extern cpuAlienBoss2AttackThink_StructG gGameWork;
typedef struct cpuAlienBoss2AttackThink_StructB2 {
    u8 pad0[0x38];
    u32 flag:1;
    u32 x:2;
    u32 b28:1;
} cpuAlienBoss2AttackThink_StructB2;

extern void battleCpuThinkCommitAtMain();
extern void D_8038DA0C();
extern s32 battleCpuLimbBreakChanged();

void cpuAlienBoss2AttackThink(cpuAlienBoss2AttackThink_StructO *arg0, void *arg1) {
    cpuAlienBoss2ChooseAttack_StructB *a1;
    cpuAlienBoss2ChooseAttack_StructC *a2;
    u32 t;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (cpuAlienBoss2ChooseAttack_StructB *)&D_801BC03C : (cpuAlienBoss2ChooseAttack_StructB *)&D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (cpuAlienBoss2ChooseAttack_StructC *)&D_801BC3D8 : (cpuAlienBoss2ChooseAttack_StructC *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkAC = D_8038DA0C;
        arg0->unkB0 = D_8038DA0C;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (a1->flag && !(arg0->unk9A & 2)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (a1->flag && ((cpuAlienBoss2AttackThink_StructB2 *)a1)->b28 && !(arg0->unk9A & 4)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (!a1->flag && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (a1->unk2 < a1->unk0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    t = a2->f;
    if (t != 0 && !(arg0->unk9A & 8)) {
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (t == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuAlienBoss2ChooseAttack((cpuAlienBoss2ChooseAttack_StructA *)arg0, a1, a2);
    }
}
