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
extern void sndPlay(s32);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern s32 randInt();
extern u16 roomGetStartRoom();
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
extern s16 mathAngleStep(s16, s16, s16);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern s32 playerShotRemove(s32);
struct obj054NextSoundIndex_Struct {
    u8 pad0[0xAD];
    u8 unkAD;
};
void obj054NextSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
u8 obj054GetSoundIndex(struct obj054NextSoundIndex_Struct *arg0);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);

struct obj054Kind15Step_StructA {
    u8 pad0[0x3C]; u16 timer; u8 pad3E[2];
    f32 vx, vy, vz; u8 pad4C[0x44];
    u8 state; u8 pad91; s16 duration;
    f32 x, y, z; u16 ax, ay, az; u8 padA6[6]; u8 flags;
};
struct obj054Kind15Step_StructI {
    u8 pad0[4]; f32 x, y, z; u16 ax, ay, az;
};
struct obj054Kind15Step_StructO {
    u8 pad0[0x22]; u8 active; u8 pad23[0xD];
    struct obj054Kind15Step_StructI *p;
};
extern u16 D_80217C78[];
extern u16 D_80217C80[];
extern f64 D_8021AA98;
extern f64 D_8021AAA0;
extern f64 D_8021AAA8;
extern f64 D_8021AAB0;
extern f64 D_8021AAB8;
extern s32 mathAngleWithin(s16, s16, s32);

s32 obj054Kind15Step(struct obj054Kind15Step_StructA *a, struct obj054Kind15Step_StructO **b)
{
    s32 divisor1;
    s32 hit;
    f32 speed;
    u16 angle;
    s32 time;
    s32 divisor2;
    f32 sn2, cs, sn;
    s32 period;
    s32 shot;
    f64 lift;

    time = a->timer++;
    switch (a->state) {
    case 0:
        return 1;
    case 2:
        if (doorIsPassing() == 0) {
            if (a->flags & 1) {
                sn2 = mathSinTbl13(a->ay);
                if (func_801C3D20(sn2 * 35.0f + a->x,
                    mathCosTbl13(a->ay) * 35.0f + a->z, 30.0f) &&
                    D_801BBCD0->inner->y >= a->y - 15.0f &&
                    D_801BBCD0->inner->y < a->y + 10.0f) {
                    sn = mathSinTbl13(a->ay);
                    if (colLineTestPlayer(sn * 5.0 + a->x, a->y + 1.0,
                        mathCosTbl13(a->ay) * 5.0 + a->z,
                        D_801BBCD0->inner->x, a->y + 1.0, D_801BBCD0->inner->z) == 0) {
                        a->state = 9;
                        a->timer = 0;
                        divisor1 = 10;
                        a->duration = roomGetStartRoom() / divisor1 * divisor1 + 20;
                        obj054NextSoundIndex((void *)a);
                        sndPlay(D_80217C78[obj054GetSoundIndex((void *)a) % 3]);
                    }
                }
            } else {
                if (func_801C3D20(a->x, a->z, 45.0f) &&
                    D_801BBCD0->inner->y >= a->y - 15.0f &&
                    D_801BBCD0->inner->y < a->y + 10.0f &&
                    colLineTestPlayer(a->x, a->y + 1.0, a->z,
                        D_801BBCD0->inner->x, a->y + 1.0, D_801BBCD0->inner->z) == 0) {
                    a->state = 4;
                    a->timer = 0;
                    divisor2 = 10;
                    a->duration = roomGetStartRoom() / divisor2 * divisor2 + 20;
                    obj054NextSoundIndex((void *)a);
                    sndPlay(D_80217C78[obj054GetSoundIndex((void *)a) % 3]);
                }
            }
        }
        break;
    case 4:
        angle = mathAtan2Tbl13(D_801BBCD0->inner->x - a->x, D_801BBCD0->inner->z - a->z);
        a->ay = mathAngleStep(a->ay, (s16)angle, 0x44);
        if ((time >= 30 && mathAngleWithin(a->ay, (s16)angle, 0x44)) || time >= 90) {
            a->state = 9;
            a->timer = 15;
        }
        break;
    case 9:
        if (time >= 30) {
            a->state = 15;
            a->timer = 0;
            a->duration = 0;
            sndPlay(D_80217C80[obj054GetSoundIndex((void *)a) % 3]);
        }
        break;
    case 15:
        if (time >= 75) {
            a->state = 2;
            a->timer = 0;
            a->duration = 0;
        }
        break;
    case 7:
        if (time == 0) {
            sndPlayAtRange(a->x, a->y, a->z, 400.0f, 0x116);
            fxPoolSpawn(a->x, a->y, a->z, 0.0f, 0.0f, 0.0f, 0x12);
        }
        if (time >= 4) {
            (*b)->active = 0;
            a->state = 0;
            obj054DropItem((void *)a);
        }
        break;
    default:
        break;
    }
    if (doorIsPassing() == 0) {
        period = a->duration ? 2 : 4;
        if (time % period == 0) {
            speed = a->duration ? 1.8 : 0.2;
            sn = mathSinTbl13(a->ay);
            cs = mathCosTbl13(a->ay);
            sn2 = mathSinTbl13(a->ay);
            lift = a->duration ? randInt(35) / 1000.0 + 0.2 : 0.0;
            shot = obj054Spawn(sn * 4.5 + a->x, a->y + 3.2,
                cs * 4.5 + a->z, sn2 * speed, lift,
                mathCosTbl13(a->ay) * speed,
                a->ax, a->ay, a->az, 16, 0, a->duration);
            if (shot) obj054AdoptChild(shot, a);
        }
    }
    if (a->state != 7 && a->state != 0) {
        hit = obj054CheckShotHit((void *)a);
        if (hit) {
            a->vx = 0.0f;
            a->vz = 0.0f;
            sndPlayAtRange(a->x, a->y, a->z, 400.0f, 0x3AA);
            fxPoolSpawn(a->x, a->y + 2.0f, a->z, 0.0f, 0.0f, 0.0f, 0x21);
            playerShotRemove(hit);
        }
    }
    (*b)->p->x = a->x;
    (*b)->p->y = a->y;
    (*b)->p->z = a->z;
    (*b)->p->ax = 0;
    (*b)->p->ay = a->ay;
    (*b)->p->az = 0;
    return 1;
}
