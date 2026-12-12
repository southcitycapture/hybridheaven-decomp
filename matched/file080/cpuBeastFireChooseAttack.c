#include "context.h"

struct cpuBeastFireChooseAttack_Struct0 {
    u8 pad0[0x92];
    u8 unk92;
    u8 pad93[7];
    s16 unk9A;
    u8 pad9C[5];
    u8 unkA1;
    u8 unkA2;
};
struct cpuBeastFireChooseAttack_Struct1 {
    u8 pad0[0x2D8];
    u8 unk2D8;
    u8 unk2D9;
};
struct cpuBeastFireChooseAttack_Struct2 {
    u8 pad0[0x30];
    u32 unk30;
};
struct cpuBeastFireChooseAttack_StructGlobal {
    u8 pad0[0xB90];
    f32 unkB90;
};
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);
extern struct cpuBeastFireChooseAttack_StructGlobal gGameWork;

void cpuBeastFireChooseAttack(void *arg0, void *arg1, void *arg2) {
    struct cpuBeastFireChooseAttack_Struct0 *a = arg0;
    struct cpuBeastFireChooseAttack_Struct1 *b = arg1;
    struct cpuBeastFireChooseAttack_Struct2 *c = arg2;

    if ((c->unk30 << 11) >> 30) {
        battleCpuPickCommand8Tech(b);
        a->unk9A = 8;
        a->unk92 = 0;
    } else if (gGameWork.unkB90 > 25.0f) {
        b->unk2D8 = 0x13;
        if (gGameWork.unkB90 > 40.0f) {
            b->unk2D9 = 0;
        } else {
            b->unk2D9 = 5;
        }
        a->unk92 = 0;
    } else {
        b->unk2D8 = 1;
        if (battleRand(2) == 0) {
            b->unk2D9 = 0x23;
            a->unk92 = 0;
        } else {
            battleCpuPickTechnique(a, b, 0);
            a->unk92 = 1;
        }
    }
    a->unkA1 = b->unk2D8;
    a->unkA2 = b->unk2D9;
}
