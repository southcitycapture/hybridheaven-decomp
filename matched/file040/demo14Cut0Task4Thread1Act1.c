#include "context.h"

struct demo14Cut0Task4Thread1Act1_Struct_C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[0x2];
    s16 unk12;
};

struct demo14Cut0Task4Thread1Act1_Struct_B {
    u8 pad0[0x2C];
    struct demo14Cut0Task4Thread1Act1_Struct_C *unk2C;
};

struct demo14Cut0Task4Thread1Act1_Struct_A {
    u8 pad0[0x8];
    struct demo14Cut0Task4Thread1Act1_Struct_A *unk8;
    u8 pad1[0x18];
    struct demo14Cut0Task4Thread1Act1_Struct_B *unk24;
};

s32 demo14Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo14Cut0Task4Thread1Act1_Struct_B *temp_v1;

    temp_v1 = ((struct demo14Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v1 != NULL) {
        temp_v1->unk2C->unk4 = 5120.0f;
        ((struct demo14Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 145.0f;
        ((struct demo14Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = 42.0f;
        ((struct demo14Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0xC71;
        return 2;
    }
    return 1;
}
