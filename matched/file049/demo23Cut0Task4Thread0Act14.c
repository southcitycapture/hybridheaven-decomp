#include "context.h"

typedef struct demo23Cut0Task4Thread0Act14_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo23Cut0Task4Thread0Act14_StructC;
typedef struct demo23Cut0Task4Thread0Act14_StructB {
    u8 pad[0x2C];
    demo23Cut0Task4Thread0Act14_StructC *unk2C;
} demo23Cut0Task4Thread0Act14_StructB;
typedef struct demo23Cut0Task4Thread0Act14_StructA {
    u8 pad[0x24];
    demo23Cut0Task4Thread0Act14_StructB *unk24;
} demo23Cut0Task4Thread0Act14_StructA;
typedef struct demo23Cut0Task4Thread0Act14_Struct {
    u8 pad[8];
    demo23Cut0Task4Thread0Act14_StructA *unk8;
} demo23Cut0Task4Thread0Act14_Struct;

extern f32 D_801E7700;
extern f32 D_801E7704;
extern f32 D_801E7708;
extern f32 D_801E770C;

#define ROOT (*(demo23Cut0Task4Thread0Act14_Struct **)&gDemoTask4Obj)

s32 demo23Cut0Task4Thread0Act14(s32 arg0, s32 arg1) {
    f32 t;

    if (demoFrameTimerElapsed(4, 0, 0xF) != 0) {
        demoFrameTimerStop(4, 0);
        return 0xF;
    }
    t = (f32)(u32)demoFrameTimerGet(4, 0) / 15.0f;
    ROOT->unk8->unk24->unk2C->unk4 = 0.600000024f * t + -2.5f;
    ROOT->unk8->unk24->unk2C->unkC = 4.19999695f * t + 92.8000031f;
    if (demoActor29IsMotion(0x01B8001B, 0x18) != 0 || demoActor29IsMotion(0x01B8001B, 0x3C) != 0) {
        demo23Cut0Task4Thread0Act14_StructC *c = ROOT->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0xE;
}
