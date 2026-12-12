#include "context.h"

typedef struct obj054Kind14Step_StructC {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
} obj054Kind14Step_StructC;
typedef struct obj054Kind14Step_StructB {
    u8 pad0[0x30];
    obj054Kind14Step_StructC *unk30;
} obj054Kind14Step_StructB;
typedef struct obj054Kind14Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x45];
    u8 unk91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
} obj054Kind14Step_StructA;
typedef struct obj054Kind14Step_StructE {
    u8 pad0[4];
    f32 unk4;
    u8 pad8[4];
    f32 unkC;
} obj054Kind14Step_StructE;
typedef struct obj054Kind14Step_StructD {
    u8 pad0[0x2C];
    obj054Kind14Step_StructE *unk2C;
} obj054Kind14Step_StructD;
typedef struct obj054Kind14Step_StructG {
    u8 pad0[0xE0];
    obj054Kind14Step_StructD *unkE0;
} obj054Kind14Step_StructG;

extern s32 colLineTest(f32, f32, f32, f32, f32, f32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern f64 D_8024F0D0;
extern f64 D_8024F0D8;
extern f64 D_8024F0E0;
extern f64 D_8024F0E8;
extern f64 D_8024F0F0;
extern f32 D_8024F0F8;
extern f32 D_8024F0FC;

s32 obj054Kind14Step(obj054Kind14Step_StructA *arg0, obj054Kind14Step_StructB **arg1) {
    f32 fv1;
    f32 fa0;
    f32 y;
    f32 z;
    f32 t;

    fv1 = arg0->unk9C;
    arg0->unk40 = arg0->unk40 + 0.35;
    fa0 = ((obj054Kind14Step_StructG *)gGameWork)->unkE0->unk2C->unkC;
    if (fv1 < fa0 && arg0->unk48 < 0.8) {
        arg0->unk48 = arg0->unk48 + 0.08;
    } else if (fa0 < fv1) {
        if ((-0.8) < arg0->unk48) {
            arg0->unk48 = arg0->unk48 - 0.08;
        }
    }
    if ((*arg1)->unk30->unk4B != 0xFF) {
        (*arg1)->unk30->unk4B = (*arg1)->unk30->unk4B + 0x20;
        if ((*arg1)->unk30->unk4B >= 0xE0) {
            (*arg1)->unk30->unk4B = 0xFF;
        }
    }
    if (((obj054Kind14Step_StructG *)gGameWork)->unkE0->unk2C->unk4 + 50.0f <= arg0->unk94) {
        return 0;
    }
    y = arg0->unk98;
    z = arg0->unk9C;
    if (colLineTest(arg0->unk94 - arg0->unk40, y + 5.0f - arg0->unk44, z - arg0->unk48, arg0->unk94, y, z) != 0) {
        obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.6f, 0x800, 5.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 60.0f));
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    if (arg0->unk3C++ >= 0x258) {
        return 0;
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 5.5f, 0x800, 2.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 100.0f)) != 0) {
        fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0, 0xD2, -6, 0.100000001f, 0x16, 0);
        return 0;
    }
    t = mathCosTbl13(arg0->unk92) * 0.25 + 0.75;
    arg0->unk92 = (s16)((s16)(arg0->unk92 + 0x400) & 0x1FFF);
    (*arg1)->unk30->unk48 = 0xFF;
    (*arg1)->unk30->unk49 = 0xFF;
    (*arg1)->unk30->unk4A = 0xFF;
    (*arg1)->unk30->unk4C = (u32)(255.0f * t);
    (*arg1)->unk30->unk4D = (u32)(90.0f * t);
    (*arg1)->unk30->unk4E = (u32)(26.0f * t);
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
