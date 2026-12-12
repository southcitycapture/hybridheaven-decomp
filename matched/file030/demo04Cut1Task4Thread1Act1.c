#include "context.h"

struct demo04Cut1Task4Thread1Act1_Node {
    u8 pad0[8];
    struct demo04Cut1Task4Thread1Act1_Node *unk8;
    u8 pad1[0x18];
    demo04Cut0Task4Thread0Act2_StructP3 *unk24;
};

s32 demo04Cut1Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread0Act2_StructP3 *temp_v0;

    temp_v0 = ((struct demo04Cut1Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -16.0f;
        ((struct demo04Cut1Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo04Cut1Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = -9.0f;
        ((struct demo04Cut1Task4Thread1Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1A38;
        demoMotionSet(1, 0x02A8005B, 0, 0x100, 5.0f);
        return 2;
    }
    return 1;
}
