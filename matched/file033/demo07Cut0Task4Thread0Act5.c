#include "context.h"
typedef struct demo07Cut0Task4Thread0Act5_StructC { u8 pad0[4]; f32 unk4; f32 unk8; f32 unkC; } demo07Cut0Task4Thread0Act5_StructC;
typedef struct demo07Cut0Task4Thread0Act5_StructB { u8 pad0[0x2C]; demo07Cut0Task4Thread0Act5_StructC *unk2C; } demo07Cut0Task4Thread0Act5_StructB;
typedef struct demo07Cut0Task4Thread0Act5_StructA { u8 pad0[0x24]; demo07Cut0Task4Thread0Act5_StructB *unk24; } demo07Cut0Task4Thread0Act5_StructA;
typedef struct demo07Cut0Task4Thread0Act5_StructV { u8 pad0[8]; demo07Cut0Task4Thread0Act5_StructA *unk8; } demo07Cut0Task4Thread0Act5_StructV;

s32 demo07Cut0Task4Thread0Act5(s32 arg0, s32 arg1) {
    demo07Cut0Task4Thread0Act5_StructC *p;
    s32 v = D_801F2CD8;

    if (v == 0) goto c0;
    if (v == 1) goto c1;
    if (v == 2) goto c2;
    return 5;
c0:
    if (demoActor29IsBlending() == 0) {
        p = (*(demo07Cut0Task4Thread0Act5_StructV **)(func_801DAAF0 + 0x24))->unk8->unk24->unk2C;
        demoSoundPlayAt(p->unk4, p->unk8, p->unkC, 0x678, (1.2f), 1.0f);
        demoMotionSet(0, 0x03480027, 0, 0, 4.0f);
        D_801F2CD8 = 1;
    }
    goto out;
c1:
    if (demoActor29MotionDone() != 0) {
        demoMotionBlend(0, 0x03480028, 0, 0, 15.0f);
        D_801F2CD8 = 2;
    }
    goto out;
c2:
    if (demoActor29IsBlending() == 0) {
        demoMotionSet(0, 0x03480028, 0, 0x100, 10.0f);
        return 6;
    }
out:
    return 5;
}
