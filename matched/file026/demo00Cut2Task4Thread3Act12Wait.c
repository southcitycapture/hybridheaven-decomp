#include "context.h"

extern f32 D_801FC8F4;

struct demo00Cut2Task4Thread3Act12Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};
struct demo00Cut2Task4Thread3Act12Wait_Node24 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act12Wait_Leaf *unk2C;
};
struct demo00Cut2Task4Thread3Act12Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act12Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act12Wait_Node24 *unk24;
};
struct demo00Cut2Task4Thread3Act12Wait_Slot {
    struct demo00Cut2Task4Thread3Act12Wait_Node *unk0;
};

s32 demo00Cut2Task4Thread3Act12Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread3Act12Wait_Slot *slot;

    if (demoTimeElapsed(0x05F49B7A) != 0) {
        slot = (struct demo00Cut2Task4Thread3Act12Wait_Slot *) &gDemoTask4Obj;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -199.0f;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-5.5999999f);
        slot->unk0->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(3, 0x02A8001E, 0x2D, 0x1000, 9.0f);
        return 0xD;
    }
    return 0xC;
}
