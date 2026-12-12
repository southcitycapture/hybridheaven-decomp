#include "context.h"

struct cpuMachineMan1ChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuMachineMan1ChooseAttack_StructB {
    u8 pad0[0x38];
    u32 unk38;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuMachineMan1ChooseAttack_StructC {
    u8 pad0[0x30];
    u32 pad30_0 : 11;
    u32 f : 2;
    u32 pad30_1 : 19;
};
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

void cpuMachineMan1ChooseAttack(void *a0, void *a1, void *a2) {
    struct cpuMachineMan1ChooseAttack_StructA *arg0 = a0;
    struct cpuMachineMan1ChooseAttack_StructB *arg1 = a1;
    struct cpuMachineMan1ChooseAttack_StructC *arg2 = a2;
    s32 v;

    if (arg2->f != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A |= 8;
    } else if ((arg1->unk38 >> 31) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A |= 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if (*(f32 *)(D_801BC3D8 + 0x3A8) > 30.0f) {
        arg1->unk2D8 = 0x13;
        arg1->unk2D9 = 1;
    } else {
        v = battleRand(5);
        if (v == 0 || v == 1 || v == 2) {
            arg1->unk2D8 = 0;
            battleCpuPickTechnique(arg0, arg1, 1);
        } else {
            arg1->unk2D8 = 1;
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        }
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}
