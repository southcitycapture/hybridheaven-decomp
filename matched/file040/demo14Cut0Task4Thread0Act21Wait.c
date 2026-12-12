#include "context.h"

s32 demo14Cut0Task4Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0xDCBE6B) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -28.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 31.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1C00;
        demoMotionSet(0, 0x3480066, 0, 1, 1.0f);
        return 0x16;
    }
    if (D_801E83B8 == 0 && demoActor29MotionDone() != 0) {
        demoSoundPlay(0x586);
        D_801E83B8 = 1;
    }
    return 0x15;
}
