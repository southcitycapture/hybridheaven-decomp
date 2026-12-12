#include "context.h"

extern f32 D_801EA5B4;

typedef struct demo22Cut0Task4Thread0Act44_StructD {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo22Cut0Task4Thread0Act44_StructD;

typedef struct demo22Cut0Task4Thread0Act44_StructC {
    u8 pad0[0x2C];
    demo22Cut0Task4Thread0Act44_StructD *unk2C;
} demo22Cut0Task4Thread0Act44_StructC;

typedef struct demo22Cut0Task4Thread0Act44_StructB {
    u8 pad0[0x24];
    demo22Cut0Task4Thread0Act44_StructC *unk24;
} demo22Cut0Task4Thread0Act44_StructB;

typedef struct demo22Cut0Task4Thread0Act44_StructA {
    u8 pad0[0x8];
    demo22Cut0Task4Thread0Act44_StructB *unk8;
} demo22Cut0Task4Thread0Act44_StructA;

s32 demo22Cut0Task4Thread0Act44(s32 arg0, s32 arg1) {
    demo22Cut0Task4Thread0Act44_StructD *temp_v0;

    if (demoActor29MotionDone() != 0) {
        return 0x2D;
    }
    if (++gDemo22Cut0Task4Thread0Count == 0x24) {
        temp_v0 = ((demo22Cut0Task4Thread0Act44_StructA *)gDemoTask4Obj)->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67C, 1.20000005f, 1.0f);
    }
    return 0x2C;
}
