#include "context.h"
struct cpuSickleManAttackThink_StructA { u8 pad[0xC]; s32 unkC; u8 pad2[0x91-0x10]; u8 unk91; u8 pad3[0xA8-0x92]; u8 unkA8; u8 pad4[0xB0-0xA9]; void *unkB0; };
struct cpuSickleManAttackThink_StructG { u8 pad[0xDC]; s32 unkDC; u8 pad2[0x1031-0xE0]; u8 unk1031; };
struct cpuSickleManAttackThink_StructB { u8 pad[0x30]; union { u32 w; u16 h; } unk30; };
extern struct cpuSickleManAttackThink_StructG gGameWork;
extern u8 battleCpuThinkCommitAtMain[];
extern u8 D_8038D7D4[];
extern s32 battleCpuLimbBreakChanged();

void cpuSickleManAttackThink(struct cpuSickleManAttackThink_StructA *arg0, s32 arg1) {
    struct cpuSickleManAttackThink_StructB *a1;
    struct cpuSickleManAttackThink_StructB *a2;
    u32 word;
    u32 v;
    s32 t;

    a1 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuSickleManAttackThink_StructB *)D_801BC03C : (struct cpuSickleManAttackThink_StructB *)D_801BC3D8;
    a2 = (gGameWork.unkDC == arg0->unkC) ? (struct cpuSickleManAttackThink_StructB *)D_801BC3D8 : (struct cpuSickleManAttackThink_StructB *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30.h & 7) || gGameWork.unk1031 == 6) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D7D4;
        gobjSetMidProc((s32)arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    word = a2->unk30.w;
    v = (word << 11) >> 30;
    if ((v != 0 || ((word << 3) >> 28) == 2) && !(((struct cpuSickleManChooseAttack_Struct1 *)arg0)->u9A & 8)) {
        cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (v == 0) {
        t = ((struct cpuSickleManChooseAttack_Struct1 *)arg0)->u9A;
        if (t & 8) {
            ((struct cpuSickleManChooseAttack_Struct1 *)arg0)->u9A = t ^ 8;
            cpuSickleManChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}
