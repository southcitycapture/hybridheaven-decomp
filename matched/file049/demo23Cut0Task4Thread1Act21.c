#include "context.h"
extern f32 D_801E772C;
typedef struct demo23Cut0Task4Thread1Act21_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo23Cut0Task4Thread1Act21_StructC;
typedef struct demo23Cut0Task4Thread1Act21_StructBB {
    u8 pad[0x2C];
    demo23Cut0Task4Thread1Act21_StructC *unk2C;
} demo23Cut0Task4Thread1Act21_StructBB;
typedef struct demo23Cut0Task4Thread1Act21_StructB {
    u8 pad[0x24];
    demo23Cut0Task4Thread1Act21_StructBB *unk24;
} demo23Cut0Task4Thread1Act21_StructB;
typedef struct demo23Cut0Task4Thread1Act21_StructA {
    u8 pad[8];
    demo23Cut0Task4Thread1Act21_StructB *unk8;
} demo23Cut0Task4Thread1Act21_StructA;
typedef struct demo23Cut0Task4Thread1Act21_Struct {
    u8 pad[8];
    demo23Cut0Task4Thread1Act21_StructA *unk8;
} demo23Cut0Task4Thread1Act21_Struct;
#define R2 (*(demo23Cut0Task4Thread1Act21_Struct **)&gDemoTask4Obj)

s32 demo23Cut0Task4Thread1Act21(s32 arg0, s32 arg1) {
    u32 v;
    f32 q;
    demo23Cut0Task4Thread1Act21_StructC *c;

    if (demoFrameTimerElapsed(4, 1, 0x87) != 0) {
        demoFrameTimerStop(4, 1);
        return 0x16;
    }
    v = demoFrameTimerGet(4, 1);
    q = (f32)v;
    q = q / 135.0f;
    *(f32 *)&R2->unk8->unk8->unk24->unk2C->unkC = 83.5f * q + 105.5f;
    if (demoActor2DIsMotion(0x01B8001B, 0x18) != 0 || demoActor2DIsMotion(0x01B8001B, 0x3C) != 0) {
        c = R2->unk8->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, c->unkC, 0x67D, 1.20000005f, 1.0f);
    }
    return 0x15;
}
