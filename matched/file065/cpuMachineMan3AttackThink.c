#include "common.h"
extern u8 gGameWork[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
struct cpuMachineMan3Move_StructG {
    u8 pad0[0xDC]; s32 unkDC; u8 pad1[0x232 - 0xE0]; s16 unk232;
    u8 pad2[0xB90 - 0x234]; f32 unkB90; u8 pad3[0x1031 - 0xB94]; u8 unk1031;
};
struct cpuMachineMan3ChooseAttack_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[6];
    u16 unk9A;
    u8 pad2[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMachineMan3ChooseAttack_StructB {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuMachineMan3ChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};
void cpuMachineMan3ChooseAttack(struct cpuMachineMan3ChooseAttack_StructA *arg0, struct cpuMachineMan3ChooseAttack_StructB *arg1, struct cpuMachineMan3ChooseAttack_StructC *arg2);

struct cpuMachineMan3AttackThink_StructA { u8 pad[0xC]; s32 unkC; u8 pad2[0x91-0x10]; u8 unk91; u8 pad3[0x9A-0x92]; s16 unk9A; u8 pad5[0xA8-0x9C]; u8 unkA8; u8 pad4[0xB0-0xA9]; void *unkB0; };
struct cpuMachineMan3AttackThink_StructB { u8 pad[0x30]; union { u32 w; u16 h; } unk30; };
extern void battleCpuThinkCommitAtMain(void *, s32);
extern s32 battleCpuLimbBreakChanged();
void cpuMachineMan3AttackThink(struct cpuMachineMan3AttackThink_StructA *arg0, s32 arg1);

void cpuMachineMan3AttackThink(struct cpuMachineMan3AttackThink_StructA *arg0, s32 arg1) {
    struct cpuMachineMan3AttackThink_StructB *a1;
    struct cpuMachineMan3AttackThink_StructB *a2;
    u32 v;
    s32 t;

    a1 = (arg0->unkC == ((struct cpuMachineMan3Move_StructG *)gGameWork)->unkDC) ? (struct cpuMachineMan3AttackThink_StructB *)D_801BC03C : (struct cpuMachineMan3AttackThink_StructB *)D_801BC3D8;
    a2 = (arg0->unkC == ((struct cpuMachineMan3Move_StructG *)gGameWork)->unkDC) ? (struct cpuMachineMan3AttackThink_StructB *)D_801BC3D8 : (struct cpuMachineMan3AttackThink_StructB *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.h & 7) || ((struct cpuMachineMan3Move_StructG *)gGameWork)->unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (((struct cpuMachineMan3Move_StructG *)gGameWork)->unk1031 == 7) {
        arg0->unkB0 = (void *)cpuMachineMan3AttackThink;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    v = (a2->unk30.w << 11) >> 30;
    if (v != 0 && !(arg0->unk9A & 8)) {
        cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (v == 0) {
        t = arg0->unk9A;
        if (t & 8) {
            arg0->unk9A = t ^ 8;
            cpuMachineMan3ChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}
