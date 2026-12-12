#include "context.h"

typedef struct demo02Cut0Task4Thread2Act4_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut0Task4Thread2Act4_StructD;

typedef struct demo02Cut0Task4Thread2Act4_StructB {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread2Act4_StructD *unk2C;
} demo02Cut0Task4Thread2Act4_StructB;

typedef struct demo02Cut0Task4Thread2Act4_StructA {
    u8 pad0[8];
    struct demo02Cut0Task4Thread2Act4_StructA *unk8;
    u8 pad1[0x18];
    demo02Cut0Task4Thread2Act4_StructB *unk24;
} demo02Cut0Task4Thread2Act4_StructA;

s32 demo02Cut0Task4Thread2Act4(s32 arg0, s32 arg1) {
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk4 = -79.0f;
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = -29.0f;
    ((demo02Cut0Task4Thread2Act4_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
    demoMotionSet(2, 0x03200031, 0, 0x1001, 1.0f);
    return 5;
}
