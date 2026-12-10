#include "context.h"

struct demo00Cut2Task4Thread3Act21Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act21Wait_Node *unk8;
};
struct demo00Cut2Task4Thread3Act21Wait_Root {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act21Wait_Node *unk24;
};
struct demo00Cut2Task4Thread3Act21Wait_Tail {
    u8 pad0[0x24];
    struct demo00Cut2Task4Thread3Act21Wait_Mid *unk24;
};
struct demo00Cut2Task4Thread3Act21Wait_Mid {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act21Wait_Leaf *unk2C;
};
struct demo00Cut2Task4Thread3Act21Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
};

s32 demo00Cut2Task4Thread3Act21Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x070EE51A) != 0) {
        ((struct demo00Cut2Task4Thread3Act21Wait_Tail *)((struct demo00Cut2Task4Thread3Act21Wait_Root *)&func_801DAAF0)->unk24->unk8->unk8->unk8->unk8)->unk24->unk2C->unk4 = 5120.0f;
        return 0x16;
    }
    return 0x15;
}
