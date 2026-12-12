#include "common.h"
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern void gobjSetMidProc(void *, s32);
struct cpuBrosChooseAttack_A {
    u8 pad0[0x92];
    u8 unk92;
    u8 unk93;
    u8 pad1[4];
    s16 unk98;
    s16 unk9A;
    u8 pad2[4];
    u8 unkA0;
    u8 unkA1;
    u8 unkA2;
};
struct cpuBrosChooseAttack_B {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x34];
    u32 unk38;
    u8 pad3C[0x62];
    u16 unk9E;
    u16 unkA0;
    u8 pad1[0x236];
    u8 unk2D8;
    u8 unk2D9;
};
s32 cpuBrosChooseAttack(struct cpuBrosChooseAttack_A *arg0, struct cpuBrosChooseAttack_B *arg1, u32 *arg2);


struct cpuBrosAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad3[0x9A - 0x92];
    s16 unk9A;
    u8 pad4[0xA0 - 0x9C];
    u8 unkA0;
    u8 pad5[7];
    u8 unkA8;
    u8 pad6[7];
    void *unkB0;
};
struct cpuBrosAttackThink_Struct2 {
    s16 unk0;
    s16 unk2;
    u8 pad[0x2C];
    u16 unk30;
    u8 pad32[6];
    u32 b31 : 1;
    u32 b30 : 2;
    u32 b28 : 1;
    u32 b0 : 28;
};
struct cpuBrosAttackThink_Struct3 {
    u8 pad[0x30];
    u32 p29 : 3;
    u32 g : 4;
    u32 p21 : 4;
    u32 f : 2;
    u32 p0 : 19;
};
struct cpuBrosAttackThink_StructGlob {
    u8 pad[0xDC];
    s32 unkDC;
    u8 pad2[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad3[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuBrosAttackThink_StructGlob gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();

#define CALL() cpuBrosChooseAttack((void *)arg0, (void *)a3, (void *)a2)

void cpuBrosAttackThink(struct cpuBrosAttackThink_Struct *arg0, s32 arg1) {
    struct cpuBrosAttackThink_Struct2 *a3;
    struct cpuBrosAttackThink_Struct3 *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (void *)D_801BC03C : (void *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (void *)D_801BC3D8 : (void *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if ((a3->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = cpuBrosAttackThink;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if ((a3->unk2 < (a3->unk0 / 5)) && (arg0->unkA0 != 0) && !(arg0->unk9A & 0x20)) {
        CALL();
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3) != 0) {
        arg0->unk91 = 0;
        CALL();
        return;
    }
    if (a2->f || (a2->g == 2)) {
        CALL();
        return;
    }
    if (!a2->f && (a2->g != 2)) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            CALL();
            return;
        }
    }
    if ((gGameWork.unkB90 > 25.0f) && !(arg0->unk9A & 0x100)) {
        CALL();
        return;
    }
    if (gGameWork.unkB90 <= 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A ^= 0x100;
            CALL();
            return;
        }
    }
    if (a3->b31 && !a3->b28 && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a3->b31 && a3->b28 && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (!a3->b31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        CALL();
    }
}
