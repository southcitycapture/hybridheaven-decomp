#include "context.h"

extern f64 D_801E3658;
extern f64 D_801E3660;

typedef struct efKind38PlaceDobj_StructA {
    u8 pad0[0x60];
    f32 unk60;
    u8 pad64[8];
    f32 unk6C;
    f32 unk70;
    f32 unk74;
} efKind38PlaceDobj_StructA;

typedef struct efKind38PlaceDobj_StructB {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
} efKind38PlaceDobj_StructB;

void efKind38PlaceDobj(efKind38PlaceDobj_StructA *arg0, efKind38PlaceDobj_StructB *arg1) {
    f32 t;

    arg1->unk8 = (f32) (((f64) randInt(0xC8) / 10.0) + (f64) arg0->unk70);
    arg1->unk4 = (f32) ((((f64) randInt(0x64) - 50.5) / 10.0) + (f64) arg0->unk6C);
    arg1->unkC = (f32) ((((f64) randInt(0x64) - 50.5) / 10.0) + (f64) arg0->unk74);
    arg1->unk10 = randInt(0x2000);
    arg1->unk12 = randInt(0x2000);
    arg1->unk14 = randInt(0x2000);
    t = (f32) ((f64) ((f32) (randInt(0x32) + 0x32) * arg0->unk60) / 100.0);
    arg1->unk20 = t;
    arg1->unk1C = t;
    arg1->unk18 = t;
}
