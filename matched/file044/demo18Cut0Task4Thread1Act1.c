#include "common.h"

extern u8 gDemoTask4Obj[];
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
typedef struct demo18Cut0Task4Thread1Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo18Cut0Task4Thread1Act1_StructE;
typedef struct demo18Cut0Task4Thread1Act1_StructD {
    u8 pad0[0x2C];
    demo18Cut0Task4Thread1Act1_StructE *unk2C;
} demo18Cut0Task4Thread1Act1_StructD;
typedef struct demo18Cut0Task4Thread1Act1_StructC {
    u8 pad0[0x24];
    demo18Cut0Task4Thread1Act1_StructD *unk24;
} demo18Cut0Task4Thread1Act1_StructC;
typedef struct demo18Cut0Task4Thread1Act1_StructB {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act1_StructC *unk8;
} demo18Cut0Task4Thread1Act1_StructB;
typedef struct demo18Cut0Task4Thread1Act1_StructA {
    u8 pad0[0x8];
    demo18Cut0Task4Thread1Act1_StructB *unk8;
} demo18Cut0Task4Thread1Act1_StructA;
s32 demo18Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    demo18Cut0Task4Thread1Act1_StructD *temp_v0;

    temp_v0 = (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-16.2000008f);
        (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 160.5f;
        (*(demo18Cut0Task4Thread1Act1_StructA **) gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xC2D;
        demoMotionSet(1, 0x03480012, 0, 0x11, 1.0f);
        return 2;
    }
    return 1;
}
