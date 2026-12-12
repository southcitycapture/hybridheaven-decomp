#include "context.h"

extern f32 D_80208DEC;

s32 demo02Cut5Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 57.2999992f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}
