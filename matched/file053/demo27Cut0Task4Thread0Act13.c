#include "common.h"

extern s32 demoMotionSet(s32, s32, u16, u16, f32);
extern s32 demoActor29IsBlending();
extern u8 func_801DAAF0[];
typedef struct demo27Cut0Task4Thread0Act13_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo27Cut0Task4Thread0Act13_StructC;
typedef struct demo27Cut0Task4Thread0Act13_StructB {
    u8 pad0[0x2C];
    demo27Cut0Task4Thread0Act13_StructC *unk2C;
} demo27Cut0Task4Thread0Act13_StructB;
typedef struct demo27Cut0Task4Thread0Act13_StructA {
    u8 pad0[0x24];
    demo27Cut0Task4Thread0Act13_StructB *unk24;
} demo27Cut0Task4Thread0Act13_StructA;
typedef struct demo27Cut0Task4Thread0Act13_StructV {
    u8 pad0[8];
    demo27Cut0Task4Thread0Act13_StructA *unk8;
} demo27Cut0Task4Thread0Act13_StructV;
extern void demoSoundPlayAt(f32 a0, f32 a1, s32 a2, s32 a3, f32 a4, f32 a5);
s32 demo27Cut0Task4Thread0Act13(s32 arg0, s32 arg1) {
    demo27Cut0Task4Thread0Act13_StructC *temp_v0;

    if (demoActor29IsBlending() == 0) {
        temp_v0 = (*(demo27Cut0Task4Thread0Act13_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(temp_v0->unk4, temp_v0->unk8, temp_v0->unkC, 0x677, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        return 14;
    }
    return 13;
}
