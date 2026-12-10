#include "context.h"

typedef struct cpuBeastInvisibleAttackThink_StructA {
    u8 pad0[0xC];
    void *unkC;
    u8 pad10[0x91 - 0x10];
    u8 unk91;
    u8 pad92[0x9A - 0x92];
    s16 unk9A;
    u8 pad9C[4];
    u8 unkA0;
    u8 padA1[7];
    u8 unkA8;
    u8 padA9[7];
    void *unkB0;
} cpuBeastInvisibleAttackThink_StructA;
typedef struct cpuBeastInvisibleAttackThink_StructB {
    s16 unk0;
    s16 unk2;
    u8 pad4[0x30 - 4];
    u16 unk30;
} cpuBeastInvisibleAttackThink_StructB;
typedef struct cpuBeastInvisibleAttackThink_StructC {
    u8 pad0[0x30];
    u32 : 11;
    u32 f11 : 2;
    u32 : 19;
} cpuBeastInvisibleAttackThink_StructC;
extern s32 func_8022AB58();
extern u8 func_8022B3E0[];
extern u8 D_8038D718[];

extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
void cpuBeastInvisibleAttackThink(cpuBeastInvisibleAttackThink_StructA *arg0, s32 arg1) {
    cpuBeastInvisibleAttackThink_StructB *a1;
    cpuBeastInvisibleAttackThink_StructC *a2;

    a1 = (arg0->unkC == (void *)D_801BBBF0.unkDC) ? (cpuBeastInvisibleAttackThink_StructB *)D_801BC03C : (cpuBeastInvisibleAttackThink_StructB *)D_801BC3D8;
    a2 = (arg0->unkC == (void *)D_801BBBF0.unkDC) ? (cpuBeastInvisibleAttackThink_StructC *)D_801BC3D8 : (cpuBeastInvisibleAttackThink_StructC *)D_801BC03C;
    if (arg0->unkA8 == 2) {
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        arg0->unkA8 = 0;
        return;
    }
    if ((a1->unk30 & 7) || (D_801BBBF0.unk1031 == 6)) {
        arg0->unkA8 = 1;
        return;
    }
    if (D_801BBBF0.unk1031 == 7) {
        arg0->unkB0 = D_8038D718;
        gobjSetMidProc((s32)arg0, func_8022B3E0);
        return;
    }
    if ((a1->unk2 < (a1->unk0 / 5)) && (arg0->unkA0 != 0) && !(arg0->unk9A & 0x20)) {
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (func_8022AB58(arg0, a1, a2) != 0) {
        arg0->unk91 = 0;
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a2->f11 != 0 && !(arg0->unk9A & 8)) {
        cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        return;
    }
    if (a2->f11 == 0) {
        if (arg0->unk9A & 8) {
            arg0->unk9A ^= 8;
            cpuBeastInvisibleChooseAttack((void *)arg0, (void *)a1, (void *)a2);
        }
    }
}
