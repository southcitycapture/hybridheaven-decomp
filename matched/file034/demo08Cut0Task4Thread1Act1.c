#include "context.h"

extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;

struct demo08Cut0Task4Thread1Act1_Struct_A;
struct demo08Cut0Task4Thread1Act1_Struct_B;

struct demo08Cut0Task4Thread1Act1_Struct_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread1Act1_Struct_B {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread1Act1_Struct_Leaf *unk2C;
};

struct demo08Cut0Task4Thread1Act1_Struct_A {
    u8 pad0[8];
    struct demo08Cut0Task4Thread1Act1_Struct_A *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread1Act1_Struct_B *unk24;
};
s32 demo08Cut0Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread1Act1_Struct_B *temp_v0;

    temp_v0 = ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-56.8f);
        ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = (274.1f);
        ((struct demo08Cut0Task4Thread1Act1_Struct_A *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x412;
        demoMotionSet(1, 0x01B80013, 0, 0x100, 10.0f);
        return 2;
    }
    return 1;
}
