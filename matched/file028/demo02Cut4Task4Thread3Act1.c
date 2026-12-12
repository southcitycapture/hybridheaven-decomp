#include "context.h"

struct demo02Cut4Task4Thread3Act1_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut4Task4Thread3Act1_Mid {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread3Act1_Obj *unk2C;
};

struct demo02Cut4Task4Thread3Act1_Struct {
    u8 pad0[8];
    struct demo02Cut4Task4Thread3Act1_Struct *unk8;
    u8 pad1[0x18];
    struct demo02Cut4Task4Thread3Act1_Mid *unk24;
};

s32 demo02Cut4Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo02Cut4Task4Thread3Act1_Mid *temp_v0;

    temp_v0 = ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct demo02Cut4Task4Thread3Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        demoMotionSet(3, 0x03200000, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
