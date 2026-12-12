#include "context.h"

extern f32 D_801F4ACC;
extern f32 D_801F4AD0;
extern f32 D_801F4AD4;

typedef struct demo07Cut1Task4Thread2Act1_Out {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    s16 unk12;
} demo07Cut1Task4Thread2Act1_Out;

typedef struct demo07Cut1Task4Thread2Act1_Ext {
    u8 pad0[0x2C];
    demo07Cut1Task4Thread2Act1_Out *unk2C;
} demo07Cut1Task4Thread2Act1_Ext;

typedef struct demo07Cut1Task4Thread2Act1_Node {
    u8 pad0[0x8];
    struct demo07Cut1Task4Thread2Act1_Node *unk8;
    u8 pad1[0x24 - 0xC];
    demo07Cut1Task4Thread2Act1_Ext *unk24;
} demo07Cut1Task4Thread2Act1_Node;

s32 demo07Cut1Task4Thread2Act1(s32 arg0, s32 arg1) {
    demo07Cut1Task4Thread2Act1_Ext *temp_v0;

    temp_v0 = ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (0.8345999717712402f);
        ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = (12.300000190734863f);
        ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-58.36000061035156f);
        ((demo07Cut1Task4Thread2Act1_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(2, 0x0320004B, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
