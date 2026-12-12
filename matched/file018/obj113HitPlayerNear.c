#include "context.h"
extern void *D_801BBCD0__obj113HitPlayerNear;
struct obj113HitPlayerNear_Leaf {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[2];
    s16 unk12;
};
struct obj113HitPlayerNear_Mid {
    u8 pad0[0x2C];
    struct obj113HitPlayerNear_Leaf *unk2C;
};
struct obj113HitPlayerNear_Top {
    u8 pad0[0x24];
    struct obj113HitPlayerNear_Mid *unk24;
};
extern f32 D_8025BF58;
extern s32 D_80127430(f32, f32, f32, u16, f32, f32);

extern void *dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(void *);
s32 obj113HitPlayerNear(arg)
struct obj113HitPlayerNear_Top *arg;
{
    extern void playerDamageRequestAngle(s16, f32, f32, s16);
    struct obj113HitPlayerNear_Leaf *a = (*(struct obj113HitPlayerNear_Mid **)&D_801BBCD0__obj113HitPlayerNear)->unk2C;
    struct obj113HitPlayerNear_Leaf *b = arg->unk24->unk2C;
    f32 dx, dz;
    if (a->unk4 < b->unk4) dx = -(a->unk4 - b->unk4); else dx = a->unk4 - b->unk4;
    if (a->unkC < b->unkC) dz = -(a->unkC - b->unkC); else dz = a->unkC - b->unkC;
    if (dz + dx < 10.0f) {
        D_80127430(b->unk4, b->unk8, b->unkC, 0x6BD, 1.20000005f, 1.0f);
        playerDamageRequestAngle(arg->unk24->unk2C->unk12, 2.0f, 2.0f, D_8025C6E2);
    }
    return 0;
}
