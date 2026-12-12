#include "context.h"

typedef struct demo25Cut0Task4Thread2Act1_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo25Cut0Task4Thread2Act1_Vals;

typedef struct demo25Cut0Task4Thread2Act1_Node {
    u8 pad0[8];
    struct demo25Cut0Task4Thread2Act1_Node *unk8;
    u8 pad1[0x18];
    struct demo25Cut0Task4Thread2Act1_Node *unk24;
    u8 pad2[4];
    demo25Cut0Task4Thread2Act1_Vals *unk2C;
} demo25Cut0Task4Thread2Act1_Node;

s32 demo25Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread2Act1_Node *temp_v0;

    temp_v0 = (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 4.0f;
        (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 95.0f;
        (*(demo25Cut0Task4Thread2Act1_Node **)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(2, 0x0320005B, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
