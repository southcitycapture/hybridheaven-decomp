#include "context.h"

extern f32 D_801FC918;
extern f32 D_801FC91C;

struct demo00Cut2Task4Thread4Act9Wait_Leaf {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act9Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread4Act9Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act9Wait_Node *unk24;
    u8 pad2[0x4];
    struct demo00Cut2Task4Thread4Act9Wait_Leaf *unk2C;
};

s32 demo00Cut2Task4Thread4Act9Wait(s32 arg0, s32 arg1) {
    u32 pp;

    if (demoTimeElapsed(0x06D97D3A) != 0) {
        pp = (u32)&func_801DAAF0.unk24;
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-243.100006f);
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = -15.5f;
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-59.7000008f);
        (*(struct demo00Cut2Task4Thread4Act9Wait_Node **)pp)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        return 0xA;
    }
    return 9;
}
