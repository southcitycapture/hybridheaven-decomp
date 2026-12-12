#include "context.h"

extern f32 D_802089D8;
extern f32 D_802089DC;
extern s32 D_80208E28;

s32 demo02Cut1Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-7.9000001f);
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 1.29999995f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0x238;
        demoMotionSet(1, 0x0320001A, 0, 1, 1.0f);
        D_80208E28 = 0;
        return 2;
    }
    return 1;
}
