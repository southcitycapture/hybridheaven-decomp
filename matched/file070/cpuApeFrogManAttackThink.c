#include "common.h"
extern void gobjSetMidProc(void *, s32);
struct cpuApeFrogManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};
struct cpuApeFrogManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30_b29 : 3;   /* the fighter's flag word (battle.h unk30) */
    u32 stun : 4;
    u32 unk30_b23 : 2;
    u32 stance : 2;
    u32 pick : 2;
    u32 unk30_lo : 19;
};
struct cpuApeFrogManChooseAttack_StructC {
    u8 pad0[0x30];
    u16 unk30_hi : 13;
    u16 request : 3;     /* bits 16-18 of the flag word: the command request */
    u8 pad32[6];
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 unk38_lo : 28;
    u8 pad1[0xA6 - 0x3C];
    u8 unkA6;
    u8 pad2[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};
s32 cpuApeFrogManChooseAttack(struct cpuApeFrogManChooseAttack_StructA *arg0, struct cpuApeFrogManChooseAttack_StructC *arg1, struct cpuApeFrogManChooseAttack_StructB *arg2);

struct cpuApeFrogManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
};
extern struct cpuApeFrogManAttackThink_StructG gGameWork;
extern u8 D_801BC3D8[];
extern u8 D_801BC03C;
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
struct cpuApeFrogManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x81];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad1[0x9A - 0x94];
    s16 unk9A;
    u8 pad2[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad3[0xB0 - 0xA9];
    void *unkB0;
};

void cpuApeFrogManAttackThink(struct cpuApeFrogManAttackThink_Struct *arg0, s32 arg1) {
    struct cpuApeFrogManChooseAttack_StructC *a3;
    struct cpuApeFrogManChooseAttack_StructB *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuApeFrogManChooseAttack_StructC *)&D_801BC03C : (struct cpuApeFrogManChooseAttack_StructC *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuApeFrogManChooseAttack_StructB *)D_801BC3D8 : (struct cpuApeFrogManChooseAttack_StructB *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        arg0->unkA8 = 0;
        return;
    }
    if (a3->request || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (void *)cpuApeFrogManAttackThink;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (gGameWork.unkB90 > 30.0f && !(arg0->unk9A & 0x100) && !(a3->unkA6 & 0x10)) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (gGameWork.unkB90 < 30.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a2->pick != 0 || a2->stun == 2) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a2->pick == 0 && a2->stun != 2 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a3->f0 && !a3->f3 && !(arg0->unk9A & 2)) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (a3->f0 && a3->f3 && !(arg0->unk9A & 4)) {
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
        return;
    }
    if (!a3->f0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        cpuApeFrogManChooseAttack((void *)arg0, a3, a2);
    }
}
