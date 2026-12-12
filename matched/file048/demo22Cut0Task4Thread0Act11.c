#include "context.h"

extern f32 D_801EA5B0;

typedef struct demo22Cut0Task4Thread0Act11_StructC { u8 pad0[4]; f32 unk4; f32 unk8; s32 unkC; } demo22Cut0Task4Thread0Act11_StructC;
typedef struct demo22Cut0Task4Thread0Act11_StructB { u8 pad0[0x2C]; demo22Cut0Task4Thread0Act11_StructC *unk2C; } demo22Cut0Task4Thread0Act11_StructB;
typedef struct demo22Cut0Task4Thread0Act11_StructA { u8 pad0[0x24]; demo22Cut0Task4Thread0Act11_StructB *unk24; } demo22Cut0Task4Thread0Act11_StructA;
typedef struct demo22Cut0Task4Thread0Act11_StructV { u8 pad0[8]; demo22Cut0Task4Thread0Act11_StructA *unk8; } demo22Cut0Task4Thread0Act11_StructV;

s32 demo22Cut0Task4Thread0Act11(s32 arg0, s32 arg1) {
    demo22Cut0Task4Thread0Act11_StructC *p;
    s32 v = gDemo22Cut0Task4Thread0Step;

    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 0xB;
c0:
    if (demoActor29IsBlending() == 0) {
        p = ((demo22Cut0Task4Thread0Act11_StructV *)gDemoTask4Obj)->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x67C, 1.20000005f, 1.0f);
        demoMotionSet(0, 0x0348005E, 0, 0, 6.0f);
        gDemo22Cut0Task4Thread0Step = 1;
    }
    goto out;
c1:
    demoMotionBlend(0, 0x04100034, 0, 0, 5.0f);
    gDemo22Cut0Task4Thread0Step = 2;
    goto out;
c2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x04100034, 0, 0, 5.0f);
        return 0xC;
    }
out:
    return 0xB;
}
