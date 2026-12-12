#include "context.h"

extern f32 D_80208854;

s32 demo02Cut0Task4Thread1Act29(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructA **p;

    p = &gDemoTask4Obj;
    (*p)->unk8->unk8->unk24->unk2C->unk4 = 0.0f;
    (*p)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    (*p)->unk8->unk8->unk24->unk2C->unkC = (-36.0999985f);
    (*p)->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSet(1, 0x0320001A, 0, 1, 1.0f);
    return 0x1E;
}
