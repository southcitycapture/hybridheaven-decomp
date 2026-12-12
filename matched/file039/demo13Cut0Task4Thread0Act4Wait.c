#include "context.h"

extern f32 D_801EB390;
extern f32 D_801EB394;

s32 demo13Cut0Task4Thread0Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDBBA0) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = (-36.7000008f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = (-16.2000008f);
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 36.5f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1C00;
        return 5;
    }
    return 4;
}
