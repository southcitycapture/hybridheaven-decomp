#include "context.h"
extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern u8 func_801DAAF0[];

typedef struct demo22Cut0Task4Thread0Act6_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo22Cut0Task4Thread0Act6_StructC;

typedef struct demo22Cut0Task4Thread0Act6_StructB {
    u8 pad0[0x2C];
    demo22Cut0Task4Thread0Act6_StructC *unk2C;
} demo22Cut0Task4Thread0Act6_StructB;

typedef struct demo22Cut0Task4Thread0Act6_StructA {
    u8 pad0[0x24];
    demo22Cut0Task4Thread0Act6_StructB *unk24;
} demo22Cut0Task4Thread0Act6_StructA;

typedef struct demo22Cut0Task4Thread0Act6_StructV {
    u8 pad0[8];
    demo22Cut0Task4Thread0Act6_StructA *unk8;
} demo22Cut0Task4Thread0Act6_StructV;

extern f32 D_801EA594;
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);

s32 demo22Cut0Task4Thread0Act6(s32 arg0, s32 arg1) {
    demo22Cut0Task4Thread0Act6_StructC *temp_v0;

    if (demoActor29IsBlending() == 0) {
        temp_v0 = (*(demo22Cut0Task4Thread0Act6_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x67C, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 7;
    }
    return 6;
}
