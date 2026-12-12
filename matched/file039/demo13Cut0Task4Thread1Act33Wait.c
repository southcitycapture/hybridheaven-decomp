#include "context.h"

s32 demo13Cut0Task4Thread1Act33Wait(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread1Act30Wait_B **pp;

    if (demoTimeElapsed(0x11D56E0) != 0) {
        pp = (struct demo13Cut0Task4Thread1Act30Wait_B **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = 14.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = -424.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0;
        return 0x22;
    }
    return 0x21;
}
