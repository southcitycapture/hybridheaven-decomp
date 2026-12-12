#include "context.h"

extern struct demo19Cut0Task4Thread0Act2_Node *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo19Cut0Task4Thread0Act2_StructQE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo19Cut0Task4Thread0Act2_StructQD {
    u8 pad0[0x2C];
    struct demo19Cut0Task4Thread0Act2_StructQE *unk2C;
};

struct demo19Cut0Task4Thread0Act2_StructQC {
    u8 pad0[0x24];
    struct demo19Cut0Task4Thread0Act2_StructQD *unk24;
};

struct demo19Cut0Task4Thread0Act2_StructQB {
    u8 pad0[8];
    struct demo19Cut0Task4Thread0Act2_StructQC *unk8;
};

s32 demo19Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo19Cut0Task4Thread0Act2_StructQD *temp_v0;

    temp_v0 = (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -4.5f;
        (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -9.0f;
        (*(struct demo19Cut0Task4Thread0Act2_StructQB **)&gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348005E, 0, 0x100, 6.0f);
        return 3;
    }
    return 2;
}
