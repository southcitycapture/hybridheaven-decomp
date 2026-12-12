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
extern f32 D_801BBF44[];
extern f32 D_801BBF54;
extern u16 D_80217C88[];
extern u16 D_80217C90[];
extern s16 mathAtan2Tbl13(f32, f32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern s32 doorIsPassing();
extern s32 func_801C3D20(f32, f32, f32);
extern void sndPlayAtRange(f32, f32, f32, f32, s32);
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
extern void obj054DropItem(obj054Kind24Step_Struct *);
extern s32 obj054Spawn(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, s32, s32);
extern void obj054AdoptChild(s32, void *);
extern s16 mathAngleLerp(s16,s16,f32);
extern s32 mathAngleWithin(s16, s16, s32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern s32 playerShotRemove(s32);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s32 randInt();

typedef struct obj054Kind39Step_StructA {
    u8 pad0[0x3C]; u16 unk3C; u8 pad3E[2];
    f32 unk40, unk44, unk48;
    u8 pad4C[0x44]; u8 unk90, unk91; s16 unk92;
    f32 unk94, unk98, unk9C;
    u16 unkA0, unkA2, unkA4; u8 padA6[6]; u8 unkAC;
    u8 padAD[3]; u8 unkB0;
} obj054Kind39Step_StructA;
typedef struct obj054Kind39Step_StructI {
    u8 pad0[4]; f32 unk4, unk8, unkC; u16 unk10, unk12, unk14;
    u8 pad16[0x32]; u8 unk48, unk49, unk4A;
} obj054Kind39Step_StructI;
typedef struct obj054Kind39Step_StructO {
    u8 pad0[0x22]; u8 unk22; u8 pad23[0xD]; obj054Kind39Step_StructI *unk30;
} obj054Kind39Step_StructO;
typedef struct obj054Kind39Step_StructB {
    obj054Kind39Step_StructO *unk0, *unk4;
} obj054Kind39Step_StructB;
extern f64 D_8021AD48;

s32 obj054Kind39Step(obj054Kind39Step_StructA *arg0, obj054Kind39Step_StructB *arg1) {
    s32 hit;
    s32 sp78;
    f32 sp74, sp70;
    f32 speed;
    u16 sp6A;
    s32 sp64;
    f32 trig;

    sp64 = arg0->unk3C++;
    switch (arg0->unk90) {
    case 0: return 1;
    case 2:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if ((doorIsPassing() == 0) && (func_801C3D20(arg0->unk94, arg0->unk9C, 60.0f) != 0)) {
            if ((arg0->unk98 - 18.0f <= D_801BBCD0->inner->y) && (D_801BBCD0->inner->y < arg0->unk98 + 3.0f) && (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, D_801BBCD0->inner->x, arg0->unk98, D_801BBCD0->inner->z) == 0)) {
                arg0->unk90 = 4;
                arg0->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0x40;
                arg1->unk4->unk30->unk4A = 0x80;
            }
        }
        break;
    case 4:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        sp6A = (s16)(randInt(0x555) + D_801BBCD0->inner->angle - 0x2AA) & 0x1FFF;
        sp74 = mathSinTbl13((s16)sp6A) * 40.0f + D_801BBCD0->inner->x;
        sp70 = mathCosTbl13((s16)sp6A) * 40.0f + D_801BBCD0->inner->z;
        sp6A = mathAtan2Tbl13(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C);
        arg0->unkA2 = mathAngleLerp(arg0->unkA2, (s16)sp6A, 0.4f);
        if (mathAngleWithin(arg0->unkA2, (s16)sp6A, 0x71)) {
            arg0->unk40 = (sp74 - arg0->unk94) / 9.0f;
            arg0->unk48 = (sp70 - arg0->unk9C) / 9.0f;
            arg0->unk90 = 5;
            arg0->unk3C = 0;
            obj054NextSoundIndex((void *)arg0);
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C88[obj054GetSoundIndex((void *)arg0) % 3]);
        }
        break;
    case 5:
        arg0->unkA2 = mathAngleLerp(arg0->unkA2, mathAtan2Tbl13(D_801BBCD0->inner->x - arg0->unk94, D_801BBCD0->inner->z - arg0->unk9C), 0.3f);
        hit = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x12, 0, 1);
        if (hit) obj054AdoptChild(hit, arg0);
        if (sp64 >= 6) {
            arg0->unk40 = (f64)arg0->unk40 * 0.6;
            arg0->unk48 = (f64)arg0->unk48 * 0.6;
        }
        if (sp64 >= 15) {
            if (!(arg0->unkAC & 0x40)) {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                arg0->unk40 = 0.0f;
                arg0->unk48 = 0.0f;
            } else {
                arg0->unk90 = 2;
                arg0->unk3C = 0;
            }
        }
        break;
    case 9:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 == 9) {
            hit = obj054Spawn((f32)((f64)mathSinTbl13(arg0->unkA2) * 7.9 + (f64)arg0->unk94), (f32)((f64)arg0->unk98 + 0.3), (f32)((f64)mathCosTbl13(arg0->unkA2) * 7.9 + (f64)arg0->unk9C), (f32)((f64)mathSinTbl13(arg0->unkA2) * 3.0), (f32)((f64)-mathSinTbl13(arg0->unkA0) * 3.0), (f32)((f64)mathCosTbl13(arg0->unkA2) * 3.0), arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x13, 0, 0);
            if (hit) obj054AdoptChild(hit, arg0);
            hit = obj054Spawn((f32)((f64)mathSinTbl13(arg0->unkA2) * 3.9 + (f64)arg0->unk94), (f32)((f64)arg0->unk98 + 0.3), (f32)((f64)mathCosTbl13(arg0->unkA2) * 3.9 + (f64)arg0->unk9C), 0.0f, 0.0f, 0.0f, arg0->unkA0, arg0->unkA2, arg0->unkA4, 0x15, 0, 0);
            if (hit) obj054AdoptChild(hit, arg0);
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, D_80217C90[obj054GetSoundIndex((void *)arg0) % 3]);
        }
        if (sp64 >= 45) {
            arg0->unk90 = 11;
            arg0->unk3C = 0;
            arg1->unk4->unk30->unk48 = 0x80;
            arg1->unk4->unk30->unk49 = 0x80;
            arg1->unk4->unk30->unk4A = 0xFF;
        }
        break;
    case 11:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 >= 60) { arg0->unk90 = 2; arg0->unk3C = 0; }
        break;
    case 7:
        arg0->unk40 = 0.0f;
        arg0->unk48 = 0.0f;
        if (sp64 == 0) {
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x116);
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (sp64 >= 4) {
            arg1->unk0->unk22 = 0;
            arg1->unk4->unk22 = 0;
            arg0->unk90 = 0;
            obj054DropItem((void *)arg0);
            return 0;
        }
        break;
    }
    if (func_801C3D20(arg0->unk94, arg0->unk9C, 8.0f)) {
        if ((f64)arg0->unk98 - 20.0 <= (f64)D_801BBCD0->inner->y && (f64)D_801BBCD0->inner->y <= (f64)arg0->unk98 + 4.0) {
            sp6A = (s16)(mathAtan2Tbl13(arg0->unk94 - D_801BBCD0->inner->x, arg0->unk9C - D_801BBCD0->inner->z) + 0x16) & 0x1FFF;
            trig = mathSinTbl13((s16)sp6A);
            arg0->unk40 = (f64)D_801BBCD0->inner->x + trig * 8.0 - (f64)arg0->unk94;
            trig = mathCosTbl13((s16)sp6A);
            arg0->unk48 = (f64)D_801BBCD0->inner->z + trig * 8.0 - (f64)arg0->unk9C;
        }
    }
    if (arg0->unk40 != 0.0f || arg0->unk44 != 0.0f) {
        sp6A = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        speed = func_8002FC20(arg0->unk48 * arg0->unk48 + arg0->unk40 * arg0->unk40);
        if ((f64)speed < 6.0) speed = 6.0f;
        if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, mathSinTbl13((s16)sp6A) * speed + arg0->unk94, arg0->unk98, mathCosTbl13((s16)sp6A) * speed + arg0->unk9C)) {
            sp6A = mathAtan2Tbl13(D_801BBF44[2], D_801BBF54);
            arg0->unk40 = (f64)mathSinTbl13((s16)sp6A) * 3.0;
            arg0->unk48 = (f64)mathCosTbl13((s16)sp6A) * 3.0;
        }
    }
    if (arg0->unk90 != 7 && arg0->unk90 != 0) {
        hit = obj054CheckShotHit((void *)arg0);
        sp78 = hit;
        if (hit) {
            arg0->unk40 = 0.0f;
            arg0->unk48 = 0.0f;
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk3C = 0;
            } else {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
                fxPoolSpawn(arg0->unk94, arg0->unk98 + 2.0f, arg0->unk9C, 0.0f, 0.0f, 0.0f, 0x10);
                arg0->unk90 = 4;
                arg0->unk3C = 0;
                arg1->unk4->unk30->unk48 = 0xFF;
                arg1->unk4->unk30->unk49 = 0;
                arg1->unk4->unk30->unk4A = 0;
            }
            playerShotRemove(sp78);
        }
    }
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = (f64)mathSinTbl13(arg0->unk92) * 0.5 + (f64)arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = arg0->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    arg1->unk4->unk30->unk4 = arg1->unk0->unk30->unk4;
    arg1->unk4->unk30->unk8 = arg1->unk0->unk30->unk8;
    arg1->unk4->unk30->unkC = arg1->unk0->unk30->unkC;
    arg1->unk4->unk30->unk10 = 0;
    arg1->unk4->unk30->unk12 = arg0->unkA2;
    arg1->unk4->unk30->unk14 = 0;
    arg0->unk92 = (s16)(arg0->unk92 + 0x155) & 0x1FFF;
    return 1;
}
