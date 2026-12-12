#include "context.h"

extern f32 D_80208C18;

struct demo02Cut4Task4Thread2Act1_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo02Cut4Task4Thread2Act1_StructD {
    u8 pad0[0x2C];
    struct demo02Cut4Task4Thread2Act1_StructE *unk2C;
};

struct demo02Cut4Task4Thread2Act1_StructC {
    u8 pad0[0x24];
    struct demo02Cut4Task4Thread2Act1_StructD *unk24;
};

struct demo02Cut4Task4Thread2Act1_StructA {
    u8 pad0[8];
    struct demo02Cut4Task4Thread2Act1_StructA *unk8;
};

#define FUNC_801F7A44_C() ((struct demo02Cut4Task4Thread2Act1_StructC *)((struct demo02Cut4Task4Thread2Act1_StructA *)gDemoTask4Obj)->unk8->unk8->unk8)

s32 demo02Cut4Task4Thread2Act1(s32 arg0, s32 arg1) {
    struct demo02Cut4Task4Thread2Act1_StructD *temp_v0;

    temp_v0 = FUNC_801F7A44_C()->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        FUNC_801F7A44_C()->unk24->unk2C->unk8 = 0.0f;
        FUNC_801F7A44_C()->unk24->unk2C->unkC = 4.69999981f;
        FUNC_801F7A44_C()->unk24->unk2C->unk12 = 0xCFA;
        demoMotionSet(2, 0x0320001A, 0, 1, 1.0f);
        return 2;
    }
    return 1;
}
