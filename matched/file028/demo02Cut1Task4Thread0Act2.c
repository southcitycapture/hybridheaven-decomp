#include "context.h"

typedef struct demo02Cut1Task4Thread0Act2_StructE {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
} demo02Cut1Task4Thread0Act2_StructE;

typedef struct demo02Cut1Task4Thread0Act2_StructD {
    u8 pad0[0x2C];
    demo02Cut1Task4Thread0Act2_StructE *unk2C;
} demo02Cut1Task4Thread0Act2_StructD;

typedef struct demo02Cut1Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo02Cut1Task4Thread0Act2_StructA *unk8;
    u8 pad1[0x18];
    demo02Cut1Task4Thread0Act2_StructD *unk24;
} demo02Cut1Task4Thread0Act2_StructA;

s32 demo02Cut1Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo02Cut1Task4Thread0Act2_StructD *temp_v0;

    temp_v0 = ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 5120.0f;
        ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 90.0f;
        ((demo02Cut1Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x1000;
        demoMotionSet(0, 0x03480010, 0, 0x1001, 6.0f);
        return 3;
    }
    return 2;
}
