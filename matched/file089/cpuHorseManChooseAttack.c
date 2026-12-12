#include "common.h"

typedef struct cpuHorseManChooseAttack_StructA {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[0x9A - 0x93];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
} cpuHorseManChooseAttack_StructA;

typedef struct cpuHorseManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30;
} cpuHorseManChooseAttack_StructB;

typedef struct cpuHorseManChooseAttack_StructC {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
} cpuHorseManChooseAttack_StructC;

extern s32 randInt(s32);
extern void battleCpuPickTechByFacing(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuHorseManChooseAttack(cpuHorseManChooseAttack_StructA *arg0, cpuHorseManChooseAttack_StructC *arg1, cpuHorseManChooseAttack_StructB *arg2) {
    if (((u32) (arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = (s16) (arg0->unk9A | 8);
    } else if ((arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = (s16) (arg0->unk9A | 2);
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (randInt(3) == 0) {
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 0);
        arg0->unk92 = 0;
    } else {
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        arg0->unk92 = 1;
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}
