#include "context.h"

typedef struct cpuHornManAttackThink_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad1[0x4];
    u8 unk14[0x7D];
    u8 unk91;
    u8 pad92[0x6];
    s16 unk98;
    s16 unk9A;
    u8 pad9C[0xC];
    u8 unkA8;
    u8 padA9[0x7];
    void *unkB0;
} cpuHornManAttackThink_Struct;
typedef struct cpuHornManAttackThink_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0xB90 - 0xE0];
    f32 unkB90;
    u8 padB94[0x1031 - 0xB94];
    u8 unk1031;
} cpuHornManAttackThink_Glob;
extern cpuHornManAttackThink_Glob gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern s32 battleCpuLimbBreakChanged();
extern void D_8038D744();

void cpuHornManAttackThink(cpuHornManAttackThink_Struct *arg0, s32 arg1) {
    u8 *a1;
    u8 *a2;
    u32 v;

    a1 = (gGameWork.unkDC == arg0->unkC) ? D_801BC03C : D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? D_801BC3D8 : D_801BC03C;
    if (arg0->unkA8 == 2) {
        D_8038D744(arg0, a1, a2, &gGameWork);
        arg0->unkA8 = 0;
        return;
    }
    if ((*(u16 *)(a1 + 0x30) & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = (void *)cpuHornManAttackThink;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2, &gGameWork) != 0) {
        arg0->unk91 = 0;
        D_8038D744(arg0, a1, a2, &gGameWork);
        return;
    }
    v = (*(u32 *)(a2 + 0x30) << 11) >> 30;
    if (v != 0 && !(arg0->unk9A & 8)) {
        D_8038D744(arg0, a1, a2, &gGameWork);
        return;
    }
    if (v == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            D_8038D744(arg0, a1, a2, &gGameWork);
            return;
        }
    }
    if (gGameWork.unkB90 > 25.0f && arg0->unk9A == 0 && arg0->unk98 != 0) {
        arg0->unk9A |= 0x100;
        D_8038D744(arg0, a1, a2, &gGameWork);
        return;
    }
    if (gGameWork.unkB90 <= 20.0f) {
        if (arg0->unk9A & 0x100) {
            arg0->unk9A ^= 0x100;
            D_8038D744(arg0, a1, a2, &gGameWork);
        }
    }
}
