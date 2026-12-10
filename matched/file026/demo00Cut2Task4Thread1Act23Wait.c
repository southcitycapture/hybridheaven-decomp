#include "context.h"

extern f32 D_801FC8C0;
extern f32 D_801FC8C4;

struct demo00Cut2Task4Thread1Act23Wait_Data {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act23Wait_Sub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act23Wait_Data *unk2C;
};

struct demo00Cut2Task4Thread1Act23Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act23Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act23Wait_Sub *unk24;
};

s32 demo00Cut2Task4Thread1Act23Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act23Wait_Node **slot;

    if (demoTimeElapsed(0x05BF339A) != 0) {
        slot = (struct demo00Cut2Task4Thread1Act23Wait_Node **)(u32)&func_801DAAF0.unk24;
        (*slot)->unk8->unk8->unk24->unk2C->unk4 = (-160.300003f);
        (*slot)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*slot)->unk8->unk8->unk24->unk2C->unkC = (-6.0999999f);
        (*slot)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        func_801CC470(1, 0x02A80002, 0, 0x1001, 1.0f);
        return 0x18;
    }
    return 0x17;
}
