#include "context.h"

typedef struct demo25Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo25Cut0Task4Thread1Act1_StructE;

typedef struct demo25Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo25Cut0Task4Thread1Act1_StructE *unk2C;
} demo25Cut0Task4Thread1Act1_StructD;

typedef struct demo25Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo25Cut0Task4Thread1Act1_StructD *unk24;
} demo25Cut0Task4Thread1Act1_StructC;

typedef struct demo25Cut0Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo25Cut0Task4Thread1Act1_StructC *unk8;
} demo25Cut0Task4Thread1Act1_StructB;

typedef struct demo25Cut0Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo25Cut0Task4Thread1Act1_StructB *unk8;
} demo25Cut0Task4Thread1Act1_StructA;

extern f32 D_801E790C;
extern f32 D_801E7910;

s32 demo25Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo25Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-6.19999981f);
        (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (-16.8999996f);
        (*(demo25Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x800;
        demoMotionSet(1, 0x02A80046, 0, 0x100, 3.0f);
        return 2;
    }
    return 1;
}
