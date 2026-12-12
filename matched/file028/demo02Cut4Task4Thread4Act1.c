#include "context.h"

struct demo02Cut4Task4Thread4Act1_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread4Act1_Node *unk8;
    u8 pad10[0x18];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
};

s32 demo02Cut4Task4Thread4Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 2.0f;
        ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
        ((struct demo02Cut4Task4Thread4Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1DDD;
        demoMotionSet(4, 0x03480000, 0, 0x1000, 1.0f);
        return 2;
    }
    return 1;
}
