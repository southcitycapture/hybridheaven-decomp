#include "context.h"

extern f32 D_801E72B0;
extern f32 D_801E72B4;

s32 demo12Cut0Task4Thread1Act20Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x79D0E5) != 0) {
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk4 = (-42.20000076293945f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = (42.79999923706055f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0xC66;
        demoMotionSet(1, 0x02A80033, 0, 0x100, 6.0f);
        return 0x15;
    }
    return 0x14;
}
