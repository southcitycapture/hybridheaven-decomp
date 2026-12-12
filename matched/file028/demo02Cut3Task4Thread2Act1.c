#include "context.h"

extern f32 D_80208B40;
extern f32 D_80208B44;

struct demo02Cut3Task4Thread2Act1_Pos {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut3Task4Thread2Act1_Ent {
    u8 pad0[0x2C];
    struct demo02Cut3Task4Thread2Act1_Pos *unk2C;
};

struct demo02Cut3Task4Thread2Act1_Link {
    u8 pad0[8];
    struct demo02Cut3Task4Thread2Act1_Link *unk8;
    u8 pad1[0x18];
    struct demo02Cut3Task4Thread2Act1_Ent *unk24;
};

s32 demo02Cut3Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo02Cut3Task4Thread2Act1_Ent *temp_v0;

    temp_v0 = ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-160.300003f);
        ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        ((struct demo02Cut3Task4Thread2Act1_Link *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(2, 0x02A80002, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}
