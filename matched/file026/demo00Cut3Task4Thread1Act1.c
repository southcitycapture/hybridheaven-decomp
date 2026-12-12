#include "context.h"

typedef struct demo00Cut3Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo00Cut3Task4Thread1Act1_StructE;

typedef struct demo00Cut3Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo00Cut3Task4Thread1Act1_StructE *unk2C;
} demo00Cut3Task4Thread1Act1_StructD;

typedef struct demo00Cut3Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo00Cut3Task4Thread1Act1_StructD *unk24;
} demo00Cut3Task4Thread1Act1_StructC;

typedef struct demo00Cut3Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo00Cut3Task4Thread1Act1_StructC *unk8;
} demo00Cut3Task4Thread1Act1_StructB;

typedef struct demo00Cut3Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo00Cut3Task4Thread1Act1_StructB *unk8;
} demo00Cut3Task4Thread1Act1_StructA;

extern f32 D_801FD3E8;
extern f32 D_801FD3EC;

s32 demo00Cut3Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo00Cut3Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 11.8999996f;
        ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-13.1999998f);
        ((demo00Cut3Task4Thread1Act1_StructA *) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(1, 0x02A80004, 0, 0x1100, 1.0f);
        return 2;
    }
    return 1;
}
