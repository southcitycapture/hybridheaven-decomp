#include "context.h"

typedef struct demo08Cut0Task4Thread0Act34_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} demo08Cut0Task4Thread0Act34_StructC;
typedef struct demo08Cut0Task4Thread0Act34_StructB {
    u8 pad0[0x2C];
    demo08Cut0Task4Thread0Act34_StructC *unk2C;
} demo08Cut0Task4Thread0Act34_StructB;
typedef struct demo08Cut0Task4Thread0Act34_StructA {
    u8 pad0[8];
    struct demo08Cut0Task4Thread0Act34_StructA *unk8;
    u8 pad1[0x18];
    demo08Cut0Task4Thread0Act34_StructB *unk24;
} demo08Cut0Task4Thread0Act34_StructA;
typedef struct demo08Cut0Task4Thread0Act34_StructG {
    u8 pad0[0x24];
    demo08Cut0Task4Thread0Act34_StructA *unk24;
} demo08Cut0Task4Thread0Act34_StructG;

extern f32 *demoActor29GetMotionVec();
extern f32 D_801E965C;

extern s32 demoActor29IsMotion();
s32 demo08Cut0Task4Thread0Act34(s32 arg0, s32 arg1) {
    f32 *v;
    f32 f;
    demo08Cut0Task4Thread0Act34_StructC *c;

    if (demoActor29MotionDone() != 0) {
        return 0x23;
    }
    v = demoActor29GetMotionVec();
    f = v[0];
    if ((f < 0.0f ? -f : f) < 1.0f) {
        c = ((demo08Cut0Task4Thread0Act34_StructG *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        c->unk4 = c->unk4 + f;
    }
    f = v[2];
    if ((f < 0.0f ? -f : f) < 1.0f) {
        c = ((demo08Cut0Task4Thread0Act34_StructG *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        c->unkC = c->unkC + f;
    }
    if (demoActor29IsMotion(0x1900035, 9) != 0) {
        c = ((demo08Cut0Task4Thread0Act34_StructG *)func_801DAAF0)->unk24->unk8->unk24->unk2C;
        demoSoundPlayAt(c->unk4, c->unk8, *(s32 *)&c->unkC, 0x680, 1.2f, 1.0f);
    }
    return 0x22;
}
