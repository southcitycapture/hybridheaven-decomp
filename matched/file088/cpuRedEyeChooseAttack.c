#include "context.h"

struct cpuRedEyeChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0x5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuRedEyeChooseAttack_StructB {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad1[0x29C];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuRedEyeChooseAttack_StructC {
    u8 pad0[0x30];
    s32 unk30;
};

void battleCpuPickTechByFacing(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuRedEyeChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuRedEyeChooseAttack_StructA *a0;
    struct cpuRedEyeChooseAttack_StructB *a1;
    struct cpuRedEyeChooseAttack_StructC *a2;

    a0 = arg0;
    a1 = arg1;
    a2 = arg2;
    if (((u32) (a2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
    } else if ((a1->unk38 >> 0x1F) != 0) {
        a1->unk2D8 = 2;
        a0->unk9A = (s16) (a0->unk9A | 2);
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else {
        a1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 0);
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}
