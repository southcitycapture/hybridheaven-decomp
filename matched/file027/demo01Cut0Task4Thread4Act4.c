#include "common.h"

extern u8 *gDemoTask4Obj;
extern s32 demoMotionSet(s32 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4);
struct demo01Cut0Task4Thread4Act4_Rec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};
struct demo01Cut0Task4Thread4Act4_Node {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act4_Node *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread4Act4_Node *unk24;
    u8 pad2[4];
    struct demo01Cut0Task4Thread4Act4_Rec *unk2C;
};
s32 demo01Cut0Task4Thread4Act4(s32 arg0, s32 arg1) {
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = -1.0f;
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 10.6999998f;
    ((struct demo01Cut0Task4Thread4Act4_Node *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
    demoMotionSet(4, 0x0348008A, 0, 0x100, 5.0f);
    return 5;
}
