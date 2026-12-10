#include "common.h"

extern s32 D_801BBCCC;
extern s32 D_8038CC14;
extern s32 battleFighterStartKnockOut();
extern void battleFighterOpenDefenceCommand();
extern s32 func_80224AC4(void *, s32);
extern s32 func_80224F5C();
extern u16 func_80011590(u16);
extern u8 D_8008DA88[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_80387B60[];
extern u8 D_80387B70[];
extern u8 D_80387B88[];
extern u8 D_80387B94[];
#define func_8036F0F0 func_8036F0F0__decl
extern u8 func_8036F0F0[];
extern void gobjDestroy();
extern void gobjSetMidProc(s32, void *);
extern s32 gobjCollectDobjs();
extern void func_80011198(s32, void *);
extern void sndPlay(s32);
extern void func_8013A1B4();
extern void func_8013A2E0();
extern void humanoidSetHandModels(void *, s32, s32);
extern void modelPlayVoiceResetExtra(void *, s32, s32);
extern void battleFighterControl();
extern void battleFighterEndAction();
extern void func_8035A734(void *, s32, u16);
extern void func_8035A8F0(void *, s32);
extern void func_8035A914(void *, s32);
extern void func_8035C4C0();
extern void func_803602D4();
extern void func_8036445C(void *, void *, u8, s32);
extern void func_8036EA80();
extern void func_8036EBB8();
extern void func_8036F40C();
extern void func_8036F5E8();
extern void func_8036F898(void *arg0, s32 arg1);
extern void func_8036FAA0();
extern void func_8036FB74();
extern void func_80370500(void *);
extern void func_8037073C();
extern void func_80370884(void *arg0, s32 arg1);
extern void func_803709A8();
extern void func_80372388(void *, s32);
extern void *func_80372A48(void *, void **);

/* Readonly diagnostics, formerly D_8038B140.s. */
const u8 D_8038B140[0x108] =
    "ESP\316\257\244\341\245\273\245\303\245\310\n\000\000"
    "bwp->tokushu_kind %d bwp->jfg.tokushu_on %d\n\000\000\000\000"
    "ESP\316\257\244\341\245\273\245\303\245\310\n\000\000"
    "ESP\316\257\244\341\262\362\275\374\n\000\000\000\000"
    "\316\251\244\301\276\345\244\254\244\352\244\317\245\337\241\246\245\264\245\242\272\253\303\356\267\301\302\326 \300\354\315\321\244\316\306\260\272\356\244\307\244\271\n\000\000\000\000"
    "\311\372\244\273\244\317\245\337\241\246\245\264\245\242\272\253\303\356\267\301\302\326 \300\354\315\321\244\316\306\260\272\356\244\307\244\271\n\000\000"
    "\245\254\245\353\245\254\245\310\241\274\245\242\245\336\245\271\245\277\241\274 x:%f y:%f z:%f  pan %d\n\000\000\000\000"
    "SD_B_ESP \302\324\265\241\n\000\000"
    "SD_B_ESP\245\273\245\303\245\310\n";

#define D_801BBBF0 D_801BBBF0__func_8036E960
#define battleFighterZMove battleFighterZMove__func_8036E960
#define func_8036EA3C func_8036EA3C__func_8036E960
#define func_8036EA80_Actor func_8036EA80_Actor__func_8036E960
#define func_8036F084 func_8036F084__func_8036E960
#define func_8036F348 func_8036F348__func_8036E960
#define func_8036F898_StructA func_8036F898_StructA__func_8036E960
typedef struct func_8036F898_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036F898_StructA;
extern struct func_8036F898_StructA D_801BBBF0;
void func_8036EA3C(void *arg0, void *arg1);
typedef struct func_8036EA80_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} func_8036EA80_Actor;
void func_8036F084(func_8036EA80_Actor *arg0, void *arg1);
void func_8036F348(void *arg0, s32 arg1);
extern void battleFighterZMove(void *, s32);

typedef struct func_8036E960_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 rest : 29;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} func_8036E960_Struct;

void func_8036E960(void *arg0, s32 arg1) {
    func_8036E960_Struct *state;

    if (arg0 == D_801BBBF0.unkDC) {
        state = (func_8036E960_Struct *)D_801BC03C;
    } else {
        state = (func_8036E960_Struct *)D_801BC3D8;
    }
    if (state->unk2 <= 0 || state->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (D_801BBBF0.unk1031 != 0xF) {
        switch (state->unk390) {
        case 1:
            func_8036EA3C(arg0, (void *)arg1);
            return;
        case 2:
            func_8036F348(arg0, arg1);
            return;
        case 3:
            break;
        case 4:
            battleFighterZMove(arg0, arg1);
            return;
        case 5:
            func_8036F084((func_8036EA80_Actor *)arg0, (void *)arg1);
            break;
        }
    }
}
#undef D_801BBBF0
#undef battleFighterZMove
#undef func_8036EA3C
#undef func_8036EA80_Actor
#undef func_8036F084
#undef func_8036F348
#undef func_8036F898_StructA

#define func_80011198 func_80011198__func_8036EA3C
#define func_8036EA80 func_8036EA80__func_8036EA3C

extern void func_80011198(void *, void *);
extern void func_8036EA80();

#undef func_80011198
#undef func_8036EA80
#define gobjSetMidProc gobjSetMidProc__func_8036EA3C_089c409d
#define func_80011198 func_80011198__func_8036EA3C_089c409d
#define func_8036EA80 func_8036EA80__func_8036EA3C_089c409d
extern void func_80011198();
extern void gobjSetMidProc();
extern void func_8036EA80();

typedef struct func_8036EA3C_Arg0 {
    u8 pad0[0x5C];
    void *unk5C;
} func_8036EA3C_Arg0;
void func_8036EA3C(func_8036EA3C_Arg0 *arg0, void *arg1)
{
    void *data = arg0->unk5C;

    func_80011198(arg1, (s32)(u64)data, arg0, data);
    gobjSetMidProc(arg0, func_8036EA80);
}
#undef gobjSetMidProc
#undef func_80011198
#undef func_8036EA80
#define func_80011198 func_80011198__func_8036EA3C
#define func_8036EA80 func_8036EA80__func_8036EA3C
#undef func_80011198
#undef func_8036EA80

#define gobjSetMidProc gobjSetMidProc__func_8036EA80
#define func_80011198 func_80011198__func_8036EA80
#define func_8036EBB8 func_8036EBB8__func_8036EA80
extern void func_80011198();
extern void gobjSetMidProc();
struct func_8036F898_StructA;
extern struct func_8036F898_StructA D_801BBBF0;
typedef struct func_8036EA80_Vec { s32 x; s32 y; s32 z; } func_8036EA80_Vec;
typedef struct func_8036EA80_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} func_8036EA80_StructS;
typedef struct func_8036EA80_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} func_8036EA80_Actor;
extern void *func_80225664(void *, s32, s32);
extern s32 func_80011140(s32, void *, func_8036EA80_Vec, s32);
extern void func_8036EBB8();
typedef struct func_8036EA80_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036EA80_StructD;
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)

#undef gobjSetMidProc
#undef func_8036EBB8
#define D_801BBBF0 D_801BBBF0__func_8036EA80_d366ada8
#define gobjSetMidProc gobjSetMidProc__func_8036EA80_d366ada8
#define func_80011140 func_80011140__func_8036EA80_d366ada8
#define func_80225664 func_80225664__func_8036EA80_d366ada8
#define func_8036EA80_Actor func_8036EA80_Actor__func_8036EA80_d366ada8
#define func_8036EA80_StructS func_8036EA80_StructS__func_8036EA80_d366ada8
#define func_8036EA80_Vec func_8036EA80_Vec__func_8036EA80_d366ada8
#define func_8036EBB8 func_8036EBB8__func_8036EA80_d366ada8
#define func_8036F898_StructA func_8036F898_StructA__func_8036EA80_d366ada8
typedef struct func_8036F898_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036F898_StructA;
extern struct func_8036F898_StructA D_801BBBF0;
typedef struct func_8036EA80_Actor {
    u8 pad0[0x5C];
    void *unk5C;
} func_8036EA80_Actor;
extern void gobjSetMidProc();
typedef struct func_8036EA80_Vec { s32 x; s32 y; s32 z; } func_8036EA80_Vec;
typedef struct func_8036EA80_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x392 - 0x34];
    u8 unk392;
} func_8036EA80_StructS;
extern void *func_80225664(void *, s32, s32);
extern s32 func_80011140(s32, void *, func_8036EA80_Vec, s32);
extern void func_8036EBB8();

void func_8036EA80(void *arg0, s32 arg1) {
    void *sp3C;
    func_8036EA80_StructS *s;
    func_8036EA80_Vec sp2C;

    sp3C = ((func_8036EA80_Actor *)arg0)->unk5C;
    if (arg0 == D_801BBBF0.unkDC) {
        s = (func_8036EA80_StructS *)D_801BC03C;
    } else {
        s = (func_8036EA80_StructS *)D_801BC3D8;
    }
    s->unk392 = 0;
    if ((s->unk2 <= 0) || (s->b1 != 0)) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (D_801BBBF0.unk1031 != 0xF) {
        if (s->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        s->b27 = 1;
        s->b16 = 1;
        func_80225664(&sp2C, arg0, 0x190013C);
        if (func_80011140(arg1, sp3C, sp2C, 6) != 0) {
            gobjSetMidProc((s32)arg0, func_8036EBB8);
        }
    }
}
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_80011140
#undef func_80225664
#undef func_8036EA80_Actor
#undef func_8036EA80_StructS
#undef func_8036EA80_Vec
#undef func_8036EBB8
#undef func_8036F898_StructA
#define gobjSetMidProc gobjSetMidProc__func_8036EA80
#define func_8036EBB8 func_8036EBB8__func_8036EA80
#undef gobjSetMidProc
#undef func_80011198
#undef func_8036EBB8

#define D_801BBBF0 D_801BBBF0__func_8036EBB8
typedef struct func_8036F898_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036F898_StructA;
extern func_8036F898_StructA D_801BBBF0;

typedef struct func_8036EBB8_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0xEC - 0xE0];
    void *unkEC;
    u8 pad2[0xB90 - 0xF0];
    f32 unkB90;
    u8 pad3[0xB98 - 0xB94];
    s16 unkB98;
    u8 pad4[0x1031 - 0xB9A];
    u8 unk1031;
} func_8036EBB8_StructD;

typedef struct func_8036EBB8_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad3[0x320 - 0x2F9];
    u8 unk320;
    u8 pad4[0x392 - 0x321];
    u8 unk392;
} func_8036EBB8_StructS;

typedef struct func_8036EBB8_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[2];
    f32 unk8;
} func_8036EBB8_Sub;

typedef struct func_8036EBB8_Obj5C {
    u8 pad0[0x1C];
    func_8036EBB8_Sub sub;
    u8 pad1[0x58 - 0x28];
    f32 unk58;
    f32 unk5C;
} func_8036EBB8_Obj5C;

typedef struct func_8036EBB8_Inner {
    u8 pad0[0x12];
    s16 unk12;
} func_8036EBB8_Inner;

typedef struct func_8036EBB8_Mid {
    u8 pad0[0x2C];
    func_8036EBB8_Inner *unk2C;
} func_8036EBB8_Mid;

typedef struct func_8036EBB8_Other5C {
    u8 pad0[0x1C];
    s32 unk1C;
} func_8036EBB8_Other5C;

typedef struct func_8036EBB8_Actor {
    u8 pad0[0x24];
    func_8036EBB8_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
} func_8036EBB8_Actor;

#define DB ((func_8036EBB8_StructD *)&D_801BBBF0)


void func_8036EBB8(void *arg0, s32 arg1) {
    func_8036EBB8_Actor *other;
    func_8036EBB8_Obj5C *obj;
    func_8036EBB8_Other5C *other5c;
    func_8036EBB8_StructS *st;
    s32 ang;
    f32 dist;
    func_8036EBB8_Inner *inner;
    func_8036EBB8_StructS *st2;
    s16 ofs;
    func_8036EBB8_Sub *sub;
    extern s32 func_80010550();

    if (arg0 != DB->unkDC) {
        other = DB->unkDC;
    } else {
        other = DB->unkEC;
    }
    obj = ((func_8036EBB8_Actor *)arg0)->unk5C;
    other5c = other->unk5C;
    st = (arg0 == DB->unkDC) ? (func_8036EBB8_StructS *)D_801BC03C : (func_8036EBB8_StructS *)D_801BC3D8;
    st->unk392 = 0;
    if (st->unk2 <= 0 || st->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (DB->unk1031 == 0xF) {
        return;
    }
    if (st->b13 == 5) {
        battleFighterOpenDefenceCommand(arg0);
        return;
    }
    sub = &obj->sub;
    if (st->b7 == 3) {
        dist = obj->unk5C;
    } else {
        dist = obj->unk58;
    }
    if (sub->unk4 == func_80011590(sub->unk8 * 3.0f)) {
        modelPlayVoiceResetExtra(arg0, arg1, 4);
    }
    if (sub->unk4 >= func_80011590(sub->unk8 * 3.0f)) {
        if (func_80011590(sub->unk8 * 13.0f) >= sub->unk4) {
            func_80372388(arg0, arg1);
        }
    }
    if (st->b27 != 2 && DB->unkB90 < dist * 2.0) {
        if (other5c->unk1C != 0x01900056 && other5c->unk1C != 0x01900057 &&
            other5c->unk1C != 0x01900058 && other5c->unk1C != 0x01900059) {
            inner = other->unk24->unk2C;
            if (arg0 != DB->unkDC) {
                st2 = (func_8036EBB8_StructS *)D_801BC03C;
            } else {
                st2 = (func_8036EBB8_StructS *)D_801BC3D8;
            }
            ofs = (arg0 == DB->unkDC) ? 0 : 0x1000;
            ang = (s16)(ofs + DB->unkB98);
            ang = (s16)ang;
            st2->unk320 = ((s16)(inner->unk12 - ang + 0x400) & 0x1FFF) / 2048;
            st2->unk2F8 = 4;
            gobjCollectDobjs(other, ofs, inner);
            func_8036445C(other, D_8008DA88, st2->unk320, 1);
            gobjCollectDobjs(arg0);
            st->b27 = 2;
        }
    }
    if (func_80010550(arg1, obj) != 0) {
        st->b16 = 0;
        gobjSetMidProc((s32)arg0, battleFighterEndAction);
    }
}
#undef D_801BBBF0

void func_8036F084(func_8036EA80_Actor *arg0, void *arg1) {
    extern void func_80011198();
    u8 *s = arg0->unk5C;
    func_80011198(arg1, s);
    *(u8 **)(s + 0x7C) = D_80387B60;
    *(s16 *)(s + 0x82) = 5;
    *(s16 *)(s + 0x80) = 3;
    func_80224AC4(arg0, 0);
    gobjSetMidProc(arg0, func_8036F0F0);
}

#undef func_8036F0F0
#undef DA
#define func_801DB480 func_801DB480__func_8036F0F0
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__func_8036F0F0
#define func_8036E960 func_8036E960__func_8036F0F0
#define func_8036EA80_StructD func_8036EA80_StructD__func_8036F0F0
#define func_8036F0F0 D_8036F0F0
typedef struct func_8036EA80_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036EA80_StructD;
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)
extern void battleFighterOpenAttackCommand();
#undef func_8036F0F0

typedef struct func_8036F0F0_StructS {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x328 - 0x34];
    u8 unk328;
    u8 pad3[0x390 - 0x329];
    u8 unk390;
    u8 pad4;
    u8 unk392;
} func_8036F0F0_StructS;
typedef struct func_8036F0F0_Obj {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x1C - 6];
    s32 unk1C;
    u8 pad2[0x80 - 0x20];
    u16 unk80;
} func_8036F0F0_Obj;
typedef struct func_8036F0F0_Arg {
    u8 pad0[0x5C];
    func_8036F0F0_Obj *unk5C;
    u8 pad1[0x68 - 0x60];
    func_8036F0F0_Obj *unk68;
} func_8036F0F0_Arg;
extern void func_8036E960();
extern s32 func_801DB480(s32, s32, f32, u8);

#undef DA
#undef func_801DB480
#undef battleFighterOpenAttackCommand
#undef func_8036E960
#undef func_8036EA80_StructD
#define D_801BBBF0 D_801BBBF0__func_8036F0F0_c060e8b3
#define gobjSetMidProc gobjSetMidProc__func_8036F0F0_c060e8b3
#define func_801DB480 func_801DB480__func_8036F0F0_c060e8b3
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__func_8036F0F0_c060e8b3
#define func_8036E960 func_8036E960__func_8036F0F0_c060e8b3
#define func_8036EA80_StructD func_8036EA80_StructD__func_8036F0F0_c060e8b3
#define func_8036F0F0_Arg func_8036F0F0_Arg__func_8036F0F0_c060e8b3
#define func_8036F0F0_Obj func_8036F0F0_Obj__func_8036F0F0_c060e8b3
#define func_8036F0F0_StructS func_8036F0F0_StructS__func_8036F0F0_c060e8b3
#define func_8036F898_StructA func_8036F898_StructA__func_8036F0F0_c060e8b3
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)
typedef struct func_8036F898_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036F898_StructA;
extern struct func_8036F898_StructA D_801BBBF0;
typedef struct func_8036EA80_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036EA80_StructD;
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)
extern void gobjSetMidProc();
extern void battleFighterOpenAttackCommand();

typedef struct func_8036F0F0_StructS {
    u8 pad0[2];
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 pad1[0x30 - 8];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 1;
    u32 b9 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x328 - 0x34];
    u8 unk328;
    u8 pad3[0x390 - 0x329];
    u8 unk390;
    u8 pad4;
    u8 unk392;
} func_8036F0F0_StructS;
typedef struct func_8036F0F0_Obj {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x1C - 6];
    s32 unk1C;
    u8 pad2[0x80 - 0x20];
    u16 unk80;
} func_8036F0F0_Obj;
typedef struct func_8036F0F0_Arg {
    u8 pad0[0x5C];
    func_8036F0F0_Obj *unk5C;
    u8 pad1[0x68 - 0x60];
    func_8036F0F0_Obj *unk68;
} func_8036F0F0_Arg;
extern void func_8036E960();
extern s32 func_801DB480(s32, s32, f32, u8);

void func_8036F0F0(func_8036F0F0_Arg *arg0, s32 arg1) {
    func_8036F0F0_Obj *a2;
    func_8036F0F0_Obj *t0;
    func_8036F0F0_StructS *s;
    func_8036F0F0_StructS *o;
    s32 v;

    a2 = arg0->unk68;
    t0 = arg0->unk5C;
    if ((void *)arg0 == DA->unkDC) {
        s = (func_8036F0F0_StructS *)D_801BC03C;
    } else {
        s = (func_8036F0F0_StructS *)D_801BC3D8;
    }
    if ((void *)arg0 != DA->unkDC) {
        o = (func_8036F0F0_StructS *)D_801BC03C;
    } else {
        o = (func_8036F0F0_StructS *)D_801BC3D8;
    }
    if (s->unk2 <= 0 || s->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1, a2, DA);
        return;
    }
    if (DA->unk1031 != 0xF) {
        func_80224AC4(arg0, 0);
        if (s->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0, arg1, a2);
            return;
        }
        if (s->unk390 != 5) {
            s->unk328 = 0;
            s->b27 = 0;
            func_8036E960(arg0, arg1, a2);
            return;
        }
        if ((a2->unk4 & 0x8000) && !o->b7 && t0->unk1C == 0x03200062 && s->unk6 >= 0x1F) {
            battleFighterOpenAttackCommand(arg0, arg1);
            return;
        }
        v = (s->b9 == 3) ? 1 : 0;
        func_801DB480(arg0, arg1, 4.0f, v);
        if (t0->unk80 == 2) {
            s->b27 = 2;
        }
        if (s->b27 == 3) {
            s->unk390 = 0;
            s->b27 = 0;
            gobjSetMidProc(arg0, battleFighterControl);
        } else if (t0->unk1C == 0x03200062) {
            s->b27 = 2;
        } else {
            s->b27 = 1;
        }
        s->unk392 = 0;
    }
}
#undef DA
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_801DB480
#undef battleFighterOpenAttackCommand
#undef func_8036E960
#undef func_8036EA80_StructD
#undef func_8036F0F0_Arg
#undef func_8036F0F0_Obj
#undef func_8036F0F0_StructS
#undef func_8036F898_StructA
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)
#define func_801DB480 func_801DB480__func_8036F0F0
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__func_8036F0F0
#define func_8036E960 func_8036E960__func_8036F0F0
#define func_8036EA80_StructD func_8036EA80_StructD__func_8036F0F0
#undef DA
#undef func_801DB480
#undef battleFighterOpenAttackCommand
#undef func_8036E960
#undef func_8036EA80_StructD
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)
#define func_8036F0F0 func_8036F0F0__decl

typedef struct func_8036F528_Vec {
    s32 x;
    s32 y;
    f32 z;
} func_8036F528_Vec;

typedef struct func_8036F348_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x31 - 0x14];
    u8 unk31;
} func_8036F348_Struct;


typedef struct func_8036F348_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} func_8036F348_Arg0;
void func_8036F348(func_8036F348_Arg0 *arg0, s32 arg1) {
    func_8036F348_Struct *var_v0;
    func_8036F528_Vec sp18;

    if ((s32) arg0 == D_801BBCCC) {
        var_v0 = (func_8036F348_Struct *) D_801BC03C;
    } else {
        var_v0 = (func_8036F348_Struct *) D_801BC3D8;
    }
    sp18 = *(func_8036F528_Vec *) D_80387B70;
    if (arg0->unk36 == 0x11D) {
        sp18.z = var_v0->unk10;
        var_v0->unk31 = (var_v0->unk31 & 0xFF9F) | 0x40;
        func_8013A2E0(arg1, sp18);
        gobjSetMidProc((s32) arg0, func_8036F40C);
    }
}

#define func_80011258 func_80011258__func_8036F40C
#define func_8036EBB8_Actor func_8036EBB8_Actor__func_8036F40C
#define func_8036EBB8_Inner func_8036EBB8_Inner__func_8036F40C
#define func_8036EBB8_Mid func_8036EBB8_Mid__func_8036F40C
#define func_8036EBB8_StructS func_8036EBB8_StructS__func_8036F40C
#define func_8036F528 func_8036F528__func_8036F40C
#define func_8036FF7C_State func_8036FF7C_State__func_8036F40C
typedef struct func_8036FF7C_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} func_8036FF7C_State;
extern s32 func_80011258();
typedef struct func_8036EBB8_Inner {
    u8 pad0[0x12];
    s16 unk12;
} func_8036EBB8_Inner;
typedef struct func_8036EBB8_Mid {
    u8 pad0[0x2C];
    func_8036EBB8_Inner *unk2C;
} func_8036EBB8_Mid;
typedef struct func_8036EBB8_Actor {
    u8 pad0[0x24];
    func_8036EBB8_Mid *unk24;
    u8 pad1[0x5C - 0x28];
    void *unk5C;
} func_8036EBB8_Actor;
typedef struct func_8036EBB8_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 6;
    u32 b7 : 2;
    u32 b11 : 2;
    u32 b13 : 3;
    u32 b16 : 3;
    u32 b19 : 8;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x2F8 - 0x34];
    u8 unk2F8;
    u8 pad3[0x320 - 0x2F9];
    u8 unk320;
    u8 pad4[0x392 - 0x321];
    u8 unk392;
} func_8036EBB8_StructS;
extern void func_8036F528(s32 arg0, s32 arg1);

void func_8036F40C(arg0, arg1)
    void *arg0;
    s32 arg1;
{
    func_8036EBB8_StructS *s;
    u8 *a3;
    u8 *b;
    extern s32 func_80010550();
    extern void func_8036F528();

    if (arg0 == D_801BBBF0.unkDC) {
        s = (func_8036EBB8_StructS *)D_801BC03C;
    } else {
        s = (func_8036EBB8_StructS *)D_801BC3D8;
    }
    b = (u8 *)s;
    a3 = ((func_8036EBB8_Actor *)arg0)->unk5C;
    if (s->unk2 <= 0 || s->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (D_801BBBF0.unk1031 != 0xF) {
        if ((*(u16 *)(b + 0x30) & 7) == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        b[0x390] = 2;
        b[0x33] = (b[0x33] & 0xFFE7) | 8;
        b[0x32] = (b[0x32] & 0xFF1F) | 0x20;
        func_80011258(arg1, a3 + 0x22, arg0);
        if (func_80010550(arg1, a3) != 0) {
            func_8036F528((s32)arg0, arg1);
        }
        s->unk392 = 0;
    }
}
#undef func_80011258
#undef func_8036EBB8_Actor
#undef func_8036EBB8_Inner
#undef func_8036EBB8_Mid
#undef func_8036EBB8_StructS
#undef func_8036F528
#undef func_8036FF7C_State


typedef struct func_8036F528_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x33 - 0x14];
    u8 unk33;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} func_8036F528_Struct;


extern func_8036F528_Vec D_80387B7C;

#define D_80387B7C D_80387B7C__func_8036F528
#define func_8036EA3C func_8036EA3C__func_8036F528
#define func_8036F528_Struct func_8036F528_Struct__func_8036F528
#define func_8036F528_Vec func_8036F528_Vec__func_8036F528
#define func_8036F5E8 func_8036F5E8__func_8036F528
#ifndef func_8036EA3C
extern void func_80011258__f528();
#endif
void func_8036EA3C(void *arg0, void *arg1);
typedef struct func_8036F528_Vec {
    s32 x;
    s32 y;
    f32 z;
} func_8036F528_Vec;


typedef struct func_8036F528_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x33 - 0x14];
    u8 unk33;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} func_8036F528_Struct;


typedef struct func_8036F528_Frame {
    s32 head;
    func_8036F528_Vec v;
    s32 tail;
} func_8036F528_Frame;
extern func_8036F528_Vec D_80387B7C;
extern void func_8036F5E8();

void func_8036F528(s32 arg0, s32 arg1) {
    func_8036F528_Struct *var_v0;
    func_8036F528_Frame fr;

    if (arg0 == D_801BBCCC) {
        var_v0 = (func_8036F528_Struct *) D_801BC03C;
    } else {
        var_v0 = (func_8036F528_Struct *) D_801BC3D8;
    }
    fr.v = D_80387B7C;
    fr.v.z = var_v0->unk10;
    func_8013A2E0(arg1, fr.v);
    var_v0->unk390 = 2;
    var_v0->unk33 = (u8) ((var_v0->unk33 & 0xFFE7) | 0x10);
    gobjSetMidProc(arg0, &func_8036F5E8);
}
#undef D_80387B7C
#undef func_8036EA3C
#undef func_8036F528_Struct
#undef func_8036F528_Vec
#undef func_8036F5E8

#undef DA
#define battleFighterOpenAttackCommand battleFighterOpenAttackCommand__func_8036F5E8
#define func_8036EA80_StructD func_8036EA80_StructD__func_8036F5E8
#define func_8036F7D4 func_8036F7D4__func_8036F5E8
typedef struct func_8036EA80_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036EA80_StructD;
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)
typedef struct func_8036F5E8_S {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[0x30 - 8];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 4;
    u32 b7 : 1;
    u32 b8 : 5;
    u32 b13 : 3;
    u32 b16 : 11;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad34[0x328 - 0x34];
    u8 unk328;
    u8 pad329[0x392 - 0x329];
    u8 unk392;
} func_8036F5E8_S;
typedef struct func_8036F5E8_Obj { u8 pad0[2]; u16 unk2; u16 unk4; } func_8036F5E8_Obj;
typedef struct func_8036F5E8_Arg { u8 pad0[0x5C]; s32 unk5C; u8 pad1[8]; func_8036F5E8_Obj *unk68; } func_8036F5E8_Arg;
extern void battleFighterOpenAttackCommand();
void func_8036F7D4(void *arg0, s32 arg1);

void func_8036F5E8(void *arg0, s32 arg1) {
    func_8036F5E8_Obj *t0;
    func_8036F5E8_S *v1;
    func_8036F5E8_S *a2;
    s32 sp18;
extern s32 func_80010550();

    t0 = ((func_8036F5E8_Arg *)arg0)->unk68;
    if (arg0 == DA->unkDC) {
        v1 = (func_8036F5E8_S *)D_801BC03C;
    } else {
        v1 = (func_8036F5E8_S *)D_801BC3D8;
    }
    if (arg0 != DA->unkDC) {
        a2 = (func_8036F5E8_S *)D_801BC03C;
    } else {
        a2 = (func_8036F5E8_S *)D_801BC3D8;
    }
    sp18 = ((func_8036F5E8_Arg *)arg0)->unk5C;
    if (v1->unk2 <= 0 || v1->b1 != 0) {
        battleFighterStartKnockOut(arg0, arg1, a2);
        return;
    }
    if ((DA->unk1031 == 5 || a2->unk2 <= 0 || a2->b1 != 0) && v1->b0 == 0) {
        if (v1->b13 == 5) {
            battleFighterOpenDefenceCommand(arg0);
            return;
        }
        if (v1->b3 != 1 || a2->unk2 <= 0 || a2->b1 != 0) {
            func_80224AC4(arg0, 0);
            func_80010550(arg1, sp18);
            if (!(t0->unk2 & 0x2000)) {
                v1->b27 = 3;
            }
            if ((t0->unk4 & 0x8000) && !a2->b7 && v1->unk6 >= 0x1F) {
                v1->unk328 = 0;
                battleFighterOpenAttackCommand(arg0);
            } else if (v1->b27 == 3) {
                func_8036F7D4(arg0, arg1);
            }
            v1->unk392 = 0;
        }
    }
}
#undef DA
#undef battleFighterOpenAttackCommand
#undef func_8036EA80_StructD
#undef func_8036F7D4
#define DA ((func_8036EA80_StructD *)&D_801BBBF0)

#define func_8036F898 func_8036F898__func_8036F7D4
void func_8036F898(void *arg0, s32 arg1);

typedef struct func_8036F7D4_Struct {
    u8 pad0[0x10];
    f32 unk10;
    u8 pad1[0x31 - 0x14];
    u8 unk31;
} func_8036F7D4_Struct;


typedef struct func_8036F7D4_Arg0 {
    u8 pad0[0x36];
    u16 unk36;
} func_8036F7D4_Arg0;
void func_8036F7D4(func_8036F7D4_Arg0 *arg0, s32 arg1) {
    func_8036F7D4_Struct *var_v0;
    func_8036F528_Vec sp18;

    if ((s32) arg0 == D_801BBCCC) {
        var_v0 = (func_8036F7D4_Struct *) D_801BC03C;
    } else {
        var_v0 = (func_8036F7D4_Struct *) D_801BC3D8;
    }
    sp18 = *(func_8036F528_Vec *) D_80387B88;
    if (arg0->unk36 == 0x11D) {
        sp18.z = var_v0->unk10;
        var_v0->unk31 = (var_v0->unk31 & 0xFF9F) | 0x40;
        func_8013A2E0(arg1, sp18);
        gobjSetMidProc((s32) arg0, func_8036F898);
    }
}
#undef func_8036F898

#define D_801BBBF0 D_801BBBF0__func_8036F898

typedef struct func_8036F898_StructB {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 unk30_b31 : 1;      /* the fighter's flag word (battle.h unk30), by the width of each access */
    u32 ko : 2;
    u32 unk30_b19 : 10;
    u16 request : 3;
    u8 unk32_b5 : 3;
    u8 unk32_b0 : 5;
    u8 unk33_b5 : 3;
    u8 unk33_b3 : 2;
    u8 unk33_b0 : 3;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
    u8 pad3;
    u8 unk392;
} func_8036F898_StructB;
extern func_8036F898_StructA D_801BBBF0;

typedef struct func_8036F898_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} func_8036F898_Arg0;
void func_8036F898(void *arg0, s32 arg1) {
    func_8036F898_StructB *v;
    s32 a5c;

    if (arg0 == D_801BBBF0.unkDC) {
        v = (func_8036F898_StructB *)D_801BC03C;
    } else {
        v = (func_8036F898_StructB *)D_801BC3D8;
    }
    a5c = ((func_8036F898_Arg0 *)arg0)->unk5C;
    if (v->unk2 <= 0 || v->ko != 0) {
        battleFighterStartKnockOut(arg0, arg1);
        return;
    }
    if (D_801BBBF0.unk1031 != 0xF) {
        if (v->request == 5) {
            battleFighterOpenDefenceCommand(arg0, a5c);
            return;
        }
        v->unk33_b3 = 1;
        v->unk32_b5 = 1;
        if (func_80010550(arg1, a5c, arg0) != 0) {
            v->unk390 = 0;
            v->unk33_b3 = 0;
            gobjSetMidProc((s32)arg0, battleFighterControl);
        }
        v->unk392 = 0;
    }
}
#undef D_801BBBF0

#define func_8036FAA0 func_8036FAA0__func_8036F9B0

extern void func_8036FAA0();

#undef func_8036FAA0
#define gobjSetMidProc gobjSetMidProc__func_8036F9B0_ba57250d
#define func_8036FAA0 func_8036FAA0__func_8036F9B0_ba57250d
extern void gobjSetMidProc();
extern void func_8036FAA0();

typedef struct func_8036F9B0_StructFighter {
    u8 pad0[0x30];
    u32 b0 : 16;
    u32 b16 : 3;
    u32 b19 : 13;
    u8 pad34[0x2DE - 0x34];
    u8 unk2DE;
    u8 pad2DF[0x2E8 - 0x2DF];
    u8 unk2E8;
    u8 pad2E9[0x2EC - 0x2E9];
    f32 unk2EC;
    u8 pad2F0[0x2F4 - 0x2F0];
    f32 unk2F4;
    u8 unk2F8;
    u8 pad2F9;
    u8 unk2FA;
    u8 pad2FB[0x32C - 0x2FB];
    u8 unk32C;
    u8 pad32D[0x394 - 0x32D];
    u8 unk394;
} func_8036F9B0_StructFighter;

typedef struct func_8036F9B0_StructObj {
    u8 pad0[0x84];
    u8 unk84;
} func_8036F9B0_StructObj;

typedef struct func_8036F9B0_StructActor {
    u8 pad0[0x5C];
    func_8036F9B0_StructObj *unk5C;
} func_8036F9B0_StructActor;

void func_8036F9B0(void *arg0, s32 arg1) {
    func_8036F9B0_StructFighter *self;
    func_8036F9B0_StructFighter *opponent;
    func_8036F9B0_StructObj *obj;

    if ((s32) arg0 == D_801BBCCC) {
        self = (func_8036F9B0_StructFighter *) D_801BC03C;
    } else {
        self = (func_8036F9B0_StructFighter *) D_801BC3D8;
    }
    if ((s32) arg0 != D_801BBCCC) {
        opponent = (func_8036F9B0_StructFighter *) D_801BC03C;
    } else {
        opponent = (func_8036F9B0_StructFighter *) D_801BC3D8;
    }
    obj = ((func_8036F9B0_StructActor *) arg0)->unk5C;
    D_8038CC14 = 0;
    self->b16 = 0;
    self->unk2E8 = 0;
    self->unk32C = 0;
    self->unk2DE = 0;
    self->unk2EC = 1.0f;
    opponent->unk2F8 = 0;
    self->unk2F8 = 0;
    self->unk2FA = 0;
    self->unk394 = 0;
    func_803602D4(arg0, arg1, obj);
    obj->unk84 = 0;
    self->unk2F4 = 0.0f;
    func_80011198(arg1, obj);
    humanoidSetHandModels(arg0, arg1, 0);
    gobjSetMidProc((s32) arg0, (void *) func_8036FAA0);
}
#undef gobjSetMidProc
#undef func_8036FAA0
#define func_8036FAA0 func_8036FAA0__func_8036F9B0
#undef func_8036FAA0



typedef struct func_8036FAA0_StructActor {
    u8 pad[0x36];
    u16 unk36;
} func_8036FAA0_StructActor;

void func_8036FAA0(func_8036FAA0_StructActor *arg0) {
    u8 *state;
    s32 result;

    if (arg0 == (void *)D_801BBCCC) {
        state = D_801BC03C;
    } else {
        state = D_801BC3D8;
    }
    state[0x392] = 0;
    result = arg0->unk36;
    if (result == 0x11D) {
        if (state[0x2D9] < 5) {
            result = (u16)func_80224AC4(arg0, 0);
        } else {
            result = 0;
        }
    } else if (result == 0x148 && state[0x2D9] < 5) {
        result = (u16)func_80224AC4(arg0, 0);
    } else {
        result = (u16)func_80224F5C(arg0);
    }
    if (result == 0) {
        gobjSetMidProc(arg0, func_8036FB74);
    }
}

#define D_801BBBF0 D_801BBBF0__func_8036FB74
#define gobjSetMidProc gobjSetMidProc__func_8036FB74
#define func_80011140 func_80011140__func_8036FB74
#define func_8013A28C func_8013A28C__func_8036FB74
#define func_80225664 func_80225664__func_8036FB74
#define func_8036EA80_Vec func_8036EA80_Vec__func_8036FB74
#define func_8036F898_StructA func_8036F898_StructA__func_8036FB74
#define func_8036FEA4 func_8036FEA4__func_8036FB74
#define func_8036FF7C func_8036FF7C__func_8036FB74
#define func_8037036C func_8037036C__func_8036FB74
typedef struct func_8036F898_StructA {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1031 - 0xE0];
    u8 unk1031;
} func_8036F898_StructA;
extern struct func_8036F898_StructA D_801BBBF0;
extern void gobjSetMidProc();
typedef struct func_8036EA80_Vec { s32 x; s32 y; s32 z; } func_8036EA80_Vec;
extern s32 func_80011140(s32, void *, func_8036EA80_Vec, s32);
void func_8036FF7C(void *arg0, s32 arg1);
void func_8037036C(void *arg0, s32 arg1);
extern s32 func_80225664(func_8036EA80_Vec *, void *, s32);

typedef struct func_8036FB74_StructSub { s32 w0; u16 w4; u16 w6; f32 w8; } func_8036FB74_StructSub;
typedef union func_8036FB74_StructAnim {
    func_8036EA80_Vec vec;
    func_8036FB74_StructSub fields;
} func_8036FB74_StructAnim;
typedef struct func_8036FB74_StructS {
    u8 pad0[0x30];
    u8 unk30;
    u8 pad1[0x2D8 - 0x31];
    u8 unk2D8;
    u8 unk2D9;
    u8 pad2[0x32D - 0x2DA];
    u8 unk32D;
    u8 pad3[0x374 - 0x32E];
    s8 unk374;
    u8 pad4[0x392 - 0x375];
    u8 unk392;
} func_8036FB74_StructS;
typedef union func_8036FB74_StructPtr {
    func_8036FB74_StructS *opponent;
    func_8036EA80_Vec *anim;
} func_8036FB74_StructPtr;
typedef struct func_8036FB74_StructArg { u8 pad0[0x36]; u16 unk36; u8 pad1[0x5C - 0x38]; void *unk5C; } func_8036FB74_StructArg;
typedef struct func_8036FB74_StructD {
    u8 pad0[0xDC];
    void *unkDC;
    u8 pad1[0x1030 - 0xE0];
    u8 unk1030;
} func_8036FB74_StructD;
typedef struct func_8036FB74_StructFlags {
    u8 pad;
    u8 flag;
    u16 result;
} func_8036FB74_StructFlags;
#define GLOBAL ((func_8036FB74_StructD *)&D_801BBBF0)
extern void func_8013A28C(s32, func_8036EA80_Vec);
extern void func_8036FEA4(void *, s32);
void func_8036FB74(arg0, arg1)
    func_8036FB74_StructArg *arg0;
    s32 arg1;
{
    void *sp44;
    func_8036FB74_StructS *s;
    func_8036FB74_StructPtr p;
    func_8036EA80_Vec sp30;
    u32 sp2C;
    u16 result;
    u8 flag;
    sp44 = arg0->unk5C;
    s = (func_8036FB74_StructS *)(arg0 == GLOBAL->unkDC ? D_801BC03C : D_801BC3D8);
    p.opponent = (func_8036FB74_StructS *)(arg0 != GLOBAL->unkDC ? D_801BC03C : D_801BC3D8);
    s->unk392 = 0;
    s->unk32D = 0;
    if (arg0->unk36 == 0x11D) {
        if (s->unk2D9 < 5) {
            flag = func_80224AC4(arg0, 0);
            sp2C = 0x019100A1;
        } else {
            flag = 0;
            sp2C = 0x019100A0;
        }
    } else {
        flag = func_80224AC4(arg0, 0);
        if (s->unk2D9 < 5) {
            if (arg0->unk36 == 0x148) {
                sp2C = 0x03200063;
            } else if (arg0->unk36 == 0xF6 || arg0->unk36 == 0xF4 || arg0->unk36 == 0xF5) {
                sp2C = 0x019100AF;
            } else {
                sp2C = 0x01910004;
            }
        } else {
            sp2C = 0x01910003;
        }
    }
    if (p.opponent->unk2D8 == 0xC && (p.opponent->unk30 & 1)) {
        if (arg0 != GLOBAL->unkDC) {
            GLOBAL->unk1030 = 0;
        } else {
            GLOBAL->unk1030 = 1;
        }
    } else {
    if (arg0 == GLOBAL->unkDC) {
        GLOBAL->unk1030 = 0;
    } else {
        GLOBAL->unk1030 = 1;
    }
    p.anim = &sp30;
    func_80225664(p.anim, arg0, sp2C);
    if (sp2C == 0x03200063) {
        result = 1;
        ((func_8036FB74_StructSub *)&sp30)->w8 = 2.0f;
        func_8013A28C(arg1, *p.anim);
    } else {
        if (s->unk374 != 0) {
            ((func_8036FB74_StructSub *)&sp30)->w6 |= 0x100;
        }
        result = (u16)func_80011140(arg1, sp44, *p.anim, 0xA);
    }
    if (result == 0) return;
    if (flag != 0) return;
    if (sp2C == 0x03200063) {
        gobjSetMidProc(arg0, func_8036FEA4);
        return;
    }
    if (s->unk2D9 < 5) {
        gobjSetMidProc(arg0, func_8036FF7C);
        return;
    }
    gobjSetMidProc(arg0, func_8037036C);
    }
}
#undef GLOBAL
#undef D_801BBBF0
#undef gobjSetMidProc
#undef func_80011140
#undef func_8013A28C
#undef func_80225664
#undef func_8036EA80_Vec
#undef func_8036F898_StructA
#undef func_8036FEA4
#undef func_8036FF7C
#undef func_8037036C

#define gobjSetMidProc gobjSetMidProc__func_8036FEA4
#define func_8013A28C func_8013A28C__func_8036FEA4
#define func_80225664 func_80225664__func_8036FEA4
#define func_8036EA80_Vec func_8036EA80_Vec__func_8036FEA4
#define func_8036FF7C func_8036FF7C__func_8036FEA4
#define func_8036FF7C_Anim func_8036FF7C_Anim__func_8036FEA4
#define func_8036FF7C_Arg func_8036FF7C_Arg__func_8036FEA4
#define func_8036FF7C_Obj func_8036FF7C_Obj__func_8036FEA4
#define func_8036FF7C_State func_8036FF7C_State__func_8036FEA4
extern void gobjSetMidProc();
typedef struct func_8036EA80_Vec { s32 x; s32 y; s32 z; } func_8036EA80_Vec;
extern void *func_80225664(void *, s32, s32);
void func_8036FF7C(void *arg0, s32 arg1);
typedef struct func_8036FF7C_Anim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} func_8036FF7C_Anim;
typedef struct func_8036FF7C_Obj {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    func_8036FF7C_Anim anim;
} func_8036FF7C_Obj;
typedef struct func_8036FF7C_Arg {
    u8 pad0[0x5C];
    func_8036FF7C_Obj *unk5C;
} func_8036FF7C_Arg;
typedef struct func_8036FF7C_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} func_8036FF7C_State;

#undef gobjSetMidProc
#undef func_8013A28C
#undef func_80225664
#undef func_8036EA80_Vec
#undef func_8036FF7C
#undef func_8036FF7C_Anim
#undef func_8036FF7C_Arg
#undef func_8036FF7C_Obj
#undef func_8036FF7C_State
#define gobjSetMidProc gobjSetMidProc__func_8036FEA4_c9fc9fbb
#define func_8013A28C func_8013A28C__func_8036FEA4_c9fc9fbb
#define func_80225664 func_80225664__func_8036FEA4_c9fc9fbb
#define func_8036EA80_Vec func_8036EA80_Vec__func_8036FEA4_c9fc9fbb
#define func_8036FB74_StructAnim func_8036FB74_StructAnim__func_8036FEA4_c9fc9fbb
#define func_8036FB74_StructSub func_8036FB74_StructSub__func_8036FEA4_c9fc9fbb
#define func_8036FF7C func_8036FF7C__func_8036FEA4_c9fc9fbb
#define func_8036FF7C_Anim func_8036FF7C_Anim__func_8036FEA4_c9fc9fbb
#define func_8036FF7C_Arg func_8036FF7C_Arg__func_8036FEA4_c9fc9fbb
#define func_8036FF7C_Obj func_8036FF7C_Obj__func_8036FEA4_c9fc9fbb
#define func_8036FF7C_State func_8036FF7C_State__func_8036FEA4_c9fc9fbb
extern void gobjSetMidProc();
typedef struct func_8036EA80_Vec { s32 x; s32 y; s32 z; } func_8036EA80_Vec;
extern void func_8013A28C(s32, func_8036EA80_Vec);
extern void *func_80225664(void *, s32, s32);
typedef struct func_8036FB74_StructSub { s32 w0; u16 w4; u16 w6; f32 w8; } func_8036FB74_StructSub;
typedef union func_8036FB74_StructAnim {
    func_8036EA80_Vec vec;
    func_8036FB74_StructSub fields;
} func_8036FB74_StructAnim;
void func_8036FF7C(void *arg0, s32 arg1);
typedef struct func_8036FF7C_Anim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} func_8036FF7C_Anim;
typedef struct func_8036FF7C_Obj {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    func_8036FF7C_Anim anim;
} func_8036FF7C_Obj;
typedef struct func_8036FF7C_Arg {
    u8 pad0[0x5C];
    func_8036FF7C_Obj *unk5C;
} func_8036FF7C_Arg;
typedef struct func_8036FF7C_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} func_8036FF7C_State;


void func_8036FEA4(void *arg0, s32 arg1) {
    func_8036FF7C_State *state;
    func_8036FF7C_Arg *actor;
    s32 object;
    func_8036FB74_StructAnim anim;
extern s32 func_80010550();

    if ((s32)arg0 == D_801BBCCC) {
        state = (func_8036FF7C_State *)D_801BC03C;
    } else {
        state = (func_8036FF7C_State *)D_801BC3D8;
    }
    actor = arg0;
    object = (s32)actor->unk5C;
    state->unk392 = 0;
    if (func_80010550(arg1, object) != 0) {
        func_80225664((func_8036EA80_Vec *)&anim, arg0, 0x03200064);
        anim.fields.w8 = 3.0f;
        if (state->unk374 != 0) {
            anim.fields.w6 |= 0x100;
        }
        func_8013A28C(arg1, anim.vec);
        gobjSetMidProc(arg0, func_8036FF7C);
    }
}
#undef gobjSetMidProc
#undef func_8013A28C
#undef func_80225664
#undef func_8036EA80_Vec
#undef func_8036FB74_StructAnim
#undef func_8036FB74_StructSub
#undef func_8036FF7C
#undef func_8036FF7C_Anim
#undef func_8036FF7C_Arg
#undef func_8036FF7C_Obj
#undef func_8036FF7C_State
#define gobjSetMidProc gobjSetMidProc__func_8036FEA4
#define func_8013A28C func_8013A28C__func_8036FEA4
#define func_80225664 func_80225664__func_8036FEA4
#define func_8036EA80_Vec func_8036EA80_Vec__func_8036FEA4
#define func_8036FF7C func_8036FF7C__func_8036FEA4
#define func_8036FF7C_Anim func_8036FF7C_Anim__func_8036FEA4
#define func_8036FF7C_Arg func_8036FF7C_Arg__func_8036FEA4
#define func_8036FF7C_Obj func_8036FF7C_Obj__func_8036FEA4
#define func_8036FF7C_State func_8036FF7C_State__func_8036FEA4
#undef gobjSetMidProc
#undef func_8013A28C
#undef func_80225664
#undef func_8036EA80_Vec
#undef func_8036FF7C
#undef func_8036FF7C_Anim
#undef func_8036FF7C_Arg
#undef func_8036FF7C_Obj
#undef func_8036FF7C_State


typedef struct func_8036FF7C_Anim {
    s32 id;
    u16 frame;
    u16 flags;
    f32 speed;
} func_8036FF7C_Anim;

typedef struct func_8036FF7C_Obj {
    u8 pad0[0xC];
    u16 unkC;
    u8 padE[0x1C - 0xE];
    func_8036FF7C_Anim anim;
} func_8036FF7C_Obj;

typedef struct func_8036FF7C_Arg {
    u8 pad0[0x5C];
    func_8036FF7C_Obj *unk5C;
} func_8036FF7C_Arg;

typedef struct func_8036FF7C_State {
    u8 pad0[0x32D];
    u8 unk32D;
    u8 pad32E[0x374 - 0x32E];
    s8 unk374;
    u8 pad375[0x392 - 0x375];
    u8 unk392;
} func_8036FF7C_State;

extern void func_802237B0();
extern s32 func_80011258();
typedef struct func_8036FF7C_Vec {
    s32 x;
    s32 y;
    s32 z;
} func_8036FF7C_Vec;

extern func_8036FF7C_Vec modelGetExtraMotion(void *);

void func_8036FF7C(void *arg0, s32 arg1) {
    func_8036FF7C_State *st;
    func_8036FF7C_Obj *obj;
    func_8036FF7C_Anim *a;
    extern s32 func_80010550();

    if ((s32)arg0 == D_801BBCCC) {
        st = (func_8036FF7C_State *)D_801BC03C;
    } else {
        st = (func_8036FF7C_State *)D_801BC3D8;
    }
    obj = ((func_8036FF7C_Arg *)arg0)->unk5C;
    a = &obj->anim;
    st->unk392 = 0;
    func_802237B0(arg0, 1, st);
    if ((a->id == 0x3200064 && a->frame == func_80011590(a->speed * 4.0f)) ||
        (a->id == 0x19100AF && a->frame == func_80011590(a->speed * (f32)2.0)) ||
        (a->id != 0x3200064 && a->id != 0x19100AF && a->frame == func_80011590(a->speed * 16.0f))) {
        if (st->unk374 < ++st->unk32D) {
            func_80011258(arg1, &a->flags, st);
        }
        if (a->id == 0x1910004 || a->id == 0x19100A1) {
            func_8035A914(arg0, arg1);
        } else if (a->id == 0x3200064) {
            func_8035A8F0(arg0, arg1);
        } else {
            func_8035A734(arg0, arg1, (a->flags & 0x10) ? 0x1D : 0x1C);
        }
        sndPlay(0x3A6);
    }
    if (func_80010550(arg1, obj) != 0) {
        if (obj->unkC >= 0x16) {
            func_8013A1B4(arg1, modelGetExtraMotion(arg0), 0x180000);
        }
        gobjSetMidProc((s32)arg0, func_8035C4C0);
    }
}



void func_8037036C(void *arg0, s32 arg1) {
    u8 *s;
    func_8036FF7C_Obj *o;
    extern s32 func_80010550();
    extern void func_802237B0();

    if ((s32)arg0 == D_801BBCCC) {
        s = D_801BC03C;
    } else {
        s = D_801BC3D8;
    }
    o = ((func_8036FF7C_Arg *)arg0)->unk5C;
    s[0x392] = 0;
    func_802237B0(arg0, 1);
    if (o->anim.frame == 0) {
        s[0x2DA] = 0;
        if (((u16 *)arg0)[0x36 / 2] == 0x11D) {
            modelPlayVoiceResetExtra(arg0, arg1, 1);
        }
        if (s[0x2D9] == 5) {
            sndPlay(0x105);
        } else if (s[0x2D9] == 6) {
            sndPlay(0x106);
        } else {
            sndPlay(0x107);
        }
        func_80372A48(arg0, arg1);
        *(s16 *)(s + 0x312) = 0x3C;
    }
    func_80010550(arg1, o);
    *(s16 *)(s + 0x312) -= 1;
    if (*(s16 *)(s + 0x312) == 0) {
        if (o->unkC >= 0x16) {
            func_8013A1B4(arg1, modelGetExtraMotion(arg0), 0x180000);
        }
        gobjSetMidProc(arg0, func_8035C4C0);
    }
}


extern void *gobjCreateChild(void *, s32 *);

void func_803704DC(s32 a) {
    gobjCreateChild(a, D_80387B94);
}

#define D_801BBCD8 D_801BBCD8__func_80370500
#define func_8001EAD0 func_8001EAD0__func_80370500
#define func_8001EF38 func_8001EF38__func_80370500
#define sndSetParam sndSetParam__func_80370500
#define func_8002FC20 func_8002FC20__func_80370500


typedef struct func_80370500_StructA { u8 pad0[0x24]; struct func_80370500_StructB *unk24; } func_80370500_StructA;
typedef struct func_80370500_StructB { u8 pad0[0x2C]; struct func_80370500_StructPos *unk2C; } func_80370500_StructB;
typedef struct func_80370500_StructPos { u8 pad0[4]; f32 coords[3]; } func_80370500_StructPos;
typedef struct func_80370500_StructC { u8 pad0[0x30]; f32 coords[3]; f32 unk3C; u8 pad2[4]; f32 unk44; } func_80370500_StructC;
typedef struct func_80370500_StructD { u8 pad0[0x2C]; func_80370500_StructC *unk2C; } func_80370500_StructD;
extern f32 func_8001EAD0(s32);
extern s16 func_8001EF38(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern f32 func_8002FC20(f32);
extern func_80370500_StructD *D_801BBCD8;

#undef D_801BBCD8
#undef func_8001EAD0
#undef func_8001EF38
#undef sndSetParam
#undef func_8002FC20
#define D_801BBCD8 D_801BBCD8__func_80370500_1f32ea04
#define func_80011140 func_80011140__func_80370500_1f32ea04
#define func_80011258 func_80011258__func_80370500_1f32ea04
#define func_8001EAD0 func_8001EAD0__func_80370500_1f32ea04
#define func_8001EF38 func_8001EF38__func_80370500_1f32ea04
#define sndSetParam sndSetParam__func_80370500_1f32ea04
#define func_8002FC20 func_8002FC20__func_80370500_1f32ea04
#define func_8036EA80_Vec func_8036EA80_Vec__func_80370500_1f32ea04
#define func_80370500_StructA func_80370500_StructA__func_80370500_1f32ea04
#define func_80370500_StructB func_80370500_StructB__func_80370500_1f32ea04
#define func_80370500_StructC func_80370500_StructC__func_80370500_1f32ea04
#define func_80370500_StructD func_80370500_StructD__func_80370500_1f32ea04
#define func_80370500_StructPos func_80370500_StructPos__func_80370500_1f32ea04
extern s32 func_80011258(s32 *, u16 *);
#define func_80011140(a, b, c, d) func_80011140()
typedef struct func_8036EA80_Vec { s32 x; s32 y; s32 z; } func_8036EA80_Vec;
extern s32 func_80011140(s32, void *, func_8036EA80_Vec, s32);



typedef struct func_80370500_StructA { u8 pad0[0x24]; struct func_80370500_StructB *unk24; } func_80370500_StructA;
typedef struct func_80370500_StructB { u8 pad0[0x2C]; struct func_80370500_StructPos *unk2C; } func_80370500_StructB;
typedef struct func_80370500_StructPos { u8 pad0[4]; f32 coords[3]; } func_80370500_StructPos;
typedef struct func_80370500_StructC { u8 pad0[0x30]; f32 coords[3]; f32 unk3C; u8 pad2[4]; f32 unk44; } func_80370500_StructC;
typedef struct func_80370500_StructD { u8 pad0[0x2C]; func_80370500_StructC *unk2C; } func_80370500_StructD;
extern f32 func_8001EAD0(s32);
extern s16 func_8001EF38(f32, f32);
extern void sndSetParam(s32, s32, s16);
extern f32 func_8002FC20(f32);
extern func_80370500_StructD *D_801BBCD8;

void func_80370500(void *arg0) {
    func_80370500_StructPos *a;
    func_80370500_StructC *b;
    s16 angle;
    f32 d;
    s16 angle2;
    u8 t;
    s32 tmp;

    a = ((func_80370500_StructA *)arg0)->unk24->unk2C;
    b = D_801BBCD8->unk2C;
    {
        f32 dx = a->coords[0] - b->coords[0];
        f32 dy = a->coords[1] - b->coords[1];
        f32 dz = a->coords[2] - b->coords[2];
        d = func_8002FC20(dx * dx + dy * dy + dz * dz);
    }
    if (d < 21.0) {
        t = 0xC8;
    } else {
        tmp = (s32)(39800.0 / (d + 178.0));
        t = (u8)tmp;
        if ((tmp & 0xFF) >= 0xC9) {
            t = 0xC8;
        }
    }
    sndSetParam(0x5C3, 1, t);
    b = D_801BBCD8->unk2C;
    angle = func_8001EF38(a->coords[2] - b->coords[2], a->coords[0] - b->coords[0]);
    b = D_801BBCD8->unk2C;
    angle2 = func_8001EF38(b->unk44 - b->coords[2], b->unk3C - b->coords[0]);
    /* wrap the 16-bit difference into the signed 13-bit range */
    if ((s16)(angle - angle2) & 0x1000) {
        angle = ((s16)(angle - angle2) & 0x1FFF) - 0x2000;
    } else {
        angle = (s16)(angle - angle2) & 0x1FFF;
    }
    sndSetParam(0x5C3, 2, (s16)((u32)((f64)func_8001EAD0(angle) * 63.0 + 64.0) & 0xFF));
}
#undef D_801BBCD8
#undef func_80011140
#undef func_80011258
#undef func_8001EAD0
#undef func_8001EF38
#undef sndSetParam
#undef func_8002FC20
#undef func_8036EA80_Vec
#undef func_80370500_StructA
#undef func_80370500_StructB
#undef func_80370500_StructC
#undef func_80370500_StructD
#undef func_80370500_StructPos
#define D_801BBCD8 D_801BBCD8__func_80370500
#define func_8001EAD0 func_8001EAD0__func_80370500
#define func_8001EF38 func_8001EF38__func_80370500
#define sndSetParam sndSetParam__func_80370500
#define func_8002FC20 func_8002FC20__func_80370500
#undef D_801BBCD8
#undef func_8001EAD0
#undef func_8001EF38
#undef sndSetParam
#undef func_8002FC20

#define func_80370884 func_80370884__func_8037073C
#define func_803709A8 func_803709A8__func_8037073C
extern void func_803709A8();
void func_80370884(void *arg0, s32 arg1);
void func_803709A8(s32 arg0, s32 arg1);

typedef struct func_8037073C_StructS {
    u8 pad0[2];
    s16 unk2;
    u8 pad1[0x30 - 4];
    u32 b0 : 1;
    u32 b1 : 2;
    u32 b3 : 24;
    u32 b27 : 2;
    u32 b29 : 3;
    u8 pad2[0x390 - 0x34];
    u8 unk390;
} func_8037073C_StructS;

extern void func_80372708(void *, void *);
struct func_8037073C_Obj { u8 pad0[0xC]; void *unkC; };
void func_8037073C(arg0, arg1) struct func_8037073C_Obj *arg0; s32 arg1; {
    func_8037073C_StructS *a;
    func_8037073C_StructS *b;

    a = (func_8037073C_StructS *)(arg0->unkC == DA->unkDC ? D_801BC03C : D_801BC3D8);
    b = (func_8037073C_StructS *)(arg0->unkC != DA->unkDC ? D_801BC03C : D_801BC3D8);
    if ((DA->unk1031 >= 0xB && DA->unk1031 != 0xF) || a->unk2 <= 0 || a->b1 != 0 || b->unk2 <= 0 || b->b1 != 0) {
        sndPlay(0x6B8);
        gobjSetMidProc(arg0, func_803709A8);
        return;
    }
    if (a->unk390 == 5 && a->b27 == 2) {
        sndPlay(0x5C3);
        func_80370500(arg0->unkC);
        gobjCollectDobjs(arg0->unkC);
        func_80372708(arg0->unkC, D_8008DA88);
        gobjCollectDobjs(arg0);
        gobjSetMidProc(arg0, func_80370884);
    }
}
#undef func_80370884
#undef func_803709A8

#define func_803709A8 func_803709A8__func_80370884

extern void func_803709A8();

typedef struct func_80370884_Arg0 {
    u8 pad0[0xC];
    void *unkC;
} func_80370884_Arg0;
void func_80370884(void *arg0, s32 arg1) {
    func_8036F898_StructB *a;
    func_8036F898_StructB *b;
    void *p = ((func_80370884_Arg0 *)arg0)->unkC;
    void *d = D_801BBBF0.unkDC;

    a = (d == p) ? (func_8036F898_StructB *)D_801BC03C : (func_8036F898_StructB *)D_801BC3D8;
    b = (d != p) ? (func_8036F898_StructB *)D_801BC03C : (func_8036F898_StructB *)D_801BC3D8;
    if ((D_801BBBF0.unk1031 >= 0xB && D_801BBBF0.unk1031 != 0xF) || a->unk2 <= 0 || a->ko != 0 || b->unk2 <= 0 || b->ko != 0) {
        sndPlay(0x6B8);
        gobjSetMidProc((s32)arg0, func_803709A8);
        return;
    }
    if (a->unk390 != 5 || a->unk33_b3 != 2) {
        sndPlay(0x6B8);
        gobjSetMidProc((s32)arg0, func_8037073C);
        return;
    }
    func_80370500(p);
}
#undef func_803709A8



void func_803709A8(s32 arg0, s32 arg1) {
    s32 *p;
    p = &arg1;
    gobjDestroy(arg0, *p);
}

