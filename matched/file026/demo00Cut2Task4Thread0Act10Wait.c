#include "context.h"

extern f32 D_801FC874;

s32 demo00Cut2Task4Thread0Act10Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x040D9900) != 0) {
        gDemoTask4Obj->unk8->unk24->unk2C->unk4 = -76.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk24->unk2C->unkC = (-13.6000004f);
        gDemoTask4Obj->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(0, 0x01B8001B, 0, 0x100, 3.0f);
        return 0xB;
    }
    return 0xA;
}
