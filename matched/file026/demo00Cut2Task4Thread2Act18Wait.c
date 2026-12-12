#include "context.h"

extern f32 D_801FC8D8;
extern f32 D_801FC8DC;

struct demo00Cut2Task4Thread2Act18Wait_Params {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo00Cut2Task4Thread2Act18Wait_Node {
    u8 pad0[0x8];
    struct demo00Cut2Task4Thread2Act18Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread2Act18Wait_Node *unk24;
    u8 pad2[0x4];
    struct demo00Cut2Task4Thread2Act18Wait_Params *unk2C;
};

s32 demo00Cut2Task4Thread2Act18Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x06D97D3A) != 0) {
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = (-222.699997f);
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = -15.5f;
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = (-47.4000015f);
        ((struct demo00Cut2Task4Thread2Act18Wait_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(2, 0x02A8001F, 0, 0x100, 3.0f);
        return 0x13;
    }
    return 0x12;
}
