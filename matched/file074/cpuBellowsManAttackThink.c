#include "common.h"
struct cpuBellowsManMove_StructY {
    u8 pad0[0x9C];
    u8 unk9C;
};
struct cpuBellowsManMove_StructO {
    u8 pad0[0x5C];
    struct cpuBellowsManMove_StructY *unk5C;
};
struct cpuBellowsManMove_StructG {
    u8 pad0[0xDC];
    struct cpuBellowsManMove_StructO *unkDC;
    void *unkE0;
    u8 padE4[0xEC - 0xE4];
    struct cpuBellowsManMove_StructO *unkEC;
    void *unkF0;
    u8 padF4[0x232 - 0xF4];
    s16 unk232;
    u8 pad234[0xB90 - 0x234];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuBellowsManMove_StructG gGameWork;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, void *);
void cpuBellowsManChooseAttack(u8 *arg0, u8 *arg1, u8 *arg2);


extern u8 D_8038D9D0[];
extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

typedef struct {
    u8 pad0[0xC];
    struct cpuBellowsManMove_StructO *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
    u8 padA9[0xB0 - 0xA9];
    void *unkB0;
} cpuBellowsManAttackThink_StructA;

typedef struct {
    u8 pad0[0x30];
    union {
        u16 h;
        struct {
            u32 pad0 : 3;
            u32 c : 4;
            u32 pad7 : 4;
            u32 b : 2;
            u32 rest : 19;
        } bf;
    } u30;
    u8 pad34[4];
    struct {
        u32 b31 : 1;
        u32 rest : 31;
    } u38;
} cpuBellowsManAttackThink_StructP;

void cpuBellowsManAttackThink(cpuBellowsManAttackThink_StructA *arg0, s32 arg1) {
    cpuBellowsManAttackThink_StructP *a3;
    cpuBellowsManAttackThink_StructP *a2;
    struct cpuBellowsManMove_StructO *current;
    u32 status;

    a3 = (cpuBellowsManAttackThink_StructP *)((current = gGameWork.unkDC) == arg0->unkC ? D_801BC03C : D_801BC3D8);
    a2 = (cpuBellowsManAttackThink_StructP *)(current == arg0->unkC ? D_801BC3D8 : D_801BC03C);
    if (arg0->unkA8 == 2) {
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a3->u30.h & 7) || (status = gGameWork.unk1031) == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (status == 7) {
        arg0->unkB0 = D_8038D9D0;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
        return;
    }
    if (a2->u30.bf.b != 0 || a2->u30.bf.c == 2) {
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    } else if (a2->u30.bf.b == 0 && a2->u30.bf.c != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A ^= 8;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    } else if (a3->u38.b31 && !(arg0->unk9A & 2)) {
        arg0->unk9A |= 2;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    } else if (!a3->u38.b31 && (arg0->unk9A & 2)) {
        arg0->unk9A ^= 2;
        cpuBellowsManChooseAttack((u8 *)arg0, (u8 *)a3, (u8 *)a2);
    }
}
