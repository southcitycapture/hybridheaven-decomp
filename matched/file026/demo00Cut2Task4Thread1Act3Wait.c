#include "context.h"

extern f32 D_801FC890;
extern f32 D_801FC894;

struct demo00Cut2Task4Thread1Act3Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread1Act3Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act3Wait_Struct3 *unk2C;
};

struct demo00Cut2Task4Thread1Act3Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act3Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x01406F40) != 0) {
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk4 = 73.3000031f;
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-11.1999998f);
        (*(struct demo00Cut2Task4Thread1Act3Wait_Node **)&gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        return 4;
    }
    return 3;
}
