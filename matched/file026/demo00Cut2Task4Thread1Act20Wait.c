#include "context.h"

extern f32 D_801FC8B0;
extern f32 D_801FC8B4;

struct demo00Cut2Task4Thread1Act20Wait_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo00Cut2Task4Thread1Act20Wait_Struct2 {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread1Act20Wait_Struct3 *unk2C;
};
struct demo00Cut2Task4Thread1Act20Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread1Act20Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread1Act20Wait_Struct2 *unk24;
};

s32 demo00Cut2Task4Thread1Act20Wait(s32 arg0, s32 arg1) {
    struct demo00Cut2Task4Thread1Act20Wait_Node **pp;

    if (demoTimeElapsed(0x04FFB42A) != 0) {
        pp = (struct demo00Cut2Task4Thread1Act20Wait_Node **)&func_801DAAF0;
        pp += 9;
        (*pp)->unk8->unk8->unk24->unk2C->unk4 = (-147.699997f);
        (*pp)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*pp)->unk8->unk8->unk24->unk2C->unkC = (-8.60000038f);
        (*pp)->unk8->unk8->unk24->unk2C->unk12 = 0x1800;
        demoMotionSet(1, 0x02A80017, 0, 0, 1.0f);
        return 0x15;
    }
    return 0x14;
}
