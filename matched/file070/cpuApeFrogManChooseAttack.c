#include "context.h"

struct cpuApeFrogManChooseAttack_StructA {
    u8 pad0[0x9A];
    s16 unk9A;
    u8 pad1[0xA1 - 0x9C];
    u8 unkA1;
    u8 unkA2;
};

struct cpuApeFrogManChooseAttack_StructB {
    u8 pad0[0x30];
    u32 unk30_b29 : 3;   /* the fighter's flag word (battle.h unk30) */
    u32 stun : 4;
    u32 unk30_b23 : 2;
    u32 stance : 2;
    u32 pick : 2;
    u32 unk30_lo : 19;
};

struct cpuApeFrogManChooseAttack_StructC {
    u8 pad0[0x30];
    u16 unk30_hi : 13;
    u16 request : 3;     /* bits 16-18 of the flag word: the command request */
    u8 pad32[6];
    u32 f0 : 1;
    u32 f1 : 1;
    u32 f2 : 1;
    u32 f3 : 1;
    u32 unk38_lo : 28;
    u8 pad1[0xA6 - 0x3C];
    u8 unkA6;
    u8 pad2[0x2D8 - 0xA7];
    u8 unk2D8;
    u8 unk2D9;
};

extern void battleCpuPickTechByFacing();
extern void battleCpuPickTechnique();
extern s32 battleRand();

s32 cpuApeFrogManChooseAttack(struct cpuApeFrogManChooseAttack_StructA *arg0, struct cpuApeFrogManChooseAttack_StructC *arg1, struct cpuApeFrogManChooseAttack_StructB *arg2) {
    if (arg2->pick != 0) {
        battleCpuPickTechByFacing(arg1);
        arg0->unk9A = arg0->unk9A | 8;
    } else if (arg1->f0 != 0) {
        arg1->unk2D8 = 2;
        arg0->unk9A = arg0->unk9A | 2;
        battleCpuPickTechnique(arg0, arg1, battleRand(2) & 0xFF);
    } else if ((*(f32 *) ((u8 *) &D_801BC3D8 + 0x3A8) > 30.0f) && !(arg1->unkA6 & 0x10)) {
        arg1->unk2D8 = 0xB;
        arg1->unk2D9 = 0x20;
        arg0->unk9A = arg0->unk9A | 0x100;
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
