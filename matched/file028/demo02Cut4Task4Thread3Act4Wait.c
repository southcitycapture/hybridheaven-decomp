#include "context.h"

extern s32 D_802073A4;

typedef struct demo02Cut4Task4Thread3Act4Wait_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut4Task4Thread3Act4Wait_Vec;

typedef struct demo02Cut4Task4Thread3Act4Wait_Mid {
    u8 pad0[0x2C];
    demo02Cut4Task4Thread3Act4Wait_Vec *unk2C;
} demo02Cut4Task4Thread3Act4Wait_Mid;

typedef struct demo02Cut4Task4Thread3Act4Wait_Node {
    u8 pad0[8];
    struct demo02Cut4Task4Thread3Act4Wait_Node *unk8;
    u8 pad1[0x18];
    demo02Cut4Task4Thread3Act4Wait_Mid *unk24;
} demo02Cut4Task4Thread3Act4Wait_Node;

s32 demo02Cut4Task4Thread3Act4Wait(s32 arg0, s32 arg1) {
    demo02Cut4Task4Thread3Act4Wait_Node **pp;
    if (demoTimeElapsed(0x39FBBF) != 0) {
        pp = (demo02Cut4Task4Thread3Act4Wait_Node **)&gDemoTask4Obj;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -1.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 49.0f;
        (*pp)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x01680003, 0, 0x1100, 1.0f);
        D_802073A4 = 0;
        return 5;
    }
    return 4;
}
