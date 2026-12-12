#include "common.h"

struct demo27Cut0Task4Thread1Act1_Struct4 {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct demo27Cut0Task4Thread1Act1_Struct3 {
    u8 pad0[0x2C];
    struct demo27Cut0Task4Thread1Act1_Struct4 *unk2C;
};
struct demo27Cut0Task4Thread1Act1_Struct2 {
    u8 pad0[0x24];
    struct demo27Cut0Task4Thread1Act1_Struct3 *unk24;
};
struct demo27Cut0Task4Thread1Act1_Struct1 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct2 *unk8;
};
struct demo27Cut0Task4Thread1Act1_Struct0 {
    u8 pad0[8];
    struct demo27Cut0Task4Thread1Act1_Struct1 *unk8;
};
extern struct demo27Cut0Task4Thread1Act1_Struct0 *gDemoTask4Obj;
s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
void demoFrameTimerStop(s32 a0, s32 a1);
s32 demoFrameTimerGet(s32 a0, s32 a1);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsMotion();
struct demo27Cut0Task4Thread0Act19_StructC { u8 pad[4]; f32 f4; f32 f8; f32 fC; };
struct demo27Cut0Task4Thread0Act19_StructB { u8 pad[0x2C]; struct demo27Cut0Task4Thread0Act19_StructC *p2C; };
struct demo27Cut0Task4Thread0Act19_StructA { u8 pad[0x24]; struct demo27Cut0Task4Thread0Act19_StructB *p24; };
struct demo27Cut0Task4Thread0Act19_StructR { u8 pad[8]; struct demo27Cut0Task4Thread0Act19_StructA *p8; };
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo27Cut0Task4Thread0Act19(s32 arg0, s32 arg1) {
    u32 t;
    f32 q;
    t = demoFrameTimerGet(4, 0);
    q = (f32)t / 15.0f;
    (*(struct demo27Cut0Task4Thread0Act19_StructR **)&gDemoTask4Obj)->p8->p24->p2C->fC = (-19.4000244f) * q + (-434.799988f);
    if (demoFrameTimerElapsed(4, 0, 0xF) != 0) {
        demoFrameTimerStop(4, 0);
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
        return 0x14;
    }
    if (demoActor29IsMotion(0x0168003F, 0xA) != 0 || demoActor29IsMotion(0x0168003F, 0x16) != 0) {
        struct demo27Cut0Task4Thread0Act19_StructC *c = (*(struct demo27Cut0Task4Thread0Act19_StructR **)&gDemoTask4Obj)->p8->p24->p2C;
        demoSoundPlayAt(c->f4, c->f8, *(s32 *)&c->fC, 0x67B, 1.20000005f, 1.0f);
    }
    return 0x13;
}
