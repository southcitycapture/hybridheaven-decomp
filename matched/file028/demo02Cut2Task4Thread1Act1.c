#include "context.h"

extern f32 D_80208A48;
extern f32 D_80208A4C;

s32 demo02Cut2Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 6.0999999f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = (-15.6999998f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0xA7D;
        demoMotionSet(1, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}
