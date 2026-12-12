#include "context.h"

struct demo18Cut0Task4Thread2Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo18Cut0Task4Thread2Act1_StructD {
    u8 pad0[0x2C];
    struct demo18Cut0Task4Thread2Act1_StructE *unk2C;
};

struct demo18Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo18Cut0Task4Thread2Act1_StructA *unk8;
    u8 pad1[0x24 - 0xC];
    struct demo18Cut0Task4Thread2Act1_StructD *unk24;
};

s32 demo18Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo18Cut0Task4Thread2Act1_StructD *temp_v0;

    temp_v0 = (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 5120.0f;
        (*(struct demo18Cut0Task4Thread2Act1_StructA **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xC2D;
        demoMotionSet(2, 0x03200053, 0, 0x100, 15.0f);
        return 2;
    }
    return 1;
}
