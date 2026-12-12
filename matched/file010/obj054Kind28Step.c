#include "common.h"
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 randInt();
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern f32 obj054DamageForLevel(u8);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);


struct obj054Kind28Step_StructIn {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u8 pad10[0x38];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 pad4B;
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
};
struct obj054Kind28Step_StructOut {
    u8 pad0[0x30];
    struct obj054Kind28Step_StructIn *unk30;
};
struct obj054Kind28Step_StructA0 {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[6];
    f32 unk44;
    u8 pad48[0x91 - 0x48];
    u8 unk91;
    u8 pad92[2];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u8 padA0[2];
    u16 unkA2;
};
struct obj054Kind28Step_StructRandom {
    s32 x;
    s32 y;
    s32 z;
    s32 size;
};
struct obj054Kind28Step_StructPalette {
    u32 red;
    u32 green;
    u16 blue;
};
extern s32 obj054Spawn(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern void obj054AdoptChild(s32, void *);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);

s32 obj054Kind28Step(struct obj054Kind28Step_StructA0 *arg0, struct obj054Kind28Step_StructOut **arg1) {
    u32 white;
    s32 sp90;
    struct obj054Kind28Step_StructPalette color;
    struct obj054Kind28Step_StructRandom random;
    s32 i;
    s32 r;
    s32 m;
    s16 j;

    sp90 = arg0->unk3C++;
    i = 0;
    arg0->unk44 = (f32)((f64)arg0->unk44 * (0.8));
    if ((f64)arg0->unk44 < (0.1)) {
        do {
            j = i;
            r = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, (f32)((f64)mathSinTbl13(j) * 4.0), 0.2f, (f32)((f64)mathCosTbl13(j) * 4.0), 0, 0, 0, 0x1D, 0, 0);
            if (r != 0) {
                obj054AdoptChild(r, arg0);
            }
            i += 0x400;
        } while (i != 0x2000);
        return 0;
    }
    white = 0xFF;
    color.red = 0x66;
    color.green = 0xCD;
    color.blue = 0x4C;
    (*arg1)->unk30->unk48 = white;
    (*arg1)->unk30->unk49 = white;
    (*arg1)->unk30->unk4A = white;
    (*arg1)->unk30->unk4C = color.red;
    (*arg1)->unk30->unk4D = color.green;
    (*arg1)->unk30->unk4E = color.blue;
    m = sp90 % 2;
    if (m == 0) {
        (*arg1)->unk30->unk48 = (u32)((f64)(u32)(*arg1)->unk30->unk48 * 0.5);
        (*arg1)->unk30->unk49 = (u32)((f64)(u32)(*arg1)->unk30->unk49 * 0.5);
        (*arg1)->unk30->unk4A = (u32)((f64)(u32)(*arg1)->unk30->unk4A * 0.5);
        (*arg1)->unk30->unk4C = (u32)((f64)(u32)(*arg1)->unk30->unk4C * 0.5);
        (*arg1)->unk30->unk4D = (u32)((f64)(u32)(*arg1)->unk30->unk4D * 0.5);
        (*arg1)->unk30->unk4E = (u32)((f64)(u32)(*arg1)->unk30->unk4E * 0.5);
    }
    if (m == 0) {
        random.x = randInt(0xC8);
        random.y = randInt(0xC8);
        random.z = randInt(0xC8);
        random.size = randInt(0x28);
        fxSpawnParticle((f32)(((f64)(random.x - 0x64) / 100.0) + (f64)arg0->unk94), (f32)(((f64)(random.y - 0x64) / 100.0) + (f64)arg0->unk98), (f32)(((f64)(random.z - 0x64) / 100.0) + (f64)arg0->unk9C), 0.0f, 0.0f, 0.0f, 0.0f, 0xFF, 0xFF, 0xFF, 0xFF, 0, 0x34, 0x50, -6, (f32)(((f64)random.size / (1e+03)) + (0.15)), 9, 0);
    }
    if (!(sp90 % 4)) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x14);
    }
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 0.3f, arg0->unkA2, 1.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * 40.0f)) != 0) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x1E);
        return 0;
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    return 1;
}
