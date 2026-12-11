#include "common.h"

extern s32 D_801BBCCC;
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

typedef struct battleFighterTurnClass_StructC {
    u8 pad0[0x12];
    s16 unk12;
} battleFighterTurnClass_StructC;

typedef struct battleFighterTurnClass_StructB {
    u8 pad0[0x2C];
    battleFighterTurnClass_StructC *unk2C;
} battleFighterTurnClass_StructB;

typedef struct battleFighterTurnClass_StructA {
    u8 pad0[0x24];
    battleFighterTurnClass_StructB *unk24;
    u8 pad28[0xE];
    u16 unk36;
} battleFighterTurnClass_StructA;

typedef struct battleFighterTurnClass_StructD {
    u8 pad0[0x10];
    f32 unk10;
    f32 unk14;
} battleFighterTurnClass_StructD;

#define SPD(p, speed) (((speed) > 0.0 ? (speed) : (p)->unk10))
#define RAW(p, speed) ((s16)(s32)(SPD(p, speed) * 128.0f))
#define WRAP(x) (((x) & 0x1000) ? (((x) & 0x1FFF) - 0x2000) : ((x) & 0x1FFF))

s32 battleFighterTurnClass(s32 arg0, s16 arg1) {
    battleFighterTurnClass_StructD *p;
    battleFighterTurnClass_StructA *o;
    battleFighterTurnClass_StructC *m;
    s16 w;
    s16 a;
    u8 r;
    long t;
    f32 speed;

    o = (battleFighterTurnClass_StructA *)arg0;
    if (arg0 == D_801BBCCC) {
        p = (battleFighterTurnClass_StructD *)D_801BC03C;
    } else {
        p = (battleFighterTurnClass_StructD *)D_801BC3D8;
    }
    m = o->unk24->unk2C;
    w = WRAP((s16)(m->unk12 - arg1));
    speed = p->unk14;
    r = 0;
    a = (WRAP(RAW(p, speed)) < 0) ? -WRAP(RAW(p, speed)) : WRAP(RAW(p, speed));
    if (w < -0xE00) {
        r = 3;
    } else if (w < -0x600) {
        r = 2;
    } else if (w < -a / 2) {
        r = 1;
    } else if (w > 0xE00) {
        r = 6;
    } else if (w > 0x600) {
        r = 5;
    } else if (w > a / 2) {
        r = 4;
    }
    if (o->unk36 == 0x11D || o->unk36 == 0xF6 || o->unk36 == 0xF4) {
        t = r;
        if (t >= 4) {
            r = 4;
        } else {
            if (t > 0) {
                r = 1;
            }
        }
    }
    return (s32)r;
}
