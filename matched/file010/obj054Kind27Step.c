#include "common.h"
extern u8 gGameWork[];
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
extern f32 D_801BBF74;
extern f32 mathSinTbl13(s16);
extern f32 mathCosTbl13(s16);
extern s16 mathAtan2Tbl13(f32, f32);
extern void sndPlay(s32);
extern f32 func_8002FC20(f32);
extern s32 colLineTestPlayer(f32, f32, f32, f32, f32, f32);
extern s32 fxSpawnParticle(f32, f32, f32, f32, f32, f32, f32, u8, u8, u8, u8, u8, u8, u8, s8, f32, u8, u8);
extern s32 randInt();
extern void dobjSetSegFromKind(void *, s32, s32, s32, s32);
extern u16 roomGetStartRoom();
extern s32 evtFlagTest(s32);
extern s32 doorIsPassing();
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
extern s32 obj054HitPlayer(f32, f32, f32, f32, s32, f32, f32, u32);
extern s32 obj054CheckShotHit(obj054Kind24Step_Struct *);
extern f32 obj054DamageForLevel(u8);
extern s32 playerShotRemove(s32);
extern void fxPoolSpawn(f32, f32, f32, f32, f32, f32, s32);



typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    u16 unk10;
    u16 unk12;
    u16 unk14;
    u8 pad16[0x4B - 0x16];
    u8 unk4B;
    u8 unk4C;
    u8 unk4D;
} obj054Kind27Step_StructInner;
typedef struct {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    obj054Kind27Step_StructInner *unk30;
} obj054Kind27Step_StructOuter;
typedef struct {
    obj054Kind27Step_StructOuter *unk0;
    obj054Kind27Step_StructOuter *unk4;
} obj054Kind27Step_StructArg1;
typedef struct {
    u8 pad0[4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
} obj054Kind27Step_StructPos;
typedef struct {
    u8 pad0[0x24];
    obj054Kind27Step_StructOuter *unk24;
    u8 pad28[0x3C - 0x28];
    u16 unk3C;
    u8 pad3E[2];
    f32 unk40;
    f32 unk44;
    f32 unk48;
    u8 pad4C[0x90 - 0x4C];
    u8 unk90;
    u8 unk91;
    s16 unk92;
    f32 unk94;
    f32 unk98;
    f32 unk9C;
    s16 unkA0;
    u16 unkA2;
    u16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    u8 unkB0;
} obj054Kind27Step_StructArg0;
typedef struct {
    u8 pad0[0x2C];
    obj054Kind27Step_StructPos *unk2C;
} obj054Kind27Step_StructPlayer;
extern f32 mathVec3Length(f32, f32, f32);
extern s32 mapViewRemoveMarker(s32, s32, s32, s32, s32);
extern void sndSetParam(s32, s32, s16);
extern void sndSetVolByDist(f32, f32, f32, f32, s32);
extern void sndSetPanByDir(f32, f32, f32, s32);
extern f32 D_801BBF44[];
extern f32 D_801BBF40[];
extern f32 D_801BBF54;

s32 obj054Kind27Step(obj054Kind27Step_StructArg0 *arg0, obj054Kind27Step_StructArg1 *arg1) {
    u16 cnt;
    s16 v1;
    s32 s0;
    u16 spAE;
    f32 fs0;
    f32 fs1;
    f32 spA0;
    s32 i;
    s32 scatterX;
    s32 hit;
    f32 sp90;
    s32 v0;
    s32 obj;
    f32 sp84;
    f32 sp80;
    f32 len;
    f32 sp78;

    cnt = arg0->unk3C;
    arg0->unk3C = cnt + 1;
    s0 = cnt;
    if (doorIsPassing() != 0) {
        return 1;
    }
    if ((arg0->unk90 != 7) && (arg0->unk90 != 8) && (evtFlagTest(0x287) != 0)) {
        arg0->unk98 = -127.0f;
        arg0->unk90 = 2;
        arg0->unk3C = 0;
        arg0->unk92 = 0;
        arg0->unkA6 = 0;
        arg0->unk40 = 0.0;
        arg0->unk44 = 0.0;
        arg0->unk48 = 0.0;
        arg1->unk4->unk22 = 0;
        return 1;
    }
    switch (arg0->unk90) {
    case 0:
        return 1;
    case 2:
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) == 0) {
            arg0->unk90 = 6;
            arg0->unk3C = 0;
        } else if (s0 >= 0x4B) {
            arg0->unk90 = 4;
            arg0->unk3C = 0;
            sndPlay(0x581);
        }
        break;
    case 4:
        if (s0 < 0x14) {
            arg0->unk40 += mathSinTbl13(arg0->unkA0) * 0.15;
            arg0->unk48 += mathCosTbl13(arg0->unkA0) * 0.15;
            arg0->unkA6 = arg0->unkA6 + 0xB;
        }
        if (s0 >= 0x28) {
            arg0->unk40 -= mathSinTbl13(arg0->unkA0) * 0.15;
            arg0->unk48 -= mathCosTbl13(arg0->unkA0) * 0.15;
            arg0->unkA6 = arg0->unkA6 - 0xB;
        }
        if (s0 >= 0x3C) {
            arg0->unk90 = 0xB;
            arg0->unk3C = 0;
            arg0->unkA6 = 0x16;
            arg0->unk92 = arg0->unk92 + 1;
            arg0->unk40 = 0.0;
            arg0->unk48 = 0.0;
            sndPlay(0x649);
            if (roomGetStartRoom() >= 0x28) {
                spA0 = ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94;
                fs1 = ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C;
                fs0 = (f32) ((f64) func_8002FC20((spA0 * spA0) + (fs1 * fs1)) * 0.023437499999999997);
                if ((f64) fs0 > 3.0) {
                    fs0 = 3.0f;
                }
                spAE = mathAtan2Tbl13(spA0, fs1);
                fs1 = mathSinTbl13(spAE);
                v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, fs1 * fs0, 3.2f, mathCosTbl13(spAE) * fs0, 0, 0, 0, 0x22, 0, 0x64);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
            }
        }
        if (!(s0 % 2)) {
            hit = 0;
            do {
                spAE = (s16)(arg0->unkA2 + hit) & 0x1FFF;
                v1 = spAE;
                sp80 = mathSinTbl13(v1), sp84 = mathCosTbl13(v1), fs1 = mathSinTbl13(v1), sp90 = mathCosTbl13(v1);
                obj054Spawn((f32) (((f64) sp80 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) sp84 * 10.0) + (f64) arg0->unk9C), (f32) (f64) fs1, 0.0, (f32) (f64) sp90, 0, 0, 0, 0x10, 0, (roomGetStartRoom() / 10) * 0x14);
                hit += 0x1000;
            } while (hit != 0x2000);
        }
        if (doorIsPassing() != 0) {
            arg0->unk90 = 0;
            sndPlay(0x649);
        }
        break;
    case 11:
        if (s0 >= 0xF) {
            if (arg0->unk92 < 5) {
                arg0->unk90 = 4;
                arg0->unkA0 = mathAtan2Tbl13(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
                arg0->unk3C = 0;
                sndPlay(0x581);
            } else {
                arg0->unk90 = 9;
                arg0->unk3C = 0;
                arg0->unk92 = 0;
            }
        }
        break;
    case 9:
        if (s0 < 0x16) {
            arg0->unkA6 = arg0->unkA6 - 1;
        }
        if (s0 == 0x1E) {
            v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, 10.0f, 0.0, 0, 0, 0, 0x1C, 0, 0);
            if (v0 != 0) {
                obj054AdoptChild(v0, arg0);
            }
        }
        if (s0 >= 0x5A) {
            arg0->unk90 = 5;
            arg0->unk3C = 0;
            arg0->unk44 = 6.0f;
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x582);
        }
        break;
    case 5:
        arg0->unk44 = (f32) ((f64) arg0->unk44 * 0.8);
        if ((f64) arg0->unk44 < 0.01) {
            arg0->unk90 = 0xF;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            sndPlay(0x581);
        }
        break;
    case 15:
        if (arg0->unkA6 < 0x1C7) {
            arg0->unkA6 = arg0->unkA6 + 0x16;
        }
        if (s0 >= 0x4B) {
            arg0->unkA6 = arg0->unkA6 - 0x16;
        }
        switch (s0) {
        case 0x1E:
            v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, -4.0f, 0.0, 0x800, 0, 0, 0x17, 0, 0);
            if (v0 != 0) {
                obj054AdoptChild(v0, arg0);
            }
        case 0x30:
            hit = 0;
            do {
                spAE = (s16)(arg0->unkA2 + hit) & 0x1FFF;
                v1 = spAE;
                sp78 = mathSinTbl13(v1), sp80 = mathCosTbl13(v1), sp84 = mathSinTbl13(v1), fs1 = mathSinTbl13(0x1C7), v0 = obj054Spawn((f32) (((f64) sp78 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) sp80 * 10.0) + (f64) arg0->unk9C), (f32) ((f64) sp84 * 5.0), (f32) ((f64) -fs1 * 4.7), (f32) ((f64) mathCosTbl13(v1) * 5.0), 0x1C7, v1, arg0->unkA4, 0x13, 0, 0);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
                fs1 = mathSinTbl13(v1), v0 = obj054Spawn((f32) (((f64) fs1 * 10.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) mathCosTbl13(v1) * 10.0) + (f64) arg0->unk9C), 0.0, 0.0, 0.0, 0x1C7, v1, arg0->unkA4, 0x15, 0, 0);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
                hit += 0x800;
            } while (hit != 0x2000);
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x224);
            break;
        case 0x2A:
        case 0x36:
            if (roomGetStartRoom() >= 0x28) {
                v0 = obj054Spawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0.0, -4.0f, 0.0, 0x800, 0, 0, 0x17, 0, 0);
                if (v0 != 0) {
                    obj054AdoptChild(v0, arg0);
                }
            }
            break;
        case 0x5F:
            arg0->unk90 = 0x10;
            arg0->unk3C = 0;
            sndPlay(0x5D1);
            arg1->unk4->unk22 = 1;
            break;
        }
        break;
    case 16:
        sndSetVolByDist(arg0->unk94, arg0->unk98, arg0->unk9C, 300.0f, 0x5D1);
        sndSetPanByDir(arg0->unk94, arg0->unk98, arg0->unk9C, 0x5D1);
        if (arg0->unkA6 < 0x3C) {
            arg0->unkA6 = arg0->unkA6 + 0xB;
        }
        if (s0 >= 0x96) {
            arg0->unkA6 = arg0->unkA6 - 0xB;
        }
        if (s0 < 0x3C) {
            if (arg1->unk4->unk30->unk4B < 0xC8) {
                arg1->unk4->unk30->unk4B = arg1->unk4->unk30->unk4B + 0xA;
            }
        } else if (s0 >= 0x96) {
            if (s0 == 0x96) {
                sndPlay(0x6C0);
            }
            if (arg1->unk4->unk30->unk4B >= 0xB) {
                arg1->unk4->unk30->unk4B = arg1->unk4->unk30->unk4B - 0xA;
            }
        }
        if (s0 >= 0xD2) {
            arg0->unk90 = 6;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            arg1->unk4->unk22 = 0;
        } else {
            spAE = mathAtan2Tbl13(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
            arg0->unk40 += mathSinTbl13(spAE) * 0.02;
            arg0->unk48 += mathCosTbl13(spAE) * 0.02;
            if ((f64) arg0->unk40 < -0.8) {
                arg0->unk40 = -0.8f;
            }
            if ((f64) arg0->unk40 > 0.8) {
                arg0->unk40 = 0.8f;
            }
            if ((f64) arg0->unk48 < -0.8) {
                arg0->unk48 = -0.8f;
            }
            if ((f64) arg0->unk48 > 0.8) {
                arg0->unk48 = 0.8f;
            }
            dobjSetSegFromKind(arg0, 0xD9, 2, 1, 0);
            arg1->unk4->unk30->unk4C = arg1->unk4->unk30->unk4C + 4;
            arg1->unk4->unk30->unk4D = arg1->unk4->unk30->unk4D - 0xC;
            arg1->unk4->unk30->unk4 = arg0->unk94;
            arg1->unk4->unk30->unk8 = arg0->unk98;
            arg1->unk4->unk30->unkC = arg0->unk9C;
            if ((s0 >= 0x1E) && (s0 < 0x96)) {
                if (!(s0 % 4)) {
                    if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 60.0), arg0->unk9C) != 0) {
                        fxPoolSpawn(arg0->unk94, D_801BBF74, arg0->unk9C, 0, 0.0, 0.0, 0x20);
                    }
                }
                s0 = roomGetStartRoom() & 0xFFFF;
                if (obj054HitPlayer(arg0->unk94, arg0->unk98 - 8.0f, arg0->unk9C, 5.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * (f32) (((s0 / 10) * 0x19) + 0xA))) == 0) {
                    s0 = roomGetStartRoom() & 0xFFFF;
                    obj054HitPlayer(arg0->unk94, arg0->unk98 - 20.0f, arg0->unk9C, 5.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * (f32) (((s0 / 10) * 0x19) + 0xA)));
                }
            }
        }
        break;
    case 6:
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) != 0) {
            if ((f64) arg0->unk44 < -0.5) {
                sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x1FE);
                fxPoolSpawn(arg0->unk94, arg0->unk98 - 2.0f, arg0->unk9C, 0, 0.0, 0.0, 0x1F);
            }
            arg0->unk98 = D_801BBF74 + 3.0f;
            arg0->unk90 = 4;
            arg0->unk44 = 0.0;
            arg0->unkA0 = mathAtan2Tbl13(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4 - arg0->unk94, ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC - arg0->unk9C);
            arg0->unk3C = 0;
        }
        break;
    case 7:
        arg0->unk44 = (f32) ((f64) arg0->unk44 - 0.1);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98 - arg0->unk44, arg0->unk9C, arg0->unk94, (f32) ((f64) arg0->unk98 - 3.6), arg0->unk9C) != 0) {
            arg0->unk98 = D_801BBF74 + 3.0f;
            arg0->unk90 = 8;
            arg0->unk3C = 0;
            arg0->unk44 = 0.0;
            fxPoolSpawn(arg0->unk94, arg0->unk98 - 2.0f, arg0->unk9C, 0, 0.0, 0.0, 0x1F);
            sndPlay(0x117);
            sndPlay(0x649);
        }
        break;
    case 8:
        if ((s0 < 0xF) && (!(s0 % 2))) {
            fxPoolSpawn(arg0->unk94, (f32) (((f64) arg0->unk98 + ((f64) s0 * 1.5)) - 2.0), arg0->unk9C, 0, 0.0, 0.0, 0x14);
        }
        switch (s0) {
        case 0:
            fxSpawnParticle(arg0->unk94, arg0->unk98, arg0->unk9C, 0, 0.0, 0.0, 0.0, 0xFF, 0xFF, 0xFF, 0xFF, 0xA4, 0, 0xB4, -4, 0.24f, 4, 0);
            break;
        case 9:
        case 15:
        case 21:
            scatterX = randInt(0xA);
            i = randInt(0xA);
            fxPoolSpawn((f32) (scatterX - 5) + arg0->unk94, (f32) i + arg0->unk98, (f32) (randInt(0xA) - 5) + arg0->unk9C, 0, 0.0, 0.0, 0x12);
            break;
        case 18:
            arg1->unk0->unk22 = 0;
            break;
        case 22:
            arg0->unk90 = 0;
            arg0->unk3C = 0;
            obj054DropItem((void *) arg0);
            return 0;
        }
        break;
    }
    spA0 = mathVec3Length(arg0->unk40, 0.0, arg0->unk48);
    if (spA0 != (f32) 0.0) {
        spAE = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        fs1 = mathSinTbl13(spAE);
        if (colLineTestPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, (f32) (((f64) fs1 * 12.0) + (f64) arg0->unk94), arg0->unk98, (f32) (((f64) mathCosTbl13(spAE) * 12.0) + (f64) arg0->unk9C)) != 0) {
            len = mathVec3Length(*(f32 *) (gGameWork + 0x35C), 0.0, *(f32 *) (gGameWork + 0x364));
            sp84 = D_801BBF44[2];
            fs1 = -(((arg0->unk48 * D_801BBF54) + (arg0->unk40 * sp84)) / (spA0 * len));
            fs0 = spA0 * fs1;
            arg0->unk40 = arg0->unk40 + (((fs0 * sp84) / len) * (f32) 2.0);
            arg0->unk48 = ((((sp84 = fs0) * D_801BBF40[5]) / len) * (f32) 2.0) + (sp80 = arg0->unk48);
            arg0->unkA0 = mathAtan2Tbl13(arg0->unk40, arg0->unk48);
        }
    }
    if ((arg0->unk90 != 7) && (arg0->unk90 != 8) && (arg0->unk90 != 0)) {
        s0 = obj054CheckShotHit((void *) arg0);
        if (s0 != 0) {
            sndPlayAtRange(arg0->unk94, arg0->unk98, arg0->unk9C, 400.0f, 0x3A9);
            fxPoolSpawn(arg0->unk94, arg0->unk98, arg0->unk9C, 0, 0.0, 0.0, 0x11);
            if (--arg0->unkB0 == 0) {
                arg0->unk90 = 7;
                arg0->unk40 = 0.0;
                arg0->unk44 = 0.0;
                arg0->unk48 = 0.0;
                arg0->unk3C = 0;
                arg1->unk4->unk22 = 0;
                obj = (s32) arg0->unk24->unk30;
                mapViewRemoveMarker(arg1->unk0, 0, obj + 4, obj + 8, obj + 0xC);
                sndPlay(0x649);
                sndPlay(0x6C0);
            }
            playerShotRemove(s0);
        }
    }
    s0 = roomGetStartRoom() & 0xFFFF;
    if (obj054HitPlayer(arg0->unk94, arg0->unk98, arg0->unk9C, 3.0f, arg0->unkA2, 1.0f, 1.0f, (u32) (obj054DamageForLevel(arg0->unk91) * (f32) ((s0 / 10) * 0xF))) != 0) {
        fxSpawnParticle(((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk4, (f32) ((f64) ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unk8 + 9.0), ((obj054Kind27Step_StructPlayer *) D_801BBCD0)->unk2C->unkC, 0, 0.0, 0.0, 0.0, 0xFF, 0xFF, 0xFF, 0, 0, 0xFF, 0xD2, -6, 0.1f, 0x16, 0);
    }
    arg0->unkA2 = (s16) (arg0->unkA6 + arg0->unkA2) & 0x1FFF;
    sndSetVolByDist(arg0->unk94, arg0->unk98, arg0->unk9C, 300.0f, 0x581);
    sndSetPanByDir(arg0->unk94, arg0->unk98, arg0->unk9C, 0x581);
    fs0 = (f32) ((arg0->unkA6 * 3) - 0x153);
    if (fs0 > 768.0f) {
        fs0 = 768.0f;
    }
    sndSetParam(0x581, 0, (s16) (s32) fs0);
    arg1->unk0->unk30->unk4 = arg0->unk94;
    arg1->unk0->unk30->unk8 = arg0->unk98;
    arg1->unk0->unk30->unkC = arg0->unk9C;
    arg1->unk0->unk30->unk10 = 0;
    arg1->unk0->unk30->unk12 = arg0->unkA2;
    arg1->unk0->unk30->unk14 = 0;
    return 1;
}
