#include "context.h"

struct demo02Cut4Task4Thread5Act1_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread5Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut4Task4Thread5Act1_Mid *unk24;
};

struct demo02Cut4Task4Thread5Act1_Mid {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread5Act1_Obj *unk2C;
};

struct demo02Cut4Task4Thread5Act1_Obj {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

#define FUNC_801F92F8_NODE ((struct demo02Cut4Task4Thread5Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8

s32 demo02Cut4Task4Thread5Act1(s32 arg0, s32 arg1) {
    struct demo02Cut4Task4Thread5Act1_Mid *temp_v0;

    temp_v0 = FUNC_801F92F8_NODE->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unk8 = 2.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unkC = -29.0f;
        FUNC_801F92F8_NODE->unk24->unk2C->unk12 = 0x1DDD;
        demoMotionSet(5, 0x03480000, 0, 0x1000, 1.0f);
        return 2;
    }
    return 1;
}
