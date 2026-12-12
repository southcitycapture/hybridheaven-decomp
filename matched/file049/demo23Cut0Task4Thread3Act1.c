#include "context.h"

struct demo23Cut0Task4Thread3Act1_Struct3 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo23Cut0Task4Thread3Act1_Struct2 {
    u8 pad0[0x2C];
    struct demo23Cut0Task4Thread3Act1_Struct3 *unk2C;
};

struct demo23Cut0Task4Thread3Act1_Struct1 {
    u8 pad0[8];
    struct demo23Cut0Task4Thread3Act1_Struct1 *unk8;
    u8 pad1[0x18];
    struct demo23Cut0Task4Thread3Act1_Struct2 *unk24;
};

extern f32 D_801E774C;
extern f32 D_801E7750;

s32 demo23Cut0Task4Thread3Act1(s32 arg0, s32 arg1) {
    struct demo23Cut0Task4Thread3Act1_Struct2 *temp_v0;

    temp_v0 = ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = (-4.9000001f);
        ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unkC = 124.699997f;
        ((struct demo23Cut0Task4Thread3Act1_Struct1 *) gDemoTask4Obj)->unk8->unk8->unk8->unk8->unk24->unk2C->unk12 = 0xD65;
        demoMotionSet(3, 0x0320001A, 0, 0x1100, 3.0f);
        return 2;
    }
    return 1;
}
