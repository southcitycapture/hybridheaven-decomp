#include "context.h"

typedef struct demo00Cut1Task4Thread3Act1_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
} demo00Cut1Task4Thread3Act1_Leaf;

typedef struct demo00Cut1Task4Thread3Act1_Node {
    u8 pad0[0x8];
    struct demo00Cut1Task4Thread3Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut1Task4Thread3Act1_Node *unk24;
    u8 pad2[0x4];
    demo00Cut1Task4Thread3Act1_Leaf *unk2C;
} demo00Cut1Task4Thread3Act1_Node;

s32 demo00Cut1Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo00Cut1Task4Thread3Act1_Node *temp_v0;

    temp_v0 = ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -10.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 77.0f;
        ((demo00Cut1Task4Thread3Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(3, 0x01B80013, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}
