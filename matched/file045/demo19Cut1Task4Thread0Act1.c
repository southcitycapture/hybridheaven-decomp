#include "context.h"

extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];

s32 demo19Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemoActor2DDesc);
    gobjCreateChild(func_801DAAF0.unk24->unk8->unk8, gDemo02Actor2FDesc);
    gobjCreateChild(func_801DAAF0.unk24->unk8->unk8->unk8, gDemo02Actor2FCopy2Desc);
    demoActorsStart();
    return 2;
}
