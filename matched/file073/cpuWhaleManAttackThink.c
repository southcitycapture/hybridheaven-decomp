#include "context.h"

struct cpuWhaleManAttackThink_Obj {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x91 - 0x10];
    u8 unk91;
    u8 pad2[0x98 - 0x92];
    s16 unk98;
    s16 unk9A;
    u8 pad3[0xA8 - 0x9C];
    u8 unkA8;
    u8 pad4[0xB0 - 0xA9];
    void *unkB0;
};
struct cpuWhaleManAttackThink_G {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xB90 - 0xE0];
    f32 unkB90;
    u8 pad2[0x1031 - 0xB94];
    u8 unk1031;
};
struct cpuWhaleManAttackThink_P {
    u8 pad0[0x30];
    u32 unk30;
    u32 unk34;
    u32 f31 : 1;
    u32 fb : 2;
    u32 f28 : 1;
    u32 frest : 28;
    u8 pad1[0x396 - 0x3C];
    u8 unk396;
};
extern struct cpuWhaleManAttackThink_G gGameWork;
extern u8 D_801BC03C[];
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D98C[];
extern s32 battleCpuLimbBreakChanged();

void cpuWhaleManAttackThink(struct cpuWhaleManAttackThink_Obj *arg0, struct cpuWhaleManAttackThink_P *arg1) {
    struct cpuWhaleManAttackThink_P *a1;
    struct cpuWhaleManAttackThink_P *a2;
    u32 t;
    u32 w;

    if (gGameWork.unkDC == arg0->unkC) {
        a1 = (struct cpuWhaleManAttackThink_P *)D_801BC03C;
    } else {
        a1 = (struct cpuWhaleManAttackThink_P *)D_801BC3D8;
    }
    if (gGameWork.unkDC == arg0->unkC) {
        a2 = (struct cpuWhaleManAttackThink_P *)D_801BC3D8;
    } else {
        a2 = (struct cpuWhaleManAttackThink_P *)D_801BC03C;
    }
    if (arg0->unkA8 == 2) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((*(u16 *)&a1->unk30 & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (void *)D_8038D98C;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (gGameWork.unkB90 > 25.0f) {
        if (arg0->unk9A == 0 && a2->unk396 == 0 && arg0->unk98 != 0) {
            arg0->unk9A = arg0->unk9A | 0x100;
            cpuWhaleManChooseAttack(arg0, a1, a2);
            return;
        }
    }
    if (gGameWork.unkB90 <= 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A = arg0->unk9A ^ 0x100;
            cpuWhaleManChooseAttack(arg0, a1, a2);
            return;
        }
    }
    t = (a2->unk30 << 11) >> 30;
    if (t != 0 && !(arg0->unk9A & 8)) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (t == 0 && (arg0->unk9A & 8)) {
        arg0->unk9A = 0;
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    w = a1->f31;
    if (w != 0 && !a1->f28 && !(arg0->unk9A & 2)) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (w != 0 && a1->f28 && !(arg0->unk9A & 4)) {
        cpuWhaleManChooseAttack(arg0, a1, a2);
        return;
    }
    if (w == 0 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuWhaleManChooseAttack(arg0, a1, a2);
    }
}
