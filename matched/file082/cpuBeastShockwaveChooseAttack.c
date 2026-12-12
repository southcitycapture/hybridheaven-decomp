#include "context.h"
extern u8 D_801BC3D8[];

struct cpuBeastShockwaveChooseAttack_StructA {
    u8 pad0[0x98];
    s16 unk98;
    s16 unk9A;
    u8 pad1[0x5];
    u8 unkA1;
    u8 unkA2;
};

struct cpuBeastShockwaveChooseAttack_StructB {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};

struct cpuBeastShockwaveChooseAttack_StructC {
    u8 pad0[0x30];
    s32 unk30;
};

void battleCpuPickCommand8Tech(void *);
void battleCpuPickTechnique(void *, void *, s32);
s32 battleRand(s32);

void cpuBeastShockwaveChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuBeastShockwaveChooseAttack_StructA *a0;
    struct cpuBeastShockwaveChooseAttack_StructB *a1;
    struct cpuBeastShockwaveChooseAttack_StructC *a2;

    a0 = arg0;
    a1 = arg1;
    a2 = arg2;
    if ((*(f32 *) &D_801BC3D8[0x3A8] > 25.0f) && (a0->unk98 != 0)) {
        a1->unk2D8 = 0x13;
        a1->unk2D9 = 3;
    } else if (((u32) (a2->unk30 << 0xB) >> 0x1E) != 0) {
        battleCpuPickCommand8Tech(arg1);
        a0->unk9A = 8;
    } else if (battleRand(2) == 0) {
        a1->unk2D8 = 0;
        battleCpuPickTechnique(arg0, arg1, 1);
    } else {
        a1->unk2D8 = 1;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}
