#include "context.h"

typedef struct demo02Cut0Task4Thread6Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo02Cut0Task4Thread6Act1_StructC;

typedef struct demo02Cut0Task4Thread6Act1_StructB {
    u8 pad0[0x2C];
    demo02Cut0Task4Thread6Act1_StructC *unk2C;
} demo02Cut0Task4Thread6Act1_StructB;

typedef struct demo02Cut0Task4Thread6Act1_StructA {
    u8 pad0[8];
    struct demo02Cut0Task4Thread6Act1_StructA *unk8;
    u8 pad1[0x18];
    demo02Cut0Task4Thread6Act1_StructB *unk24;
} demo02Cut0Task4Thread6Act1_StructA;

#define demo02Cut0Task4Thread6Act1_SUB (((demo02Cut0Task4Thread6Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk8->unk8->unk24)

s32 demo02Cut0Task4Thread6Act1(s32 arg0, s32 arg1) {
    demo02Cut0Task4Thread6Act1_StructB *temp_v0;

    temp_v0 = demo02Cut0Task4Thread6Act1_SUB;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        demo02Cut0Task4Thread6Act1_SUB->unk2C->unk8 = 0.0f;
        demo02Cut0Task4Thread6Act1_SUB->unk2C->unkC = 0.0f;
        demo02Cut0Task4Thread6Act1_SUB->unk2C->unk12 = 0;
        demoMotionSet(6, 0x03480000, 0, 0x1001, 1.0f);
        return 2;
    }
    return 1;
}
