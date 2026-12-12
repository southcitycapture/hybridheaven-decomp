#include "context.h"

struct cpuMookManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuMookManChooseAttack_StructB {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x29C];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuMookManChooseAttack_StructC {
    u8 pad0[0x30];
    u32 unk30;
};

extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuMookManChooseAttack(struct cpuMookManChooseAttack_StructA *arg0, struct cpuMookManChooseAttack_StructB *arg1, struct cpuMookManChooseAttack_StructC *arg2) {
    if (((arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = (s16) (arg0->unk9A | 8);
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = 2;
        battleCpuPickTechnique(arg0, arg1, 0);
    } else {
        if (battleRand(2) == 0) {
            arg1->unk2D8 = 0;
        } else {
            arg1->unk2D8 = 1;
        }
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}
