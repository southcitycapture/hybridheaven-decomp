#include "context.h"

struct demo00Cut3Task4Thread2Act1_Vals {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut3Task4Thread2Act1_Node {
    u8 pad0[0x2C];
    struct demo00Cut3Task4Thread2Act1_Vals *unk2C;
};

struct demo00Cut3Task4Thread2Act1_Link {
    u8 pad0[0x8];
    struct demo00Cut3Task4Thread2Act1_Link *unk8;
    u8 pad1[0x18];
    struct demo00Cut3Task4Thread2Act1_Node *unk24;
};

extern f32 D_801FD414;

s32 demo00Cut3Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo00Cut3Task4Thread2Act1_Node *temp_v0;

    temp_v0 = ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -5.5f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = 1.79999995f;
        ((struct demo00Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(2, 0x01B80018, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
