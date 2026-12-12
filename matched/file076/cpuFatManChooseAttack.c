#include "context.h"

struct cpuFatManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad9C[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuFatManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30;
};

struct cpuFatManChooseAttack_StructC {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0xA6 - 0x3C];
    u8 unkA6;
    u8 padA7[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};

extern void battleCpuPickCommand8Tech();
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand();

s32 cpuFatManChooseAttack(struct cpuFatManChooseAttack_StructA *arg0, struct cpuFatManChooseAttack_StructC *arg1, struct cpuFatManChooseAttack_StructB *arg2) {
    if (((u32) (arg2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        arg0->unk9A = 8;
    } else if (((u32) arg1->unk38 >> 0x1F) != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if ((*(f32 *) &D_801BC3D8[0x3A8] > 30.0f) && !(arg1->unkA6 & 1)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 0x1E;
        arg0->unk9A = (s16) (arg0->unk9A | 0x100);
    } else if (battleRand(2) == 0) {
        arg1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        arg1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, 1);
    }
    arg0->unkA1 = (u8) arg1->unk2D8;
    arg0->unkA2 = (u8) arg1->unk2D9;
}
