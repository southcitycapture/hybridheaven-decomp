#include "context.h"

struct demo02Cut5Task4Thread4Act1_Target {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut5Task4Thread4Act1_Mid {
    u8 pad0[0x2C];
    struct demo02Cut5Task4Thread4Act1_Target *unk2C;
};

struct demo02Cut5Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo02Cut5Task4Thread4Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut5Task4Thread4Act1_Mid *unk24;
};

s32 demo02Cut5Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo02Cut5Task4Thread4Act1_Mid *temp_v0;

    temp_v0 = ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 6.5f;
        ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 56.5f;
        ((struct demo02Cut5Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(4, 0x03480013, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
