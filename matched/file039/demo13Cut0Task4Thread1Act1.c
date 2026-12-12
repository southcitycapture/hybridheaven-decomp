#include "context.h"

struct demo13Cut0Task4Thread1Act1_Struct_F {
    u8 pad[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad2[0x2];
    s16 unk12;
};
struct demo13Cut0Task4Thread1Act1_Struct_E {
    u8 pad[0x2C];
    struct demo13Cut0Task4Thread1Act1_Struct_F *unk2C;
};
struct demo13Cut0Task4Thread1Act1_Struct_D {
    u8 pad[0x24];
    struct demo13Cut0Task4Thread1Act1_Struct_E *unk24;
};
struct demo13Cut0Task4Thread1Act1_Struct_C {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act1_Struct_D *unk8;
};
struct demo13Cut0Task4Thread1Act1_Struct_B {
    u8 pad[0x8];
    struct demo13Cut0Task4Thread1Act1_Struct_C *unk8;
};

s32 demo13Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo13Cut0Task4Thread1Act1_Struct_E *temp_v0;

    temp_v0 = ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo13Cut0Task4Thread1Act1_Struct_B *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(1, 0x0348007D, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
