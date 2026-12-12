#include "context.h"

struct demo02Cut1Task4Thread5Act1_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut1Task4Thread5Act1_Sub {
    u8 pad0[0x2C];
    struct demo02Cut1Task4Thread5Act1_Data *unk2C;
};

struct demo02Cut1Task4Thread5Act1_Node {
    u8 pad0[8];
    struct demo02Cut1Task4Thread5Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut1Task4Thread5Act1_Sub *unk24;
};

s32 demo02Cut1Task4Thread5Act1(s32 arg0, s32 arg1) {
    struct demo02Cut1Task4Thread5Act1_Sub *sub;

    sub = ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24;
    if (sub != NULL) {
        sub->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo02Cut1Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(5, 0x03480023, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
