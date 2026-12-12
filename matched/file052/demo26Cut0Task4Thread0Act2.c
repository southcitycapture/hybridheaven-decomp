#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

typedef struct demo26Cut0Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
} demo26Cut0Task4Thread0Act2_StructD;

typedef struct demo26Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    demo26Cut0Task4Thread0Act2_StructD *unk2C;
} demo26Cut0Task4Thread0Act2_StructC;

typedef struct demo26Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    demo26Cut0Task4Thread0Act2_StructC *unk24;
} demo26Cut0Task4Thread0Act2_StructB;

typedef struct demo26Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    demo26Cut0Task4Thread0Act2_StructB *unk8;
} demo26Cut0Task4Thread0Act2_StructA;

extern f32 D_801E5A64;
extern u8 *gDemoTask4Obj[];

s32 demo26Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    demo26Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24->unk2C->unk8 = 0.0f;
        ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24->unk2C->unkC = (-37.2999992f);
        ((demo26Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj[0])->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x04100026, 0, 0x110, 3.0f);
        return 3;
    }
    return 2;
}
