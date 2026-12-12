#include "context.h"

typedef struct obj054Kind09Step_Struct2 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
} obj054Kind09Step_Struct2;

typedef struct obj054Kind09Step_Struct1 {
    u8 pad0[0x30];
    obj054Kind09Step_Struct2 *unk30;
} obj054Kind09Step_Struct1;

extern s32 mathAtan2Tbl13(f32, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern s32 obj054CheckShotHit(void *);
extern f32 obj054DamageForLevel(u8);
extern s32 playerShotRemove(s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);
extern f64 D_8024F068;
extern f64 D_8024F070;
extern f64 D_8024F078;
extern f64 D_8024F080;
extern f64 D_8024F088;

s32 obj054Kind09Step(obj054Kind08Start_Struct *arg0, obj054Kind09Step_Struct1 **arg1) {
    s32 sp34;
    f32 y;

    arg0->unk44 = arg0->unk44 + (-0.15);
    y = ((f32 *)D_801BBCD0->unk2C)[3];
    if (arg0->unk9C < y && arg0->unk48 < 1.2) {
        arg0->unk48 = arg0->unk48 + 0.12;
    } else if (y < arg0->unk9C && (-1.2) < arg0->unk48) {
        arg0->unk48 = arg0->unk48 - 0.12;
    }
    if (arg0->unk98 < -20.0f) {
        fxPoolSpawn(arg0->unk94, -20.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x17);
        obj054HitPlayer(arg0->unk94, -20.0f, arg0->unk9C, 12.0f, 0x800, 1.0f, 1.0f, obj054DamageForLevel(arg0->pad5) * 80.0f);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x317);
        return 0;
    }
    fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x16);
    sp34 = obj054CheckShotHit(arg0);
    if (sp34 != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1E);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x3C8);
        playerShotRemove(sp34);
        return 0;
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 2.0f, 0x800, 1.0f, 1.0f, obj054DamageForLevel(arg0->pad5) * 80.0f) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x17);
        a04SoundPlayByCameraDist(arg0->unk94, arg0->unk98, *(s32 *)&arg0->unk9C, 0x317);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = (s16)-mathAtan2Tbl13(arg0->unk44, arg0->unk40) & 0x1FFF;
    (*arg1)->unk30->unk12 = 0x800;
    (*arg1)->unk30->unk14 = 0;
    return 1;
}
