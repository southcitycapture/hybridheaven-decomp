#include "common.h"
struct cpuFile079AttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
};
extern struct cpuFile079AttackThink_G gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8;
extern void gobjSetMidProc(void *, s32);
struct cpuFile079ChooseAttack_StructA { u8 pad[0x30]; u32 pre:11; u32 f:2; u32 post:19; };
struct cpuFile079ChooseAttack_StructC {
    u8 pad0[0x92]; u8 unk92; u8 unk93; u8 pad1[6]; s16 unk9A; u8 pad2[5]; u8 unkA1; u8 unkA2;
};
struct cpuFile079ChooseAttack_StructD { u8 pad[0x2D8]; u8 unk2D8; u8 unk2D9; };
s32 cpuFile079ChooseAttack(struct cpuFile079ChooseAttack_StructC *a0, struct cpuFile079ChooseAttack_StructD *a1, struct cpuFile079ChooseAttack_StructA *a2);

extern s32 battleCpuLimbBreakChanged();
extern u8 battleCpuThinkCommitAtMain[];

struct cpuFile079AttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x9A - 0x92];
    s16 unk9A;
    u8 pad3[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
};

struct cpuFile079AttackThink_Obj {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad1[4];
    u32 b31:1;
    u32 bp:2;
    u32 b28:1;
    u32 brest:28;
    u8 pad2[0x390 - 0x3C];
    u8 unk390;
};

void cpuFile079AttackThink(arg0, arg1)
struct cpuFile079AttackThink_Struct *arg0;
s32 arg1;
{
    struct cpuFile079AttackThink_Obj *a1;
    struct cpuFile079AttackThink_Obj *a2;
    u32 a3;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuFile079AttackThink_Obj *)&D_801BC03C : (struct cpuFile079AttackThink_Obj *)&D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuFile079AttackThink_Obj *)&D_801BC3D8 : (struct cpuFile079AttackThink_Obj *)&D_801BC03C;
    if (a1->unk390 != 1 || ((((a1->unk30 << 27) >> 30) & 3) == 0)) {
        if (arg0->unkA8 == 2) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            arg0->unkA8 = 0;
            return;
        }
        if ((((u16 *)&a1->unk30)[0] & 7) || gGameWork.unk1031 == 6) {
            arg0->unkA8 = 1;
            return;
        }
        if (gGameWork.unk1031 == 7) {
            arg0->unkB0 = (void *)cpuFile079AttackThink;
            gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
            return;
        }
        if (((a1->unk30 << 27) >> 30) == 3) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
            arg0->unk91 = 0;
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        a3 = (a2->unk30 << 11) >> 30;
        if (a3 != 0 && !(arg0->unk9A & 8)) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (a1->b31 && !a1->b28 && !(arg0->unk9A & 2)) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (a1->b31 && a1->b28 && !(arg0->unk9A & 4)) {
            cpuFile079ChooseAttack(arg0, a1, a2);
            return;
        }
        if (a2->b31 == 0 && a3 == 0 && arg0->unk9A != 0) {
            arg0->unk9A = 0;
            cpuFile079ChooseAttack(arg0, a1, a2);
        }
    }
}
