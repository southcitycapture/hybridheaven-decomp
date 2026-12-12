#include "context.h"

s32 demo00Cut3Task4Thread0Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x047149D5) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = 5120.0f;
        return 0x16;
    }
    return 0x15;
}
