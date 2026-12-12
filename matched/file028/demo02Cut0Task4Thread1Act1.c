#include "common.h"

typedef struct demo02Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut0Task4Thread1Act1_StructE;

typedef struct demo02Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread1Act1_StructE *unk2C;
} demo02Cut0Task4Thread1Act1_StructD;

typedef struct demo02Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo02Cut0Task4Thread1Act1_StructD *unk24;
} demo02Cut0Task4Thread1Act1_StructC;

typedef struct demo02Cut0Task4Thread1Act1_StructB {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructC *unk8;
} demo02Cut0Task4Thread1Act1_StructB;

typedef struct demo02Cut0Task4Thread1Act1_StructA {
    u8 pad0[8];
    demo02Cut0Task4Thread1Act1_StructB *unk8;
} demo02Cut0Task4Thread1Act1_StructA;

extern demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;
extern f32 D_80208848;
s32 demoMotionSet(s32, s32, s32, s32, f32);

s32 demo02Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = gDemoTask4Obj->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unkC = 39.7000008f;
        gDemoTask4Obj->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
