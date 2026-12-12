#include "context.h"

s32 demo04Cut0Task4Thread0Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x2191C0) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -38.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = 57.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x17A4;
        demoMotionSet(0, 0x03480024, 0, 0, 3.0f);
        return 0x13;
    }
    return 0x12;
}
