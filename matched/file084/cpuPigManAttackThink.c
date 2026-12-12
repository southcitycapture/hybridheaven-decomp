#include "context.h"

struct cpuPigManAttackThink_StructA {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    u8 pad2[0x9A - 0x94];
    s16 unk9A;
    u8 pad3[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
};
struct cpuPigManAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuPigManAttackThink_StructB {
    u8 pad0[0x30];
    u32 unk30_b29 : 3;
    u32 stun : 4;
    u32 unk30_b23 : 2;
    u32 stance : 2;
    u32 pick : 2;
    u16 request : 3;
    u16 unk32;
    u32 pad34;
    u32 f0:1;
    u32 f1:1;
    u32 f2:1;
    u32 f3:1;
    u32 rest:28;
    u8 pad3c[0xA6 - 0x3C];
    u8 unkA6;
};
struct cpuPigManAttackThink_StructC {
    u32 pad0:3;
    u32 f3:4;
    u32 pad1:4;
    u32 f11:2;
    u32 rest:19;
};
extern struct cpuPigManAttackThink_StructG gGameWork;
extern u8 D_801BC03C;
extern u8 D_801BC3D8[];
extern s32 battleCpuLimbBreakChanged();
extern void battleCpuThinkCommitAtMain();
extern u8 D_8038D8D8[];

#define B struct cpuPigManAttackThink_StructB
#define CALL() cpuPigManChooseAttack((void *)arg0, (void *)((s32)a3 * 1), (void *)a2)

void cpuPigManAttackThink(struct cpuPigManAttackThink_StructA *arg0, s32 arg1) {
    B *a3;
    B *a2;

    a3 = (gGameWork.unkDC == arg0->unkC) ? (B *)&D_801BC03C : (B *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (B *)D_801BC3D8 : (B *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        CALL();
        arg0->unkA8 = 0;
        return;
    }
    if (a3->request || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D8D8;
        gobjSetMidProc((s32)arg0, (void *)battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a3, a2) != 0) {
        arg0->unk91 = 0;
        CALL();
        return;
    }
    if (gGameWork.unkB90 > 30.0f && !(arg0->unk9A & 0x100) && !(a3->unkA6 & 1)) {
        CALL();
        return;
    }
    if (gGameWork.unkB90 < 30.0f && (arg0->unk9A & 0x100)) {
        arg0->unk9A = 0;
        CALL();
        return;
    }
    if (a2->pick != 0 || a2->stun == 2) {
        CALL();
        return;
    }
    if (a2->pick == 0 && a2->stun != 2 && (arg0->unk9A & 8)) {
        {
            arg0->unk92 = arg0->unk93;
            arg0->unk9A ^= 8;
            CALL();
            return;
        }
    }
    if (a3->f0 && !a3->f3 && !(arg0->unk9A & 2)) {
        CALL();
        return;
    }
    if (a3->f0 && a3->f3 && !(arg0->unk9A & 4)) {
        CALL();
        return;
    }
    if (!a3->f0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        arg0->unk92 = arg0->unk93;
        CALL();
    }
}
