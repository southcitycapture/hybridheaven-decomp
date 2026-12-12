#include "context.h"

extern f32 D_801EB3B4;
extern void demo02Actor2F148SetBob(s32);

typedef struct demo20Cut0Task4Thread2Act1_Struct_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo20Cut0Task4Thread2Act1_Struct_Vals;

typedef struct demo20Cut0Task4Thread2Act1_Struct_Node {
    u8 pad0[8];
    struct demo20Cut0Task4Thread2Act1_Struct_Node *unk8;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread2Act1_Struct_Node *unk24;
    u8 pad2[4];
    demo20Cut0Task4Thread2Act1_Struct_Vals *unk2C;
} demo20Cut0Task4Thread2Act1_Struct_Node;

s32 demo20Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread2Act1_Struct_Node *temp_v0;

    temp_v0 = ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (34.29999923706055f);
        ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 12.0f;
        ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 5120.0f;
        ((demo20Cut0Task4Thread2Act1_Struct_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(2, 0x03200053, 0, 0x100, 15.0f);
        demo02Actor2F148SetBob(1);
        return 2;
    }
    return 1;
}
