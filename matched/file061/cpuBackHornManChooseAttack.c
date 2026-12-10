#include "context.h"

typedef struct cpuBackHornManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
} cpuBackHornManChooseAttack_StructA;
typedef struct cpuBackHornManChooseAttack_StructB {
    u8 pad0[0x38];
    u32 f31 : 1;
    u32 rest : 31;
    u8 pad3C[0x2D8 - 0x3C];
    u8 unk2D8;
    u8 unk2D9;
} cpuBackHornManChooseAttack_StructB;
typedef struct cpuBackHornManChooseAttack_StructC {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x2C];
    u32 hi : 11;
    u32 f : 2;
    u32 rest : 19;
} cpuBackHornManChooseAttack_StructC;
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

s32 cpuBackHornManChooseAttack(arg0, arg1, arg2)
    cpuBackHornManChooseAttack_StructA *arg0;
    cpuBackHornManChooseAttack_StructB *arg1;
    cpuBackHornManChooseAttack_StructC *arg2;
{
    if (arg2->f != 0) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 5;
        arg0->unk9A |= 8;
    } else if (arg1->f31 != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A |= 2;
        if (arg2->unk2 < 0x28) {
            battleCpuPickTechnique(arg0, arg1, 2);
        } else {
            battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
        }
    }
    arg0->unkA1 = arg1->unk2D8;
    arg0->unkA2 = arg1->unk2D9;
}
