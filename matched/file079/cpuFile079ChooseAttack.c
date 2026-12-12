#include "context.h"
extern void battleCpuPickCommand8Tech(void *);
extern void battleCpuPickTechnique(void *, void *, s32);
extern s32 battleRand(s32);

struct cpuFile079ChooseAttack_StructA { u8 pad[0x30]; u32 pre:11; u32 f:2; u32 post:19; };
struct cpuFile079ChooseAttack_StructB { u8 pad[0x38]; u32 top:1; };
struct cpuFile079ChooseAttack_StructC {
    u8 pad0[0x92]; u8 unk92; u8 unk93; u8 pad1[6]; s16 unk9A; u8 pad2[5]; u8 unkA1; u8 unkA2;
};
struct cpuFile079ChooseAttack_StructD { u8 pad[0x2D8]; u8 unk2D8; u8 unk2D9; };

s32 cpuFile079ChooseAttack(struct cpuFile079ChooseAttack_StructC *a0, struct cpuFile079ChooseAttack_StructD *a1, struct cpuFile079ChooseAttack_StructA *a2) {
    u8 t, v;
    if (a2->f != 0) {
        battleCpuPickCommand8Tech(a1);
        a0->unk9A |= 8;
    } else if (((struct cpuFile079ChooseAttack_StructB *)a1)->top) {
        a1->unk2D8 = 2;
        a0->unk9A |= 2;
        battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
    } else {
        v = a0->unk92;
        t = v;
        if (!v) {
            a1->unk2D8 = 1;
            battleCpuPickTechnique(a0, a1, 1);
            a0->unk93 = a0->unk92++;
        } else if (v == 1) {
            a1->unk2D8 = 2;
            battleCpuPickTechnique(a0, a1, battleRand(2) & 0xFF);
            a0->unk93 = a0->unk92++;
        } else {
            if (t == 2) {
                a1->unk2D8 = 1;
                battleCpuPickTechnique(a0, a1, 1);
                a0->unk93 = a0->unk92++;
            } else if (t == 3) {
                a1->unk2D8 = 1;
                battleCpuPickTechnique(a0, a1, 1);
                a0->unk93 = a0->unk92;
                a0->unk92 = 0;
            }
        }
    }
    a0->unkA1 = a1->unk2D8;
    a0->unkA2 = a1->unk2D9;
}
