#include "common.h"
struct obj054Kind06Step_StructInner {
    u8 pad0[4];
    f32 x, y, z;
    u8 pad10[2];
    s16 angle;
};
struct obj054Kind06Step_StructPlayer {
    u8 pad0[0x2C];
    struct obj054Kind06Step_StructInner *inner;
};
extern struct obj054Kind06Step_StructPlayer *D_801BBCD0;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern u16 roomGetStartRoom();
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
extern s32 obj054OutOfRange(f32, f32, f32);
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
typedef struct {
    u8 pad0[0x2C];
    s32 unk2C;
    u8 pad30[0x3C - 0x30];
    u16 unk3C;
    u8 pad3E[0x44 - 0x3E];
    f32 unk44;
    u8 pad48[0x74 - 0x48];
    s32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    u16 unk84;
    u16 unk86;
    u16 unk88;
    u8 pad8A[0x90 - 0x8A];
    u8 unk90;
    u8 unk91;
    u8 pad92[0x94 - 0x92];
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    u16 unkA0;
    u16 unkA2;
    u16 unkA4;
    u8 padA6[0xAC - 0xA6];
    u8 unkAC;
    u8 padAD[0xB0 - 0xAD];
    u8 unkB0;
} obj054Kind24Step_Struct;
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern f32 obj054DamageForLevel(u8);
extern s32 playerShotRemove(s32);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

typedef struct obj054Kind23Step_StructA {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44];
    u8 unk90, unk91;
    s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4;
    u8 padA6[10];
    u8 unkB0;
} obj054Kind23Step_StructA;
typedef struct obj054Kind23Step_StructI {
    u8 pad0[4];
    f32 unk4, unk8, unkC;
    u16 unk10, unk12, unk14;
} obj054Kind23Step_StructI;
typedef struct obj054Kind23Step_StructO {
    u8 pad0[0x30];
    obj054Kind23Step_StructI *unk30;
} obj054Kind23Step_StructO;
extern u16 D_80217CA0[];
extern f64 D_8021AC08;
extern f64 D_8021AC10;
extern f64 D_8021AC18;
extern f64 D_8021AC20;
extern f64 D_8021AC28;
extern f64 D_8021AC30;

#define A28(p) ((struct obj054NextSoundIndex_Struct *)(p))

s32 obj054Kind23Step(obj054Kind23Step_StructA *arg0, obj054Kind23Step_StructO **arg1) {
    struct {
        u8 pad0[4];
        f32 v34, v38;
        u16 v3C;
        u8 padE[10];
        s32 v48;
        f32 v4C;
        u8 pad20[2];
        s16 v52;
        u8 pad24[4];
    } locals;
#define sp52 locals.v52
#define sp4C locals.v4C
#define sp48 locals.v48
#define sp3C locals.v3C
#define sp38 locals.v38
#define sp34 locals.v34
    s32 temp_v0_3;
    f64 k;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0_2;
    s32 temp_v0_4;
    struct obj054Kind06Step_StructInner *temp_v0_2;

    sp48 = arg0->unk3C++;
    if (arg0->unk90 != 2) {
        if (arg0->unk90 != 9) goto state_done;
        goto state_nine;
    } else {
        arg0->unk44 = (f64) arg0->unk44 - 0.1;
        if ((arg0->unk44 < 0.0f) && ((f64) arg0->unk98 < (f64) D_801BBCD0->inner->y + 30.0)) {
            arg0->unk90 = 9;
            arg0->unk3C = 0;
        }
        goto state_done;
    }
state_nine:
    {
        arg0->unk44 = (f64) arg0->unk44 * 0.8;
        if (sp48 < 60) {
            temp_v0_2 = D_801BBCD0->inner;
            temp_v0_3 = mathAtan2Tbl13(temp_v0_2->x - arg0->unk94, temp_v0_2->z - arg0->unk9C);
            sp52 = temp_v0_3;
            temp_v0_3 = (s16)temp_v0_3;
            arg0->unk40 += mathSinTbl13(temp_v0_3) * 0.1;
            arg0->unk48 += mathCosTbl13(sp52) * 0.1;
        }
        if (sp48 >= 150) {
            k = 1.1;
            arg0->unk40 = (f64) arg0->unk40 * k;
            arg0->unk48 = (f64) arg0->unk48 * k;
        }
    }
state_done:
    if (obj054OutOfRange(arg0->unk94, arg0->unk98, arg0->unk9C)) return 0;
    arg0->unkA0 = (s16)(0x2000 - mathAtan2Tbl13(arg0->unk44, func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40))) & 0x1FFF;
    arg0->unkA2 = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
    if (arg0->unk92 >= 4) {
        temp_fa1 = arg0->unk98;
        temp_fa0 = arg0->unk94;
        temp_fv0_2 = arg0->unk9C;
        if (colLineTestPlayer(temp_fa0, temp_fa1, temp_fv0_2, arg0->unk40 + temp_fa0, arg0->unk44 + temp_fa1, arg0->unk48 + temp_fv0_2)) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
            obj054NextSoundIndex(A28(arg0));
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)obj054GetSoundIndex(A28(arg0)) % 4]);
            return 0;
        }
    }
    temp_v0_4 = obj054CheckShotHit((void *)arg0);
    if (temp_v0_4) {
        playerShotRemove(temp_v0_4);
        if (--arg0->unkB0 == 0) {
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
            obj054NextSoundIndex(A28(arg0));
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)obj054GetSoundIndex(A28(arg0)) % 4]);
            return 0;
        }
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 16);
        k = 0.2;
        arg0->unk40 = (f64) arg0->unk40 * k;
        arg0->unk48 = (f64) arg0->unk48 * k;
    }
    sp4C = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
    sp34 = mathSinTbl13(arg0->unkA2);
    sp38 = mathCosTbl13(arg0->unkA2);
    sp3C = roomGetStartRoom();
    if (obj054HitPlayer(sp34 * sp4C + arg0->unk94, arg0->unk98, sp38 * sp4C + arg0->unk9C, 0.3f, arg0->unkA2, 1.0f, 1.0f, (u32)(obj054DamageForLevel(arg0->unk91) * (f32)(((s32)sp3C / 10) * 10 + 20)))) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 30);
        obj054NextSoundIndex(A28(arg0));
        sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217CA0[(s32)obj054GetSoundIndex(A28(arg0)) % 4]);
        return 0;
    }
    if (!(sp48 % 2)) {
        fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 22);
    }
    (*arg1)->unk30->unk4 = arg0->unk94;
    (*arg1)->unk30->unk8 = arg0->unk98;
    (*arg1)->unk30->unkC = arg0->unk9C;
    (*arg1)->unk30->unk10 = arg0->unkA0;
    (*arg1)->unk30->unk12 = arg0->unkA2;
    (*arg1)->unk30->unk14 = arg0->unkA4;
    arg0->unk92++;
    return 1;
}
#undef sp52
#undef sp4C
#undef sp48
#undef sp3C
#undef sp38
#undef sp34
