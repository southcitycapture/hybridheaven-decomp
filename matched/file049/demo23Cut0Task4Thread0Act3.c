#include "context.h"

typedef struct demo23Cut0Task4Thread0Act3_StructC {
    u8 pad[4];
    f32 unk4;
    f32 unk8;
    s32 unkC;
} demo23Cut0Task4Thread0Act3_StructC;
typedef struct demo23Cut0Task4Thread0Act3_StructB {
    u8 pad[0x2C];
    demo23Cut0Task4Thread0Act3_StructC *unk2C;
} demo23Cut0Task4Thread0Act3_StructB;
typedef struct demo23Cut0Task4Thread0Act3_StructA {
    u8 pad[0x24];
    demo23Cut0Task4Thread0Act3_StructB *unk24;
} demo23Cut0Task4Thread0Act3_StructA;
typedef struct demo23Cut0Task4Thread0Act3_Struct {
    u8 pad[8];
    demo23Cut0Task4Thread0Act3_StructA *unk8;
} demo23Cut0Task4Thread0Act3_Struct;
#define R3 (*(demo23Cut0Task4Thread0Act3_Struct **)&gDemoTask4Obj)

extern f32 D_801E76E4;
extern f32 D_801E76E8;
extern f32 D_801E76EC;
extern f32 D_801E76F0;
extern f32 D_801E76F4;

s32 demo23Cut0Task4Thread0Act3(s32 arg0, s32 arg1) {
    f32 t;
    s32 v;
    demo23Cut0Task4Thread0Act3_StructC *p;

    v = D_801E7144;
    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v != 2) goto r3;
    goto c2;
c0:
    if (demoFrameTimerElapsed(4, 0, 0x46) != 0) {
        demoFrameTimerStop(4, 0);
        D_801E7144 = 1;
        demoMotionBlend(0, 0x0348007A, 0, 0, 5.0f);
    } else {
        t = (f32)(u32)demoFrameTimerGet(4, 0) / 70.0f;
        R3->unk8->unk24->unk2C->unk4 = (-0.899999976f) * t + 0.200000003f;
        *(f32 *)&R3->unk8->unk24->unk2C->unkC = 35.4000015f * t + 50.0f;
        if (demoActor29IsMotion(0x01B8001B, 0xC) != 0 || demoActor29IsMotion(0x01B8001B, 0x1E) != 0) {
            p = R3->unk8->unk24->unk2C;
            demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67D, 1.20000005f, 1.0f);
        }
    }
    goto r3;
c1:
    if (demoActor29IsBlending() == 0) {
        p = R3->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67D, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348007A, 0, 0x100, 10.0f);
        D_801E7144 = 2;
    }
    goto r3;
c2:
    return 4;
r3:
    return 3;
}
