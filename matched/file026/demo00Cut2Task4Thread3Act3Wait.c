#include "context.h"

extern f32 D_801FC8E8;

struct demo00Cut2Task4Thread3Act3Wait_Fx {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread3Act3Wait_Obj {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread3Act3Wait_Fx *unk2C;
};

struct demo00Cut2Task4Thread3Act3Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread3Act3Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread3Act3Wait_Obj *unk24;
};

s32 demo00Cut2Task4Thread3Act3Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x044AA200) != 0) {
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -197.0f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 4.4000001f;
        ((struct demo00Cut2Task4Thread3Act3Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x01B8001C, 0, 0, 4.0f);
        return 4;
    }
    return 3;
}
