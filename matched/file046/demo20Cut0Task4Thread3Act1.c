#include "context.h"

typedef struct demo20Cut0Task4Thread3Act1_Struct_Y {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    u16 unk12;
} demo20Cut0Task4Thread3Act1_Struct_Y;

typedef struct demo20Cut0Task4Thread3Act1_Struct_X {
    u8 pad0[8];
    struct demo20Cut0Task4Thread3Act1_Struct_X *unk8;
    u8 pad1[0x18];
    struct demo20Cut0Task4Thread3Act1_Struct_X *unk24;
    u8 pad2[4];
    demo20Cut0Task4Thread3Act1_Struct_Y *unk2C;
} demo20Cut0Task4Thread3Act1_Struct_X;

s32 demo20Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    demo20Cut0Task4Thread3Act1_Struct_X *temp_v0;

    temp_v0 = ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 100.0f;
        ((demo20Cut0Task4Thread3Act1_Struct_X *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(3, 0x019100FD, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
