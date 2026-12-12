#include "context.h"

extern f32 D_80208A50;

struct demo02Cut2Task4Thread2Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo02Cut2Task4Thread2Act1_StructD {
    u8 pad0[0x2C];
    struct demo02Cut2Task4Thread2Act1_StructE *unk2C;
};

struct demo02Cut2Task4Thread2Act1_StructC {
    u8 pad0[8];
    struct demo02Cut2Task4Thread2Act1_StructC *unk8;
    u8 pad1[0x18];
    struct demo02Cut2Task4Thread2Act1_StructD *unk24;
};

#define FUNC_801F3640_OBJ (((struct demo02Cut2Task4Thread2Act1_StructC *)gDemoTask4Obj)->unk8->unk8->unk8->unk24)

s32 demo02Cut2Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo02Cut2Task4Thread2Act1_StructD *temp_v0;

    temp_v0 = FUNC_801F3640_OBJ;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 24.0f;
        FUNC_801F3640_OBJ->unk2C->unk8 = 0.0f;
        FUNC_801F3640_OBJ->unk2C->unkC = (-3.29999995f);
        FUNC_801F3640_OBJ->unk2C->unk12 = 0x1000;
        demoMotionSet(2, 0x0320001A, 0, 0, 1.0f);
        return 2;
    }
    return 1;
}
