#include "context.h"

extern u8 D_801DB300[];
extern u8 D_801DB320[];

s32 demo19Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, D_801DAD14);
    gobjCreateChild(func_801DAAF0.unk24->unk8->unk8, D_801DB300);
    gobjCreateChild(func_801DAAF0.unk24->unk8->unk8->unk8, D_801DB320);
    demoActorsStart();
    return 2;
}
