#include "context.h"

extern f32 D_80208C28;
extern f32 D_80208C2C;

struct demo02Cut4Task4Thread4Act4Wait_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut4Task4Thread4Act4Wait_Mid {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread4Act4Wait_Leaf *unk2C;
};

struct demo02Cut4Task4Thread4Act4Wait_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread4Act4Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo02Cut4Task4Thread4Act4Wait_Mid *unk24;
};

s32 demo02Cut4Task4Thread4Act4Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x39FBBF) != 0) {
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-5.5999999f);
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 51.2999992f;
        ((struct demo02Cut4Task4Thread4Act4Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1266;
        return 5;
    }
    return 4;
}
