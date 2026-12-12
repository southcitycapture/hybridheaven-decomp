#include "context.h"

typedef struct cpuOrtegaAttackThink_StructArg {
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
    u8 padA9[7];
    void *unkB0;
} cpuOrtegaAttackThink_StructArg;

typedef struct cpuOrtegaAttackThink_StructA1 {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x2C];
    u16 unk30;
    u8 pad32[6];
    u32 unk38_31 : 1;
    u32 unk38_29 : 2;
    u32 unk38_28 : 1;
    u32 unk38_rest : 28;
} cpuOrtegaAttackThink_StructA1;

typedef struct cpuOrtegaAttackThink_StructA3 {
    u8 pad0[0x30];
    u32 unk30_0 : 3;
    u32 unk30_3 : 4;
    u32 unk30_7 : 4;
    u32 unk30_11 : 2;
    u32 unk30_rest : 19;
} cpuOrtegaAttackThink_StructA3;

typedef struct cpuOrtegaAttackThink_StructG {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 padE0[0x1031 - 0xE0];
    u8 unk1031;
} cpuOrtegaAttackThink_StructG;

extern cpuOrtegaAttackThink_StructG gGameWork;
extern s32 battleCpuLimbBreakChanged(void *, void *);
extern void battleCpuThinkCommitAtMain();
extern u8 D_8038D9A8[];

void cpuOrtegaAttackThink(cpuOrtegaAttackThink_StructArg *arg0, s32 arg1) {
    cpuOrtegaAttackThink_StructA1 *var_a1;
    cpuOrtegaAttackThink_StructA3 *var_a3;

    var_a1 = (gGameWork.unkDC == arg0->unkC) ? (cpuOrtegaAttackThink_StructA1 *)&D_801BC03C : (cpuOrtegaAttackThink_StructA1 *)&D_801BC3D8;
    var_a3 = (gGameWork.unkDC == arg0->unkC) ? (cpuOrtegaAttackThink_StructA3 *)&D_801BC3D8 : (cpuOrtegaAttackThink_StructA3 *)&D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        arg0->unkA8 = 0;
        return;
    }
    if ((var_a1->unk30 & 7) || (gGameWork.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (gGameWork.unk1031 == 7) {
        arg0->unkB0 = D_8038D9A8;
        gobjSetMidProc(arg0, battleCpuThinkCommitAtMain);
        return;
    }
    if (battleCpuLimbBreakChanged(arg0, var_a1) != 0) {
        arg0->unk91 = 0;
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a3->unk30_11 != 0 || var_a3->unk30_3 == 2) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a3->unk30_11 == 0 && var_a3->unk30_3 != 2) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
            return;
        }
    }
    if (var_a1->unk38_31 && !var_a1->unk38_28 && !(arg0->unk9A & 2)) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a1->unk38_31 && var_a1->unk38_28 && !(arg0->unk9A & 4)) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (!var_a1->unk38_31 && (arg0->unk9A & 6)) {
        arg0->unk9A = 0;
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
        return;
    }
    if (var_a1->unk2 < var_a1->unk0 / 5 && arg0->unkA0 != 0 && !(arg0->unk9A & 0x20)) {
        cpuOrtegaChooseAttack((void *)arg0, (void *)var_a1, (void *)var_a3);
    }
}
