#include "context.h"

extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
extern s32 demoMotionSet(s32, s32, u16, u16, f32);

struct demo27Cut0Task4Thread0Act2_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};

struct demo27Cut0Task4Thread0Act2_StructC {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread0Act2_StructD *unk2C;
};

struct demo27Cut0Task4Thread0Act2_StructB {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread0Act2_StructC *unk24;
};

struct demo27Cut0Task4Thread0Act2_StructA {
    u8 pad0[8];
    struct demo27Cut0Task4Thread0Act2_StructB *unk8;
};

s32 demo27Cut0Task4Thread0Act2(s32 arg0, s32 arg1) {
    struct demo27Cut0Task4Thread0Act2_StructC *temp_v0;

    temp_v0 = ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24;
    if (temp_v0 != NULL) {
        temp_v0->unk2C->unk4 = 0.0f;
        ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk8 = 0.0f;
        ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unkC = -39.5f;
        ((struct demo27Cut0Task4Thread0Act2_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C->unk12 = 0;
        demoMotionSet(0, 0x0348007F, 0, 0x100, 5.0f);
        return 3;
    }
    return 2;
}
