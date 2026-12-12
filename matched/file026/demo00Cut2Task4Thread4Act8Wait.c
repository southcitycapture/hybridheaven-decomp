#include "context.h"

struct demo00Cut2Task4Thread4Act8Wait_Vec {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo00Cut2Task4Thread4Act8Wait_Sub {
    u8 pad0[0x2C];
    struct demo00Cut2Task4Thread4Act8Wait_Vec *unk2C;
};

struct demo00Cut2Task4Thread4Act8Wait_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread4Act8Wait_Node *unk8;
    u8 pad1[0x18];
    struct demo00Cut2Task4Thread4Act8Wait_Sub *unk24;
};

extern f32 D_801FC910;
extern f32 D_801FC914;

s32 demo00Cut2Task4Thread4Act8Wait(s32 arg0, s32 arg1) {
    if (demoTimeElapsed(0x066EAD7A) != 0) {
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk4 = (-218.5f);
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = (-8.89999962f);
        ((struct demo00Cut2Task4Thread4Act8Wait_Node *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(4, 0x01680003, 0, 0x100, 1.0f);
        return 9;
    }
    return 8;
}
