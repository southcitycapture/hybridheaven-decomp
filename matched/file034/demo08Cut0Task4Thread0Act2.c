#include "context.h"
extern struct demo08Cut0Task4Thread1Act5_StructA *gDemoTask4Obj;
extern s32 demoMotionSet(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

struct demo08Cut0Task4Thread0Act2_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad1[2];
    s16 unk12;
};

struct demo08Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x2C];
    struct demo08Cut0Task4Thread0Act2_StructC *unk2C;
};

struct demo08Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act2_StructA *unk8;
    u8 pad1[0x18];
    struct demo08Cut0Task4Thread0Act2_StructB *unk24;
};

extern f32 D_801E9604;

s32 demo08Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo08Cut0Task4Thread0Act2_StructB *temp_v0;

    temp_v0 = ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = -40.5f;
        ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = -470.0f;
        ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unkC = 283.1f;
        ((struct demo08Cut0Task4Thread0Act2_StructA *) gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0x160F;
        demoMotionSet(0, 0x02A80028, 0, 1, 1.0f);
        return 3;
    }
    return 2;
}
