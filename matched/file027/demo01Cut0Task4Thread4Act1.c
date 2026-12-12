#include "context.h"

struct demo01Cut0Task4Thread4Act1_Floats {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo01Cut0Task4Thread4Act1_Struct {
    u8 pad0[8];
    struct demo01Cut0Task4Thread4Act1_Struct *unk8;
    u8 pad1[0x18];
    struct demo01Cut0Task4Thread4Act1_Struct *unk24;
    u8 pad2[4];
    struct demo01Cut0Task4Thread4Act1_Floats *unk2C;
};

s32 demo01Cut0Task4Thread4Act1(s32 arg0, s32 arg1) {
    struct demo01Cut0Task4Thread4Act1_Struct *temp_v1;

    temp_v1 = ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24;
    if (temp_v1 != NULL) {
        temp_v1->unk2C->unk4 = 5120.0f;
        ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 0.0f;
        ((struct demo01Cut0Task4Thread4Act1_Struct *)gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0;
        return 2;
    }
    return 1;
}
