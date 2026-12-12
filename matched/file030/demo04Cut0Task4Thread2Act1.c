#include "context.h"

typedef struct demo04Cut0Task4Thread2Act1_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo04Cut0Task4Thread2Act1_StructC;

typedef struct demo04Cut0Task4Thread2Act1_StructM {
    u8 pad0[0x2C];
    demo04Cut0Task4Thread2Act1_StructC *unk2C;
} demo04Cut0Task4Thread2Act1_StructM;

typedef struct demo04Cut0Task4Thread2Act1_StructN {
    u8 pad0[0x8];
    struct demo04Cut0Task4Thread2Act1_StructN *unk8;
    u8 pad1[0x18];
    demo04Cut0Task4Thread2Act1_StructM *unk24;
} demo04Cut0Task4Thread2Act1_StructN;

s32 demo04Cut0Task4Thread2Act1(s32 arg0, s32 arg1) {
    demo04Cut0Task4Thread2Act1_StructM *temp_v0;

    temp_v0 = (*(demo04Cut0Task4Thread2Act1_StructN **)&gDemoTask4Obj)->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 33.0f;
        (*(demo04Cut0Task4Thread2Act1_StructN **)&gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(demo04Cut0Task4Thread2Act1_StructN **)&gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unkC = -9.5f;
        (*(demo04Cut0Task4Thread2Act1_StructN **)&gDemoTask4Obj)->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x138E;
        demoMotionSet(2, 0x03200033, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
