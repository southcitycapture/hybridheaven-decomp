#include "context.h"
struct demo08Cut0Task4Thread2Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread2Act1_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread2Act1_StructC *unk2C;
};

struct demo08Cut0Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread2Act1_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread2Act1_StructB *unk24;
};

s32 demo08Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread2Act1_StructB *temp_v0;

    temp_v0 = ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-27.501198f);
        ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (288.29916f);
        ((struct demo08Cut0Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x160F;
        demoMotionSet(2, 0x02A8000C, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
