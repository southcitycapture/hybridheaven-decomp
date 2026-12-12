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
struct demo27Cut0Task0Thread0Act4Camera_S4 { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; u8 pad10[2]; s16 unk12; };
struct demo27Cut0Task0Thread0Act4Camera_S3 { u8 pad0[0x2C]; struct demo27Cut0Task0Thread0Act4Camera_S4 *unk2C; };
struct demo27Cut0Task0Thread0Act4Camera_S2 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; u8 pad0c[0x18]; struct demo27Cut0Task0Thread0Act4Camera_S3 *unk24; };
struct demo27Cut0Task0Thread0Act4Camera_S1 { u8 pad0[8]; struct demo27Cut0Task0Thread0Act4Camera_S2 *unk8; };
#define G ((struct demo27Cut0Task0Thread0Act4Camera_S1 *)gDemoTask4Obj)
s32 demoFrameTimerElapsed(s32 a0, s32 a1, s32 a2);
void demoFrameTimerStop(s32 a0, s32 a1);
s32 demoFrameTimerGet(s32 a0, s32 a1);
extern s32 demoMotionBlend(s32, s32, u16, u16, f32);
extern s32 demoActor29IsMotion(s32 a0, s32 a1);
struct demo27Cut0Task4Thread0Act41_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
};
extern void demoSoundPlayAt(f32, f32, s32, s32, f32, f32);
s32 demo27Cut0Task4Thread0Act40(s32 arg0, s32 arg1) {
    s32 t;
    f32 fraction;
    f32 x;
    f32 z;
    struct demo27Cut0Task4Thread0Act41_Struct3 *p;

    t = demoFrameTimerGet(4, 0);
    fraction = (u32)t / 60.0f;
    x = 3.9f * fraction + -4.9f;
    z = -24 * fraction + -454.2f;
    G->unk8->unk24->unk2C->unk4 = x;
    G->unk8->unk24->unk2C->unkC = z;
    if (demoFrameTimerElapsed(4, 0, 0x3C) != 0) {
        demoFrameTimerStop(4, 0);
        demoMotionBlend(0, 0x4100045, 0, 0, 5.0f);
        return 0x29;
    }
    if (demoActor29IsMotion(0x1B8001B, 0xC) != 0 || demoActor29IsMotion(0x1B8001B, 0x1E) != 0) {
        p = (struct demo27Cut0Task4Thread0Act41_Struct3 *)G->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67B, 1.20000005f, 1.0f);
    }
    return 0x28;
}
