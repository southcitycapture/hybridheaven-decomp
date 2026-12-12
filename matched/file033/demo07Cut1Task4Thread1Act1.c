#include "context.h"

struct demo07Cut1Task4Thread1Act1_Struct2C {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x2];
    u16 unk12;
};

struct demo07Cut1Task4Thread1Act1_Struct2C_Owner {
    u8 pad0[0x2C];
    struct demo07Cut1Task4Thread1Act1_Struct2C *unk2C;
};

struct demo07Cut1Task4Thread1Act1_Struct24 {
    u8 pad0[0x24];
    struct demo07Cut1Task4Thread1Act1_Struct2C_Owner *unk24;
};

struct demo07Cut1Task4Thread1Act1_Struct8 {
    u8 pad0[0x8];
    struct demo07Cut1Task4Thread1Act1_Struct24 *unk8;
};

struct demo07Cut1Task4Thread1Act1_Struct8b {
    u8 pad0[0x8];
    struct demo07Cut1Task4Thread1Act1_Struct8 *unk8;
};

s32 demo07Cut1Task4Thread1Act1(s32 arg0, s32 arg1) {
    struct demo07Cut1Task4Thread1Act1_Struct2C_Owner *temp_v0;

    temp_v0 = ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 12.5f;
        ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unkC = -10.0f;
        ((struct demo07Cut1Task4Thread1Act1_Struct8b *)gDemoTask4Obj)->unk8->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(1, 0x03480036, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
