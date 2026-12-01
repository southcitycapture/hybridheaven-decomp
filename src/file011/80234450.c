#include "common.h"

extern f64 D_802405A0;
extern s32 D_801BBC2C;
extern s32 D_8023E3BC;
extern s32 D_8023E3C0;
extern s32 D_8024086C;
extern s32 D_80240870;
extern s32 func_80005670();
extern s32 func_80148E80(void);
extern s32 func_80226980(u8);
extern s32 func_80235D48();
extern s32 func_80235EB4();
extern s32 func_8023639C(void *arg0);
extern s32 func_80236A48();
extern s32 func_80236C9C(void);
extern s8 D_801BCC21;
extern s8 D_8023E3A4;
extern s8 D_8023E3B0;
extern s8 func_802242D0(s32);
extern u8 D_80181D78[];
extern u8 D_801842A0[];
extern u8 D_801BBC06[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC25;
extern u8 D_8023E3A0;
extern u8 D_8023E3A8;
extern u8 D_8023E3AC;
extern u8 D_8023E3B4;
extern u8 D_8023E3D8[];
extern u8 D_80240550[];
extern u8 D_80240558[];
extern u8 D_80240560[];
extern u8 D_80240568[];
extern u8 D_80240578[];
extern u8 D_802407E0[];
extern u8 D_802407E8[];
extern u8 D_80240828[];
extern u8 D_8038CD70[];
extern u8 D_8038CE18[];
extern u8 D_8038CEC0[];
extern u8 func_80006214();
extern u8 func_802362B8(void *arg0);
#define func_80238254 func_80238254__decl
extern u8 func_80238254[];
extern void func_800058DC();
extern void func_80006088(s32);
extern void func_8001B204(s32, s16, s16, void *, s32, s32, s32);
extern void func_80020744(s32);
extern void func_800317D0(void *, void *, s32);
extern void func_8013CD04(void *, u8, s32, void *);
extern void func_8013D134(void *);
extern void func_801451C0(s32, s32);
extern void func_80145310(s32, s32, s32);
extern void func_801453CC(s32, s32, s32, s32, s32, s32, s32);
extern void func_80146178(s32, u8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_80146208(s32, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern void func_80147218(void *);
extern void func_80147D60(s32, s32);
extern void func_80235AD4(s32);
extern void func_80235AF8(s32);
extern void func_80235B1C(s32);
extern void func_80235FF8(void *, s32 *, s32);
extern void func_80236408();
extern void func_802364E8(void *, s32);
extern void func_80236BC8(s32);
extern void func_80237250();
extern void func_8023748C();
extern void func_80237694();
extern void func_80237768();
extern void func_80237834();
extern void func_80237880();
extern void func_802378DC();
extern void func_80237B7C();
extern void func_80237EC8();
extern void func_802380EC();
extern void func_80238928();
extern void func_80238E60();
extern void func_80239048();
extern void func_802393F8();
extern void func_802397A8();
extern void func_802398FC();
extern void func_80239A18();
extern void func_80239DFC();
extern void func_8023A09C();
extern void func_8023A154();
extern void func_8023B86C(void);
extern void func_80376CCC();


typedef struct func_80234450_Struct {
    u8 pad[0x8];
    u8 unk8;
    u8 pad2[0x3];
} func_80234450_Struct;

void func_80234450(void) {
    func_80234450_Struct *base;
    s32 var_v0;

    base = (func_80234450_Struct *)D_802407E8;
    for (var_v0 = 0; var_v0 < 5; var_v0 = (var_v0 + 1) & 0xFF) {
        base[var_v0].unk8 = 1;
    }
}

#define func_80237004_Struct func_80237004_Struct__func_8023448C
extern void (*D_80216D10[])(void *, s32);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;


s32 func_8023448C(func_80237004_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6) {
    s8 sp3F;
    u8 sp3E;
    u8 t;

    sp3F = 0;
    sp3E = func_80006214(arg0);
    t = arg2;
    if (arg2 == 2) {
        func_80146208((s32) arg0, &sp3F, 0xE6, (s16) (arg3 + 0x20), arg4 + 0x7A, 0x100, 0x10, 0, 0, 0xFF, 0x220, arg2);
    } else {
        if (arg3 * 0) {
            t = 0;
        }
        if (t == 1) {
            func_80146208((s32) arg0, &sp3F, 0x66, (s16) (arg3 + 0x60), arg4 + 0x7A, 0x80, 0x10, 0, 0, 0xFF, 0x220, arg2);
        }
    }
    func_80145310(arg1[sp3E], arg5, arg6);
    return arg1[sp3E];
}
#undef func_80237004_Struct



s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5) {
    s8 sp3F;
    u8 sp3E;

    sp3F = 0;
    sp3E = func_80006214();
    func_80146208(arg0, &sp3F, 0x26, (s16) (arg3 + 0x6C), arg4 + 0x7A, 0x68, 0x10, 0, 0, 0xFF, 0x220, arg2);
    func_801451C0(arg1[sp3E], arg5);
    return arg1[sp3E];
}


void func_80234664(void) {
}


struct func_8023466C_Struct {
    u8 pad[0xA3];
    s8 unkA3;
    u8 unkA4;
    s8 unkA5;
};


void func_8023466C(struct func_8023466C_Struct *arg0, s32 *arg1) {
    s8 var_s0;

    var_s0 = 0;
    if (arg0->unkA3 > 0) {
        do {
            if (var_s0 == arg0->unkA5) {
                func_801453CC(arg1[var_s0], 0x200, 4, 0xB, 1, 4, 3);
            } else {
                func_80145310(arg1[var_s0], 0xD, 0xD);
            }
            var_s0 += 1;
        } while (var_s0 < arg0->unkA3);
    }
}


typedef struct func_80234724_StructNode {
    u8 pad[0x22];
    u8 unk22;
} func_80234724_StructNode;

typedef struct func_80234724_StructPair {
    func_80234724_StructNode *unk0;
    func_80234724_StructNode *unk4;
} func_80234724_StructPair;

typedef struct func_80234724_StructState {
    u8 pad[0xA0];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
} func_80234724_StructState;

void func_80234724(arg0, arg1, arg2)
struct func_802380EC_Struct *arg0;
s32 arg1;
s8 arg2;
{
    func_80234724_StructPair *pair = (func_80234724_StructPair *)arg1;
    func_80234724_StructState *state = (func_80234724_StructState *)arg0;

    if (state->unkA2 != 0) {
        pair->unk4->unk22 = 0;
        pair->unk0->unk22 = pair->unk4->unk22;
        goto end;
    }
    {
        if (arg2 != -1) {
            if (arg2 != 0) {
                if (arg2 != 1) goto end;
                goto case1;
            }
            goto case0;
        }
        goto caseM1;
        if (arg2 != 1) goto end;
        goto case1;
    case0:
        pair->unk0->unk22 = 1;
        pair->unk4->unk22 = 1;
        goto end;
    caseM1:
        pair->unk0->unk22 = 0;
        pair->unk4->unk22 = 1;
        goto end;
    case1:
        if (state->unkA0 == state->unkA1) {
            pair->unk0->unk22 = 1;
            pair->unk4->unk22 = 0;
        } else {
            pair->unk0->unk22 = 1;
            pair->unk4->unk22 = 1;
        }
    }
end:
    func_80145310((s32)pair->unk0, 1, 3);
    func_80145310((s32)pair->unk4, 1, 3);
}



typedef struct func_80234828_Struct0 {
    u8 pad0[0xA9];
    u8 unkA9;
} func_80234828_Struct0;

typedef struct func_80234828_Struct1 {
    s32 unk0;
    s32 unk4;
} func_80234828_Struct1;

void func_80234828(func_80234828_Struct0 *arg0, func_80234828_Struct1 *arg1) {
    if (arg0->unkA9 & 1) {
        func_80145310(arg1->unk4, 1, 3);
    } else {
        func_80145310(arg1->unk4, 0xF, 2);
    }
    if (arg0->unkA9 & 2) {
        func_80145310(arg1->unk0, 1, 3);
        return;
    }
    func_80145310(arg1->unk0, 0xF, 2);
}


struct func_802348C8_StructPart {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

struct func_802348C8_StructNode {
    u8 pad0[0x30];
    struct func_802348C8_StructPart *unk30;
};

struct func_802348C8_StructArg {
    struct func_802348C8_StructNode *unk0;
    struct func_802348C8_StructNode *unk4;
};

void func_802348C8(struct func_802348C8_StructArg *arg0, s16 arg1, s16 arg2) {
    struct func_802348C8_StructPart *temp_v0;
    struct func_802348C8_StructPart *temp_v1;

    temp_v0 = arg0->unk0->unk30;
    temp_v0->unk0 = (arg1 - (temp_v0->unk4 / 2)) + 0xA0;
    temp_v1 = arg0->unk4->unk30;
    temp_v1->unk0 = (arg2 - (temp_v1->unk4 / 2)) + 0xA0;
}



#define D_80240530 D_80240530__func_80234934
#define D_80240540 D_80240540__func_80234934
#define func_8013C8F0 func_8013C8F0__func_80234934
#define func_8013D16C func_8013D16C__func_80234934
#define func_8037F58C func_8037F58C__func_80234934
extern void (*D_80216D10[])(void *, s32);

typedef struct func_80234934_Ent {
    s16 unk0;
    s16 unk2;
    void *unk4;
    u8 unk8;
    u8 pad[3];
} func_80234934_Ent;

typedef struct func_80234934_Obj {
    u8 pad[0x98];
    s32 unk98;
    u8 pad2[0x6];
    s8 unkA2;
    s8 unkA3;
} func_80234934_Obj;

typedef struct func_80234934_Tgt {
    u8 pad[0x22];
    u8 unk22;
} func_80234934_Tgt;
extern u8 func_8013C8F0(s32, u8);
extern void *func_8013D16C(u8, s32);
extern void func_8037F58C(s32);
extern u8 D_80240530[];
extern u8 D_80240540[];

#define E ((func_80234934_Ent *)D_802407E8 + i)

void func_80234934(func_80234934_Obj *arg0, func_80234934_Tgt **arg1) {
    s16 sp76;
    s32 x;
    s16 y;
    u8 i;
    u8 k;
    s32 h;

    h = arg0->unk98;
    func_8037F58C(h);
    for (i = 0; i < arg0->unkA3; i++) {
        E->unk8 = func_8013C8F0(h, i);
        if (i == 0) {
            E->unk4 = D_80240530;
        } else if (i == 1) {
            E->unk4 = D_80240540;
        } else {
            E->unk4 = func_8013D16C(i - 2, h);
        }
        x = (s16)((arg0->unkA2 * -0x118) + 0xA0);
        y = (arg0->unkA3 * -9) + (i * 0x12) + 0x85;
        E->unk0 = x;
        E->unk2 = y;
        k = func_80006214(arg0);
        func_80146208((s32)arg0, (s8 *)&sp76, 0x26, (s16)x, y, 0x10, 0x10, 0, 0, 0xFF, 0x220, 3);
        arg1[k]->unk22 = 0;
    }
}
#undef E
#undef D_80240530
#undef D_80240540
#undef func_8013C8F0
#undef func_8013D16C
#undef func_8037F58C

#define func_80235394_Struct func_80235394_Struct__func_80234AFC
#define func_8023A1D4 func_8023A1D4__func_80234AFC
#ifndef ARG0_80235394
#endif
typedef struct func_80235394_Struct {
    u8 pad0[0xA2];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
} func_80235394_Struct;
#define ARG0_80235394 ((func_80235394_Struct *)arg0)
extern s32 func_8023A1D4(u8 *arg0);

typedef struct func_80234AFC_Item {
    u8 unk0;
    u8 pad[3];
    s32 ***unk4;
} func_80234AFC_Item;
typedef struct func_80234AFC_Ent {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    u8 unk8;
    u8 pad[3];
} func_80234AFC_Ent;
typedef struct func_80234AFC_Obj {
    u8 pad[0xA1];
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad2[0xC];
    u8 *unkB0;
} func_80234AFC_Obj;
typedef struct func_80234AFC_Tgt {
    u8 pad[0x22];
    u8 unk22;
} func_80234AFC_Tgt;

#define FUNC_80234AFC_E ((func_80234AFC_Ent *)D_802407E8 + i)

#undef ARG0_80235394
#undef FUNC_80234AFC_E
#undef func_80235394_Struct
#undef func_8023A1D4
#define func_80234AFC_Ent func_80234AFC_Ent__func_80234AFC_f1d29dde
#define func_80234AFC_Item func_80234AFC_Item__func_80234AFC_f1d29dde
#define func_80234AFC_Obj func_80234AFC_Obj__func_80234AFC_f1d29dde
#define func_80234AFC_Tgt func_80234AFC_Tgt__func_80234AFC_f1d29dde
#define func_80235394_Struct func_80235394_Struct__func_80234AFC_f1d29dde
#define func_8023A1D4 func_8023A1D4__func_80234AFC_f1d29dde
#define ARG0_80235394 ((func_80235394_Struct *)arg0)
#ifndef ARG0_80235394
#endif
typedef struct func_80235394_Struct {
    u8 pad0[0xA2];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
} func_80235394_Struct;
#define ARG0_80235394 ((func_80235394_Struct *)arg0)
typedef struct func_80234AFC_Obj {
    u8 pad[0xA1];
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad2[0xC];
    u8 *unkB0;
} func_80234AFC_Obj;
typedef struct func_80234AFC_Tgt {
    u8 pad[0x22];
    u8 unk22;
} func_80234AFC_Tgt;
s32 func_8023A1D4(u8 *arg0);


typedef struct func_80234AFC_Item {
    u8 unk0;
    u8 pad[3];
    s32 ***unk4;
} func_80234AFC_Item;
typedef struct func_80234AFC_Ent {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    u8 unk8;
    u8 pad[3];
} func_80234AFC_Ent;

#define FUNC_80234AFC_E ((func_80234AFC_Ent *)D_802407E8 + i)

void func_80234AFC(func_80234AFC_Obj *arg0, func_80234AFC_Tgt **arg1) {
    s8 h;
    s8 r;
    s8 sp7D;
    u8 i;
    u8 k;
    s16 y;
    s32 x;
    func_80234AFC_Item *base;
    func_80234AFC_Item *it;

    sp7D = 0;
    base = (func_80234AFC_Item *)(arg0->unkB0 + 4);
    for (i = 0; i < arg0->unkA3; i++) {
        k = arg0->unkA1 * 5 + i - 5;
        it = (func_80234AFC_Item *)((u8 *)base + (k << 3));
        FUNC_80234AFC_E->unk4 = (s32)**it->unk4;
        FUNC_80234AFC_E->unk8 = it->unk0;
        h = func_8023A1D4((u8 *)**it->unk4) / 2;
        x = (s16)(arg0->unkA2 * -0x118 + 0xA0);
        y = arg0->unkA3 * -9 + i * 0x12 + 0x85;
        r = func_80006214(arg0);
        FUNC_80234AFC_E->unk0 = x;
        FUNC_80234AFC_E->unk2 = y;
        func_80146208((s32)arg0, &sp7D, 0x26, (s16)x, y, h * 8, 0x10, 0, 0, 0xFF, 0x220, 3);
        arg1[r]->unk22 = 0;
    }
}
#undef FUNC_80234AFC_E
#undef ARG0_80235394
#undef func_80234AFC_Ent
#undef func_80234AFC_Item
#undef func_80234AFC_Obj
#undef func_80234AFC_Tgt
#undef func_80235394_Struct
#undef func_8023A1D4
#define ARG0_80235394 ((func_80235394_Struct *)arg0)
#define FUNC_80234AFC_E ((func_80234AFC_Ent *)D_802407E8 + i)
#define func_80235394_Struct func_80235394_Struct__func_80234AFC
#define func_8023A1D4 func_8023A1D4__func_80234AFC
#undef FUNC_80234AFC_E
#undef ARG0_80235394
#undef func_80235394_Struct
#undef func_8023A1D4


struct func_80237004_Struct;

typedef struct func_80234CE8_StructInner {
    u8 pad[0x33];
    s8 unk33 : 1;
    u8 pad2[4];
    u32 unk38;
} func_80234CE8_StructInner;

s32 func_80234CE8(struct func_80237004_Struct *arg0) {
    u8 var_v1;
    func_80234CE8_StructInner *temp_v0;

    temp_v0 = *(func_80234CE8_StructInner **)((u8 *)arg0 + 0x98);
    var_v1 = 0;
    if ((temp_v0->unk38 >> 31) == 0) {
        var_v1 = 2;
    }
    if ((((u8 *)arg0)[0xA8] != 0) && !temp_v0->unk33) {
        var_v1 = (var_v1 | 1) & 0xFF;
    }
    return var_v1;
}


struct func_80234D2C_StructPart {
    u8 pad[4];
    s16 unk4;
    s16 unk6;
};

struct func_80234D2C_StructArg {
    u8 pad0[0x98];
    struct func_80234D2C_StructPart *unk98;
    u8 pad1[0x5];
    s8 unkA1;
    u8 pad2[0x7];
    u8 unkA9;
};

s32 func_80234D2C(struct func_80234D2C_StructArg *arg0) {
    struct func_80234D2C_StructPart *temp_v0;

    temp_v0 = arg0->unk98;
    if ((temp_v0->unk6 == temp_v0->unk4) && (arg0->unkA1 >= 0) && (arg0->unkA9 & 1)) {
        return 1;
    }
    return 0;
}


typedef struct func_80234D70_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} func_80234D70_Struct;

typedef struct func_80234D70_Struct2 {
    u8 pad[0x10];
    s32 unk10;
} func_80234D70_Struct2;

void func_80234D70(func_80234D70_Struct *arg0, func_80234D70_Struct2 *arg1) {
    s32 var_v0;

    var_v0 = arg0->unkA9;
    if (!(var_v0 & 1)) {
        func_80145310(arg1->unk10, 8, 9);
        var_v0 = arg0->unkA9;
    }
    if (!(var_v0 & 2)) {
        func_80145310((s32)arg1, 8, 9);
    }
}



typedef struct func_80234DD4_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} func_80234DD4_Struct;

typedef struct func_80234DD4_Struct1 {
    u8 pad[0x10];
    s32 unk10;
} func_80234DD4_Struct1;

void func_80234DD4(func_80234DD4_Struct *arg0, func_80234DD4_Struct1 *arg1) {
    s32 var_v0;

    var_v0 = arg0->unkA9;
    if (!(var_v0 & 1)) {
        func_801451C0(arg1->unk10, 2);
        var_v0 = arg0->unkA9;
    }
    if (!(var_v0 & 2)) {
        func_801451C0((s32)arg1, 2);
    }
}


struct func_80234E30_Struct {
    u8 pad[0xA3];
    s8 unkA3;
};

struct func_80234E30_Node {
    u8 pad[0x10];
    struct func_80234E30_Node *unk10;
};


void func_80234E30(struct func_80234E30_Struct *arg0, struct func_80234E30_Node *arg1) {
    s32 var_s0;
    s8 var_v0;

    var_v0 = arg0->unkA3;
    var_s0 = 0;
    if (var_v0 > 0) {
        do {
            if (D_802407E8[var_s0 * 0xC + 8] == 0) {
                func_80145310((s32)arg1, 2, 0xE);
                var_v0 = arg0->unkA3;
            }
            var_s0 = (var_s0 + 1) & 0xFF;
            arg1 = arg1->unk10;
        } while (var_s0 < var_v0);
    }
}


void func_80234ECC(void) {
}

#define D_8023448C D_8023448C__func_80234ED4
#define D_802345B0 D_802345B0__func_80234ED4
#define D_8023E400 D_8023E400__func_80234ED4
#define D_80240864 D_80240864__func_80234ED4
#define D_80240868 D_80240868__func_80234ED4
#define func_80234450 func_80234450__func_80234ED4
#define func_802348C8 func_802348C8__func_80234ED4
#define func_802348C8_StructArg func_802348C8_StructArg__func_80234ED4
#define func_802348C8_StructNode func_802348C8_StructNode__func_80234ED4
#define func_802348C8_StructPart func_802348C8_StructPart__func_80234ED4
#define func_80234934 func_80234934__func_80234ED4
#define func_80234934_Obj func_80234934_Obj__func_80234ED4
#define func_80234934_Tgt func_80234934_Tgt__func_80234ED4
#define func_80234AFC func_80234AFC__func_80234ED4
#define func_80234AFC_Obj func_80234AFC_Obj__func_80234ED4
#define func_80234AFC_Tgt func_80234AFC_Tgt__func_80234ED4
#define func_80234D70 func_80234D70__func_80234ED4
#define func_80234D70_Struct func_80234D70_Struct__func_80234ED4
#define func_80234D70_Struct2 func_80234D70_Struct2__func_80234ED4
#define func_80234DD4 func_80234DD4__func_80234ED4
#define func_80234DD4_Struct func_80234DD4_Struct__func_80234ED4
#define func_80234DD4_Struct1 func_80234DD4_Struct1__func_80234ED4
#define func_80234E30 func_80234E30__func_80234ED4
#define func_80234E30_Node func_80234E30_Node__func_80234ED4
#define func_80234E30_Struct func_80234E30_Struct__func_80234ED4
#define func_80235FF8_P func_80235FF8_P__func_80234ED4
#define func_80235FF8_S func_80235FF8_S__func_80234ED4
#define func_80235FF8_StructP func_80235FF8_StructP__func_80234ED4
#define func_80235FF8_StructS func_80235FF8_StructS__func_80234ED4
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_8023448C(void *, s32 *, s32, s16, s32, s32, s32);
struct func_802348C8_StructPart {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};
struct func_802348C8_StructNode {
    u8 pad0[0x30];
    struct func_802348C8_StructPart *unk30;
};
extern struct func_802348C8_StructNode **D_80240864;
extern struct func_802348C8_StructNode **D_80240868;
void func_80234450(void);
struct func_802348C8_StructArg {
    struct func_802348C8_StructNode *unk0;
    struct func_802348C8_StructNode *unk4;
};
void func_802348C8(struct func_802348C8_StructArg *arg0, s16 arg1, s16 arg2);
typedef struct func_80234934_Obj {
    u8 pad[0x98];
    s32 unk98;
    u8 pad2[0x6];
    s8 unkA2;
    s8 unkA3;
} func_80234934_Obj;
typedef struct func_80234934_Tgt {
    u8 pad[0x22];
    u8 unk22;
} func_80234934_Tgt;
void func_80234934(func_80234934_Obj *arg0, func_80234934_Tgt **arg1);
typedef struct func_80234AFC_Obj {
    u8 pad[0xA1];
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad2[0xC];
    u8 *unkB0;
} func_80234AFC_Obj;
typedef struct func_80234AFC_Tgt {
    u8 pad[0x22];
    u8 unk22;
} func_80234AFC_Tgt;
void func_80234AFC(func_80234AFC_Obj *arg0, func_80234AFC_Tgt **arg1);
typedef struct func_80234D70_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} func_80234D70_Struct;
typedef struct func_80234D70_Struct2 {
    u8 pad[0x10];
    s32 unk10;
} func_80234D70_Struct2;
void func_80234D70(func_80234D70_Struct *arg0, func_80234D70_Struct2 *arg1);
typedef struct func_80234DD4_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} func_80234DD4_Struct;
typedef struct func_80234DD4_Struct1 {
    u8 pad[0x10];
    s32 unk10;
} func_80234DD4_Struct1;
void func_80234DD4(func_80234DD4_Struct *arg0, func_80234DD4_Struct1 *arg1);
struct func_80234E30_Node {
    u8 pad[0x10];
    struct func_80234E30_Node *unk10;
};
struct func_80234E30_Struct {
    u8 pad[0xA3];
    s8 unkA3;
};
void func_80234E30(struct func_80234E30_Struct *arg0, struct func_80234E30_Node *arg1);


typedef struct func_80234ED4_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    s8 unkA3;
} func_80234ED4_Struct;

extern u8 D_8023E400[];
extern void D_802345B0(void *, s32 *, s32, s16, s32, s32);

void func_80234ED4(func_80234ED4_Struct *arg0, s32 *arg1, u8 *arg2, u8 arg3, u8 arg4) {
    s8 i;
    s8 sp5E;
    s8 sp5D;
    s16 x;
    s16 y;

    x = arg0->unkA2 * -0x118;
    y = (arg0->unkA3 * -9) + 9;
    func_80234450();
    sp5E = func_80006214(arg0);
    switch (arg4) {
    case 1:
        x -= 0x46;
        sp5D = func_80006214(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x + i * 0x8C, 0, 1, 7);
        }
        func_80234D70((void *)arg0, (void *)arg1[sp5D]);
        sp5D = func_80006214(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_802345B0(arg0, arg1, arg2[i], x + i * 0x8C, 0, 1);
        }
        func_80234DD4((void *)arg0, (void *)arg1[sp5D]);
        break;
    case 2:
        sp5D = func_80006214(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x, y + i * 0x12, 8, 9);
        }
        func_80234AFC((void *)arg0, (void *)arg1);
        func_80234E30((void *)arg0, (void *)arg1[sp5D]);
        break;
    case 0:
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x, y + i * 0x12, 8, 9);
        }
        for (i = 0; i < arg0->unkA3; i++) {
            D_802345B0(arg0, arg1, arg2[i], x, y + i * 0x12, 2);
        }
        break;
    case 3:
        sp5D = func_80006214(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x, y + i * 0x12, 8, 9);
        }
        func_80234934((void *)arg0, (void *)arg1);
        func_80234E30((void *)arg0, (void *)arg1[sp5D]);
        break;
    }
    D_80240864 = (void *)(sp5E + arg1);
    D_80240868 = (void *)((arg0->unkA3 + sp5E) + arg1);
    if (arg4 == 1) {
        func_802348C8((void *)arg1, -0xB, 0xC);
        return;
    }
    if (arg4 == 2 || arg4 == 3) {
        func_802348C8((void *)arg1, -0x78, 0x78);
        return;
    }
    func_802348C8((void *)arg1, -0x50, 0x50);
}
#undef D_8023448C
#undef D_802345B0
#undef D_8023E400
#undef D_80240864
#undef D_80240868
#undef func_80234450
#undef func_802348C8
#undef func_802348C8_StructArg
#undef func_802348C8_StructNode
#undef func_802348C8_StructPart
#undef func_80234934
#undef func_80234934_Obj
#undef func_80234934_Tgt
#undef func_80234AFC
#undef func_80234AFC_Obj
#undef func_80234AFC_Tgt
#undef func_80234D70
#undef func_80234D70_Struct
#undef func_80234D70_Struct2
#undef func_80234DD4
#undef func_80234DD4_Struct
#undef func_80234DD4_Struct1
#undef func_80234E30
#undef func_80234E30_Node
#undef func_80234E30_Struct
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS




typedef struct func_80235394_Entry {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} func_80235394_Entry;

typedef struct func_80235394_Struct {
    u8 pad0[0xA2];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
} func_80235394_Struct;

#define ARG0_80235394 ((func_80235394_Struct *)arg0)

struct func_802380EC_Struct;
extern struct func_802348C8_StructNode **D_80240864;
extern struct func_802348C8_StructNode **D_80240868;

void func_80235394(struct func_802380EC_Struct *arg0, s32 arg1, s32 arg2) {
    s16 x;
    s16 b;
    s16 mid;
    s16 off;
    s16 step;
    s16 pos;
    s8 i;
    s8 r;
    s32 stride;
    s16 half;

    x = D_80240864[0]->unk30->unk0;
    half = D_80240864[0]->unk30->unk4 / 2;
    if (ARG0_80235394->unkA3 == 1) {
        b = D_80240864[0]->unk30->unk0;
    } else {
        b = D_80240864[1]->unk30->unk0;
    }
    mid = (x + b) / 2 + half;
    off = x + half - mid;
    if (mid == 160) {
        for (i = 0; i < ARG0_80235394->unkA4; i++) {
            func_80006088(((s32 *)D_8024086C)[i]);
            func_80006088(((s32 *)D_80240870)[i]);
        }
        ARG0_80235394->unkA4 = ARG0_80235394->unkA3;
        r = func_80006214(arg0);
        D_8024086C = (r - ARG0_80235394->unkA4 * 2) * 4 + arg1;
        D_80240870 = (r - ARG0_80235394->unkA4) * 4 + arg1;
        ARG0_80235394->unkA2 = 0;
        func_800317D0(D_802407E8, D_80240828, 60);
        return;
    }
    func_80147D60(10, mid);
    step = (160 - mid) / 3;
    if ((step < 0 ? -step : step) < 10) {
        step = step / (step < 0 ? -step : step) * 10;
    }
    stride = 12;
    for (i = 0; i < ARG0_80235394->unkA4; i++) {
        ((struct func_802348C8_StructNode **)D_8024086C)[i]->unk30->unk0 += step;
        ((struct func_802348C8_StructNode **)D_80240870)[i]->unk30->unk0 += step;
        if ((u8)arg2 & 1) {
            ((func_80235394_Entry *)(D_80240828 + i * stride))->unk0 += step;
            func_8001B204((u8)(i + 5), ((func_80235394_Entry *)(D_80240828 + i * stride))->unk0 + 1000,
                          ((func_80235394_Entry *)(D_80240828 + i * stride))->unk2, D_80240550, 0x82, 4,
                          ((func_80235394_Entry *)(D_80240828 + i * stride))->unk4);
        }
    }
    i = 0;
    stride = 12;
    if (ARG0_80235394->unkA3 > 0) {
        pos = mid + step;
        do {
            D_80240864[i]->unk30->unk0 += step;
            D_80240868[i]->unk30->unk0 += step;
            if (pos >= 0x97 && pos < 0xAA) {
                if (i == 1) {
                    off *= -1;
                }
                D_80240864[i]->unk30->unk0 = off - half + 160;
                D_80240868[i]->unk30->unk0 = off - D_80240868[i]->unk30->unk4 / 2 + 160;
                if ((u8)arg2 & 2) {
                    ((func_80235394_Entry *)(D_802407E8 + i * stride))->unk0 = 160 - step;
                }
            }
            if ((u8)arg2 & 2) {
                ((func_80235394_Entry *)(D_802407E8 + i * stride))->unk0 += step;
                func_8001B204((u8)i, ((func_80235394_Entry *)(D_802407E8 + i * stride))->unk0 + 1000,
                              ((func_80235394_Entry *)(D_802407E8 + i * stride))->unk2, D_80240558, 0x82, 4,
                              ((func_80235394_Entry *)(D_802407E8 + i * stride))->unk4);
            }
            i++;
        } while (i < ARG0_80235394->unkA3);
    }
}



extern u8 D_801BBBF0[];

struct func_802358A0_Struct {
    u8 pad[0xA1];
    s8 unkA1;
    u8 pad2[2];
    s8 unkA4;
    s8 unkA5;
};
struct func_802358A0_Ent {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    u8 unk8;
    u8 pad[3];
};

void func_802358A0(struct func_802358A0_Struct *arg0) {
    s8 i;
    s32 off;
    struct func_802358A0_Ent *e;
    struct func_802358A0_Ent *e2;

    for (i = 0; i < arg0->unkA4; i++) {
        if (i == arg0->unkA5) {
            off = i * 4;
            func_801451C0(*(s32 *)(D_80240870 + off), 1);
            func_80145310(*(s32 *)(D_8024086C + off), 1, 7);
            if (func_80234D2C((void *)arg0) != 0) {
                func_801453CC(*(s32 *)(D_8024086C + off), 0, *((u8 *)&D_801BBBF0 + 0x1030), 1, 0x1B, 7, 0x1B);
            }
            if (arg0->unkA1 > 0) {
                e = (struct func_802358A0_Ent *)D_802407E8 + i;
                func_8001B204(i & 0xFF, e->unk0 + 0x3E8, e->unk2, D_80240560, 0xFF, 4, e->unk4);
            }
        } else {
            off = i * 4;
            e2 = (struct func_802358A0_Ent *)D_802407E8 + i;
            if (e2->unk8 == 0) {
                func_80145310(*(s32 *)(D_8024086C + off), 2, 0xE);
            } else {
                func_801451C0(*(s32 *)(D_80240870 + off), 2);
                func_80145310(*(s32 *)(D_8024086C + off), 8, 9);
                if (arg0->unkA1 > 0) {
                    e2 = (struct func_802358A0_Ent *)D_802407E8 + i;
                    func_8001B204(i & 0xFF, e2->unk0 + 0x3E8, e2->unk2, D_80240568, 0x82, 4, e2->unk4);
                }
            }
        }
    }
}


void func_80235AD4(s32 arg0) {
    func_80145310(arg0, 1, 3);
}


void func_80235AF8(s32 arg0) {
    func_80145310(arg0, 2, 4);
}


void func_80235B1C(s32 arg0) {
    func_80145310(arg0, 2, 14);
}

#define func_80235AD4 func_80235AD4__func_80235B40
#define func_80235AF8 func_80235AF8__func_80235B40

typedef struct func_80235B40_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} func_80235B40_Struct;

extern void func_80235AD4(s32);
extern void func_80235AF8(s32);

void func_80235B40(func_80235B40_Struct *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s8 var_s1;

    var_s1 = 0;
    if (arg0->unkA4 > 0) {
        do {
            if (var_s1 == arg0->unkA5) {
                temp_s0 = var_s1 * 4;
                func_801451C0(*(s32 *)(D_80240870 + temp_s0), 1);
                func_80235AD4(*(s32 *)(D_8024086C + temp_s0));
            } else {
                temp_s0_2 = var_s1 * 4;
                func_801451C0(*(s32 *)(D_80240870 + temp_s0_2), 2);
                func_80235AF8(*(s32 *)(D_8024086C + temp_s0_2));
            }
            var_s1 += 1;
        } while (var_s1 < arg0->unkA4);
    }
}
#undef func_80235AD4
#undef func_80235AF8

#define func_80235B1C func_80235B1C__func_80235C1C

typedef struct func_80235C1C_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} func_80235C1C_Struct;

extern void func_80235B1C(s32);

void func_80235C1C(func_80235C1C_Struct *arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s8 var_s1;

    var_s1 = 0;
    if (arg0->unkA4 > 0) {
        do {
            if (var_s1 == arg0->unkA5) {
                temp_s0 = var_s1 * 4;
                func_801451C0(*(s32 *)(D_80240870 + temp_s0), 1);
                func_80235AD4(*(s32 *)(D_8024086C + temp_s0));
            } else if (D_802407E0[var_s1] != 0) {
                temp_s0_2 = var_s1 * 4;
                func_801451C0(*(s32 *)(D_80240870 + temp_s0_2), 2);
                func_80235B1C(*(s32 *)(D_8024086C + temp_s0_2));
            } else {
                temp_s0_3 = var_s1 * 4;
                func_801451C0(*(s32 *)(D_80240870 + temp_s0_3), 2);
                func_80235AF8(*(s32 *)(D_8024086C + temp_s0_3));
            }
            var_s1 += 1;
        } while (var_s1 < arg0->unkA4);
    }
}
#undef func_80235B1C


typedef struct func_80235D48_Inner {
    u8 pad[0xC];
    u16 unkC;
} func_80235D48_Inner;

typedef struct func_80235D48_Struct {
    u8 pad[0x94];
    func_80235D48_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} func_80235D48_Struct;

s32 func_80235D48(arg0)
func_80235D48_Struct *arg0;
{
    func_80235D48_Inner *inner;
    s8 a3 = 0;
    s8 a2 = 0;
    s32 v;
    extern void func_802358A0();
    inner = arg0->unk94;
    v = inner->unkC;
    if (v & 0x800) {
        a3 = 1;
        if (arg0->unkA5 > 0) {
            a2 = -1;
        }
    } else if (v & 0x400) {
        a3 = 1;
        if (arg0->unkA5 < arg0->unkA4 - 1) {
            a2 = 1;
        }
    }
    if (a2 != 0) {
        func_80020744(0x300);
    }
    arg0->unkA5 = arg0->unkA5 + a2;
    func_802358A0(arg0);
    return a3;
}


typedef struct func_80235E00_Struct {
    u8 pad[0xA5];
    s8 unkA5;
} func_80235E00_Struct;

#define func_80234450_Struct func_80234450_Struct__func_80235E00
#define func_80235E00_Struct func_80235E00_Struct__func_80235E00
typedef struct func_80234450_Struct {
    u8 pad[0x8];
    u8 unk8;
    u8 pad2[0x3];
} func_80234450_Struct;
typedef struct func_80235E00_Struct {
    u8 pad[0xA5];
    s8 unkA5;
} func_80235E00_Struct;


/* Search downward from entry arg1 for one with a nonzero unk8 and select it.
   Keep the loop opening on the function brace's line: IDO's output order depends on it. */
void func_80235E00(func_80235E00_Struct *arg0, s8 arg1)
{   while (1) {
        if (((func_80234450_Struct *)D_802407E8)[arg1].unk8 > 0) {
            arg0->unkA5 = arg1;
            return;
        }
        if (arg1 <= 0) {
            return;
        }
        arg1--;
    }
}
#undef func_80234450_Struct
#undef func_80235E00_Struct



struct func_80235E54_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
};

#define func_80234450_Struct func_80234450_Struct__func_80235E54
#define func_80235E54_Struct func_80235E54_Struct__func_80235E54
typedef struct func_80234450_Struct {
    u8 pad[0x8];
    u8 unk8;
    u8 pad2[0x3];
} func_80234450_Struct;
struct func_80235E54_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
};


void func_80235E54(struct func_80235E54_Struct *arg0, s8 arg1) {
    if (((func_80234450_Struct *) D_802407E8)[arg1].unk8 > 0) {
        arg0->unkA5 = arg1;
    } else if (arg1 < arg0->unkA4 - 1) {
        func_80235E54(arg0, arg1 + 1);
    }
}
#undef func_80234450_Struct
#undef func_80235E54_Struct

#define func_802358A0 func_802358A0__func_80235EB4
#define func_80235E00 func_80235E00__func_80235EB4
typedef struct func_80235EB4_Inner { u8 pad[0xC]; u16 unkC; } func_80235EB4_Inner;
typedef struct func_80235EB4_Struct {
    u8 pad[0x94];
    func_80235EB4_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} func_80235EB4_Struct;
extern void func_80235E00(func_80235EB4_Struct *, s8);
extern void func_802358A0(func_80235EB4_Struct *);

#undef func_802358A0
#undef func_80235E00
#define func_80234450_Struct func_80234450_Struct__func_80235EB4_cf68006e
#define func_802358A0 func_802358A0__func_80235EB4_cf68006e
#define func_802358A0_Struct func_802358A0_Struct__func_80235EB4_cf68006e
#define func_80235E00 func_80235E00__func_80235EB4_cf68006e
#define func_80235E00_Struct func_80235E00_Struct__func_80235EB4_cf68006e
#define func_80235E54 func_80235E54__func_80235EB4_cf68006e
#define func_80235E54_Struct func_80235E54_Struct__func_80235EB4_cf68006e
#define func_80235EB4_Inner func_80235EB4_Inner__func_80235EB4_cf68006e
#define func_80235EB4_Struct func_80235EB4_Struct__func_80235EB4_cf68006e
typedef struct func_80234450_Struct {
    u8 pad[0x8];
    u8 unk8;
    u8 pad2[0x3];
} func_80234450_Struct;
struct func_802358A0_Struct {
    u8 pad[0xA1];
    s8 unkA1;
    u8 pad2[2];
    s8 unkA4;
    s8 unkA5;
};
void func_802358A0(struct func_802358A0_Struct *arg0);
typedef struct func_80235E00_Struct {
    u8 pad[0xA5];
    s8 unkA5;
} func_80235E00_Struct;
void func_80235E00(func_80235E00_Struct *arg0, s8 arg1);
struct func_80235E54_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
};
void func_80235E54(struct func_80235E54_Struct *arg0, s8 arg1);
typedef struct func_80235EB4_Inner { u8 pad[0xC]; u16 unkC; } func_80235EB4_Inner;
typedef struct func_80235EB4_Struct {
    u8 pad[0x94];
    func_80235EB4_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} func_80235EB4_Struct;


s32 func_80235EB4(func_80235EB4_Struct *arg0) {
    func_80235EB4_Inner *p;

    p = arg0->unk94;
    {
        s8 sp1B;
        u8 i;
        s8 sp19;
        s32 f;
        sp1B = 0;
        if (((func_80234450_Struct *)D_802407E8)[arg0->unkA5].unk8 == 0) {
            for (i = 0; i < arg0->unkA4; i++) {
                if (((func_80234450_Struct *)D_802407E8)[i].unk8 > 0) {
                    arg0->unkA5 = i;
                    break;
                }
                arg0->unkA5 = arg0->unkA4;
            }
        }
        sp19 = arg0->unkA5;
        f = p->unkC;
        if (f & 0x800) {
            sp1B = 1;
            if (arg0->unkA5 > 0) {
                func_80235E00((func_80235E00_Struct *)arg0, arg0->unkA5 - 1);
            }
        } else if (f & 0x400) {
            sp1B = 1;
            if (arg0->unkA5 < arg0->unkA4 - 1) {
                func_80235E54((struct func_80235E54_Struct *)arg0, arg0->unkA5 + 1);
            }
        }
        if (sp19 != arg0->unkA5) {
            func_80020744(0x300);
        }
        func_802358A0((struct func_802358A0_Struct *)arg0);
        return sp1B;
    }
}
#undef func_80234450_Struct
#undef func_802358A0
#undef func_802358A0_Struct
#undef func_80235E00
#undef func_80235E00_Struct
#undef func_80235E54
#undef func_80235E54_Struct
#undef func_80235EB4_Inner
#undef func_80235EB4_Struct
#define func_802358A0 func_802358A0__func_80235EB4
#define func_80235E00 func_80235E00__func_80235EB4
#undef func_802358A0
#undef func_80235E00

#define D_8023448C D_8023448C__func_80235FF8
#define D_80240874 D_80240874__func_80235FF8
#define D_80240878 D_80240878__func_80235FF8
#define D_8024087C D_8024087C__func_80235FF8
#define func_80147174 func_80147174__func_80235FF8
#define func_802345B0 func_802345B0__func_80235FF8
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);


typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
typedef struct func_80235FF8_StructA { u8 pad[0xAC]; u16 unkAC; } func_80235FF8_A;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void func_80147174(s32);
extern func_80235FF8_S *D_8023448C(void *, s32 *, s32, s16, s32, s32, s32);

void func_80235FF8(a0, arg1, arg2)
    void *a0;
    s32 *arg1;
    u8 arg2;
{
    s16 sy, sx;
    s32 pad1, pad2;
    s16 a, b;

    sx = D_80240874->unk30->x + D_80240874->unk30->w / 2 - 0xA0;
    sy = D_80240874->unk30->y + D_80240874->unk30->h / 2 - 0x82;
    a = (-0x50 - sx) / 3;
    b = (-0x41 - sy) / 3;
    D_80240874->unk30->x = D_80240874->unk30->x + a;
    D_80240878->unk30->x = D_80240874->unk30->x;
    D_80240874->unk30->y = D_80240874->unk30->y + b;
    sx += (sy += b, a);
    D_80240878->unk30->y = D_80240874->unk30->y;
    func_80006088((s32)D_80240878);
    func_80006088((s32)D_80240874);
    if (((func_80235FF8_A *)a0)->unkAC % 2 == 1) {
        if ((a < 0 ? -a : a) >= 3 || (b < 0 ? -b : b) >= 3) {
            D_8023448C(a0, arg1, 1, sx, sy, 1, 3);
            func_802345B0((s32)a0, arg1, arg2, sx, sy, 1);
        }
    }
    if (D_8024087C->unk10 != 0) {
        func_80147174(D_8024087C->unk10);
    }
    D_80240874 = D_8023448C(a0, arg1, 1, sx, sy, 1, 3);
    D_80240878 = (func_80235FF8_S *)func_802345B0((s32)a0, arg1, arg2, sx, sy, 1);
}
#undef D_8023448C
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef func_80147174
#undef func_802345B0


u8 func_802362B8(void *arg0) {
    u8 spC[10];
    s32 var_v1;
    u8 var_v0;

    var_v0 = ((u8 *) arg0)[0xA7];
    for (var_v1 = 1; var_v1 < 0xA; var_v1 = (var_v1 + 1) & 0xFF) {
        if ((s32) var_v0 < 5) {
            spC[var_v1] = var_v0;
            var_v0 = 0;
        } else {
            var_v0 = (var_v0 - 5) & 0xFF;
            spC[var_v1] = 5;
        }
    }
    return spC[(s8) ((u8 *) arg0)[0xA1]];
}


struct func_80236320_Struct98 {
    u8 pad[6];
    s16 unk6;
};

struct func_80236320_Struct {
    u8 pad[0x98];
    struct func_80236320_Struct98 *unk98;
};

s32 func_80236320(struct func_80236320_Struct *arg0) {
    struct func_80236320_Struct98 *temp_v0;
    s32 ret;

    temp_v0 = arg0->unk98;
    ret = 0;
    if (temp_v0->unk6 >= 0xC8) {
        return 1;
    }
    return ret;
}


struct func_80236348_StructNode {
    u8 pad0[0x30];
    u32 unk30;
};

struct func_80236348_StructArg {
    u8 pad0[0x98];
    struct func_80236348_StructNode *unk98;
};

s32 func_80236348(struct func_80236348_StructArg *arg0) {
    struct func_80236348_StructNode *node;

    node = arg0->unk98;
    if (((u32) (node->unk30 << 0xB) >> 0x1E) != 0) {
        return 1;
    }
    return 0;
}


struct func_80236374_StructInner {
    u8 pad[0x38];
    s32 unk38;
};

struct func_80236374_StructArg {
    u8 pad[0x98];
    struct func_80236374_StructInner *unk98;
};

s32 func_80236374(struct func_80236374_StructArg *arg0) {
    struct func_80236374_StructInner *temp_v0;

    temp_v0 = arg0->unk98;
    if (((u32) temp_v0->unk38 >> 0x1F) != 0) {
        return 1;
    }
    return 0;
}



typedef struct func_8023639C_StructInner {
    u8 pad[0x30];
    u32 unk30;
} func_8023639C_StructInner;

typedef struct func_8023639C_Struct {
    u8 pad[0x9C];
    func_8023639C_StructInner *unk9C;
} func_8023639C_Struct;

s32 func_8023639C(void *arg0) {
    func_8023639C_StructInner *p;
    p = ((func_8023639C_Struct *)arg0)->unk9C;
    if ((p->unk30 << 11) >> 30) {
        return 1;
    }
    return 0;
}

void func_802363C8(void) {
}

void func_802363D0(void) {
}



s32 func_802363D8(void) {
    if (D_8023E3A0 != 0) {
        return 0;
    }
    D_8023E3A0 = 1;
    return 1;
}


typedef struct func_80236408_StructPair {
    u8 unk0;
    u8 unk1;
} func_80236408_StructPair;

typedef struct func_80236408_Struct {
    u8 pad[0xA3];
    s8 unkA3;
} func_80236408_Struct;

extern func_80236408_StructPair D_8023E4E8;
#define func_80234ED4 func_80234ED4__decl1147
extern void func_80234ED4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);

void func_80236408(func_80236408_Struct *arg0, s32 arg1) {
    func_80236408_StructPair sp24 = D_8023E4E8;

    arg0->unkA3 = 2;
    func_80234ED4(arg0, arg1, &sp24, 0, 1);
}
#undef func_80234ED4


typedef struct func_8023644C_Struct {
    u8 data[2];
} func_8023644C_Struct;

typedef struct func_8023644C_StructArg {
    u8 pad[0xA3];
    s8 unkA3;
} func_8023644C_StructArg;

extern func_8023644C_Struct D_8023E4EC;

void func_8023644C(func_8023644C_StructArg *arg0, s32 arg1) {
    func_8023644C_Struct sp24 = D_8023E4EC;

    arg0->unkA3 = 2;
    func_80234ED4(arg0, arg1, &sp24, 0, 0);
}


typedef struct func_8023648C_Struct {
    u8 pad[0xA3];
    s8 unkA3;
} func_8023648C_Struct;

typedef struct func_8023648C_Struct3 {
    u8 unk0;
    u8 unk1;
    u8 unk2;
} func_8023648C_Struct3;

extern func_8023648C_Struct3 D_8023E4F0;

void func_8023648C(func_8023648C_Struct *arg0, s32 arg1) {
    func_8023648C_Struct3 sp24;

    sp24 = D_8023E4F0;
    if ((s32) D_8023E3AC >= 2) {
        arg0->unkA3 = 3;
    } else {
        arg0->unkA3 = 2;
    }
    func_80234ED4(arg0, arg1, &sp24, 0, 0);
}


struct func_802364E8_Struct { u8 b[5]; };
extern struct func_802364E8_Struct D_8023E4F4;

void func_802364E8(void *arg0, s32 arg1) {
    struct func_802364E8_Struct sp;

    sp = D_8023E4F4;
    if (func_80236374(arg0) != 0) {
        ((struct func_8023466C_Struct *)arg0)->unkA3 = 1;
        func_80234ED4(arg0, arg1, &sp.b[4], 0, 0);
        return;
    }
    if (func_8023639C(arg0) != 0) {
        ((struct func_8023466C_Struct *)arg0)->unkA3 = 2;
        func_80234ED4(arg0, arg1, &sp.b[3], 0, 0);
        return;
    }
    if (func_80236320(arg0) != 0) {
        ((struct func_8023466C_Struct *)arg0)->unkA3 = 3;
        func_80234ED4(arg0, arg1, &sp, 0, 0);
        return;
    }
    ((struct func_8023466C_Struct *)arg0)->unkA3 = 2;
    func_80234ED4(arg0, arg1, &sp, 0, 0);
}

#define func_802362B8 func_802362B8__func_802365E0
u8 func_802362B8(void *arg0);

typedef struct func_802365E0_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 pad1[0x3];
    u8 unkA7;
    u8 pad2[0x2];
    u8 unkAA;
    u8 pad3[0x5];
    void *unkB0;
} func_802365E0_Struct;

void func_802365E0(func_802365E0_Struct *arg0, s32 arg1) {
    arg0->unkAA = 2;
    arg0->unkB0 = D_8038CD70;
    arg0->unkA7 = D_8038CD70[0];
    arg0->unkA3 = func_802362B8(arg0);
    func_80234ED4(arg0, arg1, 0, 1, 2);
}
#undef func_802362B8

#define func_802362B8 func_802362B8__func_80236640
u8 func_802362B8(void *arg0);

typedef struct func_80236640_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 pad1[0x3];
    u8 unkA7;
    u8 pad2[0x2];
    u8 unkAA;
    u8 pad3[0x5];
    void *unkB0;
} func_80236640_Struct;

void func_80236640(func_80236640_Struct *arg0, s32 arg1) {
    arg0->unkAA = 3;
    arg0->unkB0 = D_8038CE18;
    arg0->unkA7 = D_8038CE18[0];
    arg0->unkA3 = func_802362B8(arg0);
    func_80234ED4(arg0, arg1, 0, 1, 2);
}
#undef func_802362B8

#define func_802362B8 func_802362B8__func_802366A0
u8 func_802362B8(void *arg0);

typedef struct func_802366A0_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 pad1[0x3];
    u8 unkA7;
    u8 pad2[0x2];
    u8 unkAA;
    u8 pad3[0x5];
    void *unkB0;
} func_802366A0_Struct;

void func_802366A0(func_802366A0_Struct *arg0, s32 arg1) {
    arg0->unkAA = 4;
    arg0->unkB0 = D_8038CEC0;
    arg0->unkA7 = D_8038CEC0[0];
    arg0->unkA3 = func_802362B8(arg0);
    func_80234ED4(arg0, arg1, 0, 1, 2);
}
#undef func_802362B8


typedef struct func_80236700_StructData {
    u8 bytes[2];
} func_80236700_StructData;

extern func_80236700_StructData D_8023E4FC;

void func_80236700(struct func_802380EC_Struct *arg0, s32 arg1) {
    func_80236700_StructData sp24;

    sp24 = D_8023E4FC;
    ((u8 *)arg0)[0xA1] = 0;
    ((s8 *)arg0)[0xA3] = 2;
    func_80234ED4(arg0, arg1, &sp24, 0, 0);
}



s32 func_80236744(s32 arg0) {
    if (D_8023E3BC == 0) {
        D_8023E3BC = func_80005670(arg0, D_8023E3D8);
        return 1;
    }
    return 0;
}

#define func_802378DC func_802378DC__func_80236788
#define func_80237EC8 func_80237EC8__func_80236788
#define func_802380EC func_802380EC__func_80236788
#define func_80238928 func_80238928__func_80236788
#define func_802398FC func_802398FC__func_80236788
extern s32 D_8023E3B8;

struct func_80236788_Part {
    u8 pad[0x38];
    u32 unk38;
};
struct func_80236788_Struct {
    u8 pad0[0x1C];
    void *unk1C;
    u8 pad20[0x78];
    struct func_80236788_Part *unk98;
    u8 pad9C[6];
    s8 unkA2;
    u8 padA3[2];
    s8 unkA5;
    u8 padA6[4];
    u8 unkAA;
};
extern void func_80237EC8();
extern void func_802380EC();
extern void func_802398FC();
extern void func_80238928();
extern void func_802378DC();
#define G ((struct func_80236788_Struct *)D_8023E3B8)

u8 func_80236788(void) {
    struct func_80236788_Part *a2;

    if (G != NULL) {
        a2 = G->unk98;
        if (G->unk1C == (void *)func_80237250) {
            return 1;
        }
        if (D_8023E3A8 == 1) {
            return 8;
        }
        if ((G->unk1C == (void *)func_80238E60) || (G->unk1C == (void *)func_80238928)) {
            if (G->unkA2 == 0) {
                return 0xA;
            }
            if (func_80236348((void *)G) != 0) {
                if (G->unkA5 == 0) {
                    return 0xB;
                }
                if (G->unkA5 == 1) {
                    return 0xD;
                }
            }
            if ((a2->unk38 >> 31) != 0) {
                if (G->unkA5 == 0) {
                    return 0xF;
                }
                if (G->unkA5 == 1) {
                    return 0x10;
                }
                if (G->unkA5 == 2) {
                    return 0xE;
                }
            }
            if (G->unkA5 == 0) {
                return 0xC;
            }
            if (G->unkA5 == 1) {
                return 0xD;
            }
            if (G->unkA5 == 2) {
                return 0xB;
            }
        }
        if (G->unk1C == (void *)func_8023748C) {
            if (G->unkA5 == 0) {
                return 6;
            }
            if (G->unkA5 == 1) {
                return 7;
            }
        }
        if (G->unk1C == (void *)func_802378DC) {
            if (func_80236374((void *)G) != 0) {
                return 4;
            }
            if (func_8023639C(G) != 0) {
                if (G->unkA5 == 0) {
                    return 3;
                }
                if (G->unkA5 == 1) {
                    return 4;
                }
            }
            if (G->unkA5 == 0) {
                return 2;
            }
            if (G->unkA5 == 1) {
                return 3;
            }
            if (G->unkA5 == 2) {
                return 5;
            }
        }
        if (G->unk1C == (void *)func_80237B7C) {
            return G->unkAA;
        }
        if (G->unk1C == (void *)func_80237EC8) {
            if (G->unkA5 == 0) {
                return 8;
            }
            if (G->unkA5 == 1) {
                return 9;
            }
        }
        if (G->unk1C == (void *)func_802380EC) {
            return 9;
        }
        if ((G->unk1C == (void *)func_802397A8) || (G->unk1C == (void *)func_802398FC) || (G->unk1C == (void *)func_80239048) || (G->unk1C == (void *)func_802393F8)) {
            return 0xB;
        }
    }
    return 0;
}
#undef func_802378DC
#undef func_80237EC8
#undef func_802380EC
#undef func_80238928
#undef func_802398FC


void func_80236A3C(void) {
    D_8023E3B0 = 0;
}

#define D_801BBC1C D_801BBC1C__func_80236A48
#define D_8023E500 D_8023E500__func_80236A48
#define D_8023E508 D_8023E508__func_80236A48
#define D_8023E510 D_8023E510__func_80236A48
#define func_80126A0C func_80126A0C__func_80236A48

typedef struct func_80236A48_StructA { u16 v[3]; } func_80236A48_StructA;
typedef struct func_80236A48_StructB { u16 v[4]; } func_80236A48_StructB;
extern func_80236A48_StructA D_8023E500;
extern func_80236A48_StructB D_8023E508;
extern func_80236A48_StructB D_8023E510;
extern u16 D_801BBC1C;
extern s32 func_80126A0C(s32, u16, s32);

#define func_80236A48_CUR (*(u8 *)&D_8023E3B0)

s32 func_80236A48(s32 arg0) {
    func_80236A48_StructA a = D_8023E500;
    func_80236A48_StructB b = D_8023E508;
    func_80236A48_StructB c = D_8023E510;
    u16 *p;
    u8 n;
    u8 i;
    s32 cur;

    if (D_801BBC1C == 0xA || D_801BBC1C == 0xB) {
        p = c.v;
        n = 4;
    } else if (func_80236C9C() != 0) {
        p = b.v;
        n = 4;
    } else {
        p = a.v;
        n = 3;
    }
    for (i = 0; i < n; i++) {
        cur = func_80236A48_CUR;
        if (cur == i) {
            func_80236A48_CUR += func_80126A0C(arg0, p[cur], 0);
        }
    }
    if (func_80236A48_CUR >= n) {
        func_80236A48_CUR = 0xFF;
        return 1;
    }
    return 0;
}

#undef func_80236A48_CUR
#undef D_801BBC1C
#undef D_8023E500
#undef D_8023E508
#undef D_8023E510
#undef func_80126A0C

extern void (*D_80216D10[])(void *, s32);


s32 func_80236BA4(void) {
    if (D_8023E3B4 != 0) {
        return 1;
    }
    return 0;
}

#define D_8023E3B4 D_8023E3B4__func_80236BC8

extern s8 D_8023E3B4;

void func_80236BC8(s32 arg0) {
    s32 *p = &arg0;
    D_8023E3B4 = arg0;
}
#undef D_8023E3B4


typedef struct func_80236BD8_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} func_80236BD8_Struct;

s32 func_8012C4D0(s32, func_80236BD8_Struct, s32); /* extern */
extern func_80236BD8_Struct D_8023E3EC;

s32 func_80236BD8(void) {
    if (D_8023E3C0 == 0) {
        D_8023E3C0 = func_8012C4D0(D_801BBC2C, D_8023E3EC, 3);
        return 1;
    }
    return 0;
}



s32 func_80236C60(void) {
    if (D_8023E3C0 != 0) {
        func_800058DC(D_8023E3C0, func_80237880);
        return 1;
    }
    return 0;
}



s32 func_80236C9C(void) {
    if (D_801BBC06[4] != 0) {
        return 1;
    }
    return 0;
}

#define D_801BCC20 D_801BCC20__func_80236CC0
#define func_80002364 func_80002364__func_80236CC0
#define func_8001F74C func_8001F74C__func_80236CC0
#define func_80116E80 func_80116E80__func_80236CC0
#define func_80147598 func_80147598__func_80236CC0
#define func_8022ABD8 func_8022ABD8__func_80236CC0
#define func_802363D8 func_802363D8__func_80236CC0
#define func_80237004 func_80237004__func_80236CC0
#define func_80237004_Struct func_80237004_Struct__func_80236CC0
#define func_802387D4 func_802387D4__func_80236CC0
#define func_802387D4_Struct0 func_802387D4_Struct0__func_80236CC0
#define func_802387D4_Struct1 func_802387D4_Struct1__func_80236CC0
#define func_80239E80 func_80239E80__func_80236CC0
#define func_80239E80_Struct func_80239E80_Struct__func_80236CC0
#define func_80239E80_StructQ func_80239E80_StructQ__func_80236CC0
#define func_80239E80_StructR func_80239E80_StructR__func_80236CC0
#define func_8023A09C func_8023A09C__func_80236CC0
#define func_8023A09C_Struct func_8023A09C_Struct__func_80236CC0
#define func_8023A09C_StructInner func_8023A09C_StructInner__func_80236CC0
#define func_8023A0EC func_8023A0EC__func_80236CC0
#define func_8023A0EC_Inner func_8023A0EC_Inner__func_80236CC0
#define func_8023A0EC_Struct func_8023A0EC_Struct__func_80236CC0
#define func_8023B704 func_8023B704__func_80236CC0
#define func_80376B2C func_80376B2C__func_80236CC0
extern u8 D_801BCC20;
s32 func_802363D8(void);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
void func_80237004(func_80237004_Struct *arg0, s32 *arg1);
struct func_802387D4_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct func_802387D4_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct func_802387D4_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
void func_802387D4(struct func_802387D4_Struct0 *arg0, s32 *arg1);
typedef struct func_80239E80_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} func_80239E80_StructQ;
typedef struct func_80239E80_StructR {
    u8 pad[0x74];
    u8 unk74;
} func_80239E80_StructR;
typedef struct func_80239E80_Struct {
    u8 pad[0x90];
    func_80239E80_StructR *unk90;
    u8 pad2[0x4];
    func_80239E80_StructQ *unk98;
} func_80239E80_Struct;
void func_80239E80(func_80239E80_Struct *arg0, s32 arg1);
typedef struct func_8023A09C_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} func_8023A09C_StructInner;
typedef struct func_8023A09C_Struct {
    u8 pad[0x98];
    func_8023A09C_StructInner *unk98;
} func_8023A09C_Struct;
void func_8023A09C(func_8023A09C_Struct *arg0, s32 arg1);
typedef struct func_8023A0EC_Inner {
    u8 pad[0x74];
    u8 unk74;
} func_8023A0EC_Inner;
typedef struct func_8023A0EC_Struct {
    u8 pad[0x90];
    func_8023A0EC_Inner *unk90;
} func_8023A0EC_Struct;
void func_8023A0EC(func_8023A0EC_Struct *arg0, s32 arg1);


typedef struct func_80236CC0_StructR {
    u8 pad[0x74];
    u8 unk74;
} func_80236CC0_StructR;

typedef struct func_80236CC0_StructQ {
    u8 pad[0x30];
    union {
        struct {
            u32 a : 3;
            u32 m : 4;
            u32 r : 25;
        } w;
        struct {
            u16 x : 13;
            u16 low : 3;
        } h;
        struct {
            u8 b30;
            u8 hi31 : 1;
            u8 r31 : 7;
            u8 b32;
            u8 hi33 : 1;
            u8 r33 : 7;
        } b;
        struct {
            u8 b30;
            u8 b31;
        } c;
        struct {
            u8 b30;
            s8 b31;
        } d;
        struct {
            u8 b30;
            s8 sign : 1;
            u8 rest : 7;
        } e;
    } u;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
} func_80236CC0_StructQ;

typedef struct func_80236CC0_Struct {
    u8 pad[0x90];
    func_80236CC0_StructR *unk90;
    u8 pad94[4];
    func_80236CC0_StructQ *unk98;
    func_80236CC0_StructQ *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3[9];
    u16 unkAC;
    u8 padAE[2];
    u8 *unkB0;
} func_80236CC0_Struct;
extern void func_80002364(s32, s32, s32, u8);
extern void func_8001F74C();
extern void func_80116E80(s32);
extern s32 func_80147598(void);
extern void func_8022ABD8();
extern void func_80376B2C(void *);
extern void func_8023B704();
extern void func_80239A5C();

#undef D_801BCC20
#undef func_80002364
#undef func_8001F74C
#undef func_80116E80
#undef func_80147598
#undef func_8022ABD8
#undef func_802363D8
#undef func_80237004
#undef func_80237004_Struct
#undef func_802387D4
#undef func_802387D4_Struct0
#undef func_802387D4_Struct1
#undef func_80239E80
#undef func_80239E80_Struct
#undef func_80239E80_StructQ
#undef func_80239E80_StructR
#undef func_8023A09C
#undef func_8023A09C_Struct
#undef func_8023A09C_StructInner
#undef func_8023A0EC
#undef func_8023A0EC_Inner
#undef func_8023A0EC_Struct
#undef func_8023B704
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__func_80236CC0_51793d90
#define func_80002364 func_80002364__func_80236CC0_51793d90
#define func_8001F74C func_8001F74C__func_80236CC0_51793d90
#define func_80116E80 func_80116E80__func_80236CC0_51793d90
#define func_80147598 func_80147598__func_80236CC0_51793d90
#define func_8022ABD8 func_8022ABD8__func_80236CC0_51793d90
#define func_802363D8 func_802363D8__func_80236CC0_51793d90
#define func_80236CC0_Struct func_80236CC0_Struct__func_80236CC0_51793d90
#define func_80236CC0_StructQ func_80236CC0_StructQ__func_80236CC0_51793d90
#define func_80236CC0_StructR func_80236CC0_StructR__func_80236CC0_51793d90
#define func_80237004 func_80237004__func_80236CC0_51793d90
#define func_80237004_Struct func_80237004_Struct__func_80236CC0_51793d90
#define func_802387D4 func_802387D4__func_80236CC0_51793d90
#define func_802387D4_Struct0 func_802387D4_Struct0__func_80236CC0_51793d90
#define func_802387D4_Struct1 func_802387D4_Struct1__func_80236CC0_51793d90
#define func_80239E80 func_80239E80__func_80236CC0_51793d90
#define func_80239E80_Struct func_80239E80_Struct__func_80236CC0_51793d90
#define func_80239E80_StructQ func_80239E80_StructQ__func_80236CC0_51793d90
#define func_80239E80_StructR func_80239E80_StructR__func_80236CC0_51793d90
#define func_8023A09C func_8023A09C__func_80236CC0_51793d90
#define func_8023A09C_Struct func_8023A09C_Struct__func_80236CC0_51793d90
#define func_8023A09C_StructInner func_8023A09C_StructInner__func_80236CC0_51793d90
#define func_8023A0EC func_8023A0EC__func_80236CC0_51793d90
#define func_8023A0EC_Inner func_8023A0EC_Inner__func_80236CC0_51793d90
#define func_8023A0EC_Struct func_8023A0EC_Struct__func_80236CC0_51793d90
#define func_8023B704 func_8023B704__func_80236CC0_51793d90
#define func_80376B2C func_80376B2C__func_80236CC0_51793d90
extern u8 D_801BCC20;
s32 func_802363D8(void);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
void func_80237004(func_80237004_Struct *arg0, s32 *arg1);
struct func_802387D4_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct func_802387D4_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct func_802387D4_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
void func_802387D4(struct func_802387D4_Struct0 *arg0, s32 *arg1);
typedef struct func_80239E80_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} func_80239E80_StructQ;
typedef struct func_80239E80_StructR {
    u8 pad[0x74];
    u8 unk74;
} func_80239E80_StructR;
typedef struct func_80239E80_Struct {
    u8 pad[0x90];
    func_80239E80_StructR *unk90;
    u8 pad2[0x4];
    func_80239E80_StructQ *unk98;
} func_80239E80_Struct;
void func_80239E80(func_80239E80_Struct *arg0, s32 arg1);
typedef struct func_8023A09C_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} func_8023A09C_StructInner;
typedef struct func_8023A09C_Struct {
    u8 pad[0x98];
    func_8023A09C_StructInner *unk98;
} func_8023A09C_Struct;
void func_8023A09C(func_8023A09C_Struct *arg0, s32 arg1);
typedef struct func_8023A0EC_Inner {
    u8 pad[0x74];
    u8 unk74;
} func_8023A0EC_Inner;
typedef struct func_8023A0EC_Struct {
    u8 pad[0x90];
    func_8023A0EC_Inner *unk90;
} func_8023A0EC_Struct;
void func_8023A0EC(func_8023A0EC_Struct *arg0, s32 arg1);


typedef struct func_80236CC0_StructR {
    u8 pad[0x74];
    u8 unk74;
} func_80236CC0_StructR;

typedef struct func_80236CC0_StructQ {
    u8 pad[0x30];
    union {
        struct {
            u32 a : 3;
            u32 m : 4;
            u32 r : 25;
        } w;
        struct {
            u16 x : 13;
            u16 low : 3;
        } h;
        struct {
            u8 b30;
            u8 hi31 : 1;
            u8 r31 : 7;
            u8 b32;
            u8 hi33 : 1;
            u8 r33 : 7;
        } b;
        struct {
            u8 b30;
            u8 b31;
        } c;
        struct {
            u8 b30;
            s8 b31;
        } d;
        struct {
            u8 b30;
            s8 sign : 1;
            u8 rest : 7;
        } e;
    } u;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
} func_80236CC0_StructQ;

typedef struct func_80236CC0_Struct {
    u8 pad[0x90];
    func_80236CC0_StructR *unk90;
    u8 pad94[4];
    func_80236CC0_StructQ *unk98;
    func_80236CC0_StructQ *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3[9];
    u16 unkAC;
    u8 padAE[2];
    u8 *unkB0;
} func_80236CC0_Struct;
extern void func_80002364(s32, s32, s32, u8);
extern void func_8001F74C();
extern void func_80116E80(s32);
extern s32 func_80147598(void);
extern void func_8022ABD8();
extern void func_80376B2C(void *);
extern void func_8023B704();
extern void func_80239A5C();

#undef D_801BCC20
#undef func_80002364
#undef func_8001F74C
#undef func_80116E80
#undef func_80147598
#undef func_8022ABD8
#undef func_802363D8
#undef func_80236CC0_Struct
#undef func_80236CC0_StructQ
#undef func_80236CC0_StructR
#undef func_80237004
#undef func_80237004_Struct
#undef func_802387D4
#undef func_802387D4_Struct0
#undef func_802387D4_Struct1
#undef func_80239E80
#undef func_80239E80_Struct
#undef func_80239E80_StructQ
#undef func_80239E80_StructR
#undef func_8023A09C
#undef func_8023A0EC
#undef func_8023A0EC_Inner
#undef func_8023A0EC_Struct
#undef func_8023B704
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__func_80236CC0_94920227
#define func_80002364 func_80002364__func_80236CC0_94920227
#define func_8001F74C func_8001F74C__func_80236CC0_94920227
#define func_80116E80 func_80116E80__func_80236CC0_94920227
#define func_80147598 func_80147598__func_80236CC0_94920227
#define func_8022ABD8 func_8022ABD8__func_80236CC0_94920227
#define func_802363D8 func_802363D8__func_80236CC0_94920227
#define func_80236CC0_Struct func_80236CC0_Struct__func_80236CC0_94920227
#define func_80236CC0_StructQ func_80236CC0_StructQ__func_80236CC0_94920227
#define func_80236CC0_StructR func_80236CC0_StructR__func_80236CC0_94920227
#define func_80237004 func_80237004__func_80236CC0_94920227
#define func_80237004_Struct func_80237004_Struct__func_80236CC0_94920227
#define func_802387D4 func_802387D4__func_80236CC0_94920227
#define func_802387D4_Struct0 func_802387D4_Struct0__func_80236CC0_94920227
#define func_802387D4_Struct1 func_802387D4_Struct1__func_80236CC0_94920227
#define func_80239E80 func_80239E80__func_80236CC0_94920227
#define func_80239E80_Struct func_80239E80_Struct__func_80236CC0_94920227
#define func_80239E80_StructQ func_80239E80_StructQ__func_80236CC0_94920227
#define func_80239E80_StructR func_80239E80_StructR__func_80236CC0_94920227
#define func_8023A09C func_8023A09C__func_80236CC0_94920227
#define func_8023A0EC func_8023A0EC__func_80236CC0_94920227
#define func_8023A0EC_Inner func_8023A0EC_Inner__func_80236CC0_94920227
#define func_8023A0EC_Struct func_8023A0EC_Struct__func_80236CC0_94920227
#define func_8023B704 func_8023B704__func_80236CC0_94920227
#define func_80376B2C func_80376B2C__func_80236CC0_94920227
extern u8 D_801BCC20;
extern void func_80002364(s32, s32, s32, u8);
extern void func_80116E80(s32);
s32 func_802363D8(void);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
void func_80237004(func_80237004_Struct *arg0, s32 *arg1);
struct func_802387D4_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct func_802387D4_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct func_802387D4_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
void func_802387D4(struct func_802387D4_Struct0 *arg0, s32 *arg1);
extern void func_80239A5C();
typedef struct func_80239E80_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} func_80239E80_StructQ;
typedef struct func_80239E80_StructR {
    u8 pad[0x74];
    u8 unk74;
} func_80239E80_StructR;
typedef struct func_80239E80_Struct {
    u8 pad[0x90];
    func_80239E80_StructR *unk90;
    u8 pad2[0x4];
    func_80239E80_StructQ *unk98;
} func_80239E80_Struct;
void func_80239E80(func_80239E80_Struct *arg0, s32 arg1);
extern void func_8023A09C();
typedef struct func_8023A0EC_Inner {
    u8 pad[0x74];
    u8 unk74;
} func_8023A0EC_Inner;
typedef struct func_8023A0EC_Struct {
    u8 pad[0x90];
    func_8023A0EC_Inner *unk90;
} func_8023A0EC_Struct;
void func_8023A0EC(struct func_8023A0EC_Struct *arg0, s32 arg1);
extern void func_80376B2C(void *);


typedef struct func_80236CC0_StructR {
    u8 pad[0x74];
    u8 unk74;
} func_80236CC0_StructR;

typedef struct func_80236CC0_StructQ {
    u8 pad[0x30];
    union {
        struct {
            u32 a : 3;
            u32 m : 4;
            u32 r : 25;
        } w;
        struct {
            u16 x : 13;
            u16 low : 3;
        } h;
        struct {
            u8 b30;
            u8 hi31 : 1;
            u8 r31 : 7;
            u8 b32;
            u8 hi33 : 1;
            u8 r33 : 7;
        } b;
        struct {
            u8 b30;
            u8 b31;
        } c;
        struct {
            u8 b30;
            s8 b31;
        } d;
        struct {
            u8 b30;
            s8 sign : 1;
            u8 rest : 7;
        } e;
    } u;
    u8 pad34[0x2D8 - 0x34];
    u8 unk2D8;
} func_80236CC0_StructQ;

typedef struct func_80236CC0_Struct {
    u8 pad[0x90];
    func_80236CC0_StructR *unk90;
    u8 pad94[4];
    func_80236CC0_StructQ *unk98;
    func_80236CC0_StructQ *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3[9];
    u16 unkAC;
    u8 padAE[2];
    u8 *unkB0;
} func_80236CC0_Struct;
extern void func_8001F74C();
extern s32 func_80147598(void);
extern void func_8022ABD8();
extern void func_8023B704();

void func_80236CC0(func_80236CC0_Struct *arg0, s32 arg1) {
    func_80236CC0_StructQ *sp2C;
    func_80236CC0_StructQ *sp28;
    func_80236CC0_StructR *sp24;
    s32 v;
    u32 a;
    s32 hi;

    sp2C = arg0->unk98;
    sp28 = arg0->unk9C;
    sp24 = arg0->unk90;
    func_8001F74C(arg0);
    arg0->unkAC = 0;
    v = sp2C->u.h.low;
    a = v & 2;
    if (a != 0 && (sp24->unk74 == 0 || sp24->unk74 == 1U || sp24->unk74 == 2)) {
        if (func_802363D8() != 0) {
            func_80002364(0x0F000000, 8, 2, D_801BCC20);
            func_80116E80(0x10);
            func_80376B2C(sp2C);
            D_8023E3B8 = (s32)arg0;
            *(s32 *)(D_801BBBF0 + 0x720) = 0;
            *(s32 *)(D_801BBBF0 + 0xABC) = 0;
            func_80020744(0x275);
            if (func_80147598() != 0) {
                D_801BBC06[4] = 0;
                func_800058DC(arg0, func_8023B704);
                return;
            }
            if (func_80236C9C() != 0) {
                func_800058DC(arg0, func_8023B704);
                return;
            }
            func_800058DC(arg0, func_80237004);
        }
        return;
    }
    if (v & 4) {
        hi = sp28->u.b.hi31;
        if (hi != 0 && (sp24->unk74 == 0 || sp24->unk74 == 1U || sp24->unk74 == 2)) {
            if (sp28->unk2D8 == 0xB
                || (s32)sp2C->u.w.m == 1 || (s32)sp2C->u.w.m == 4
                || sp2C->u.b.hi33 == 1) {
                sp2C->unk2D8 = 0x14;
                func_800058DC(arg0, func_8023A09C);
            } else if (hi != 0) {
                arg0->unkB0 = D_8038CD70;
                arg0->unkA2 = 0;
                func_80020744(0x277);
                func_800058DC(arg0, func_802387D4);
            } else if (!sp28->u.h.low) {
                sp2C->u.c.b31 &= ~7;
                func_800058DC(arg0, func_8023A0EC);
            }
            D_8023E3B8 = (s32)arg0;
            return;
        }
    }
    if (a != 0 && (u16)sp24->unk74 == 3) {
        arg0->unkAC = 0x20;
        func_800058DC(arg0, func_80239E80);
        return;
    }
    if (sp28->u.e.sign != 0) {
        if (sp28->unk2D8 == 0xB
            || (s32)sp2C->u.w.m == 1 || (s32)sp2C->u.w.m == 4
            || sp2C->u.b.hi33 == 1) {
            sp2C->unk2D8 = 0x14;
            func_800058DC(arg0, func_8023A09C);
        } else {
            func_8022ABD8(arg0, sp2C);
            arg0->unkAC = 0x20;
            func_800058DC(arg0, func_80239A5C);
        }
    } else if (!sp28->u.h.low) {
        sp2C->u.c.b31 &= ~7;
        func_800058DC(arg0, func_8023A0EC);
    }
}
#undef D_801BCC20
#undef func_80002364
#undef func_8001F74C
#undef func_80116E80
#undef func_80147598
#undef func_8022ABD8
#undef func_802363D8
#undef func_80236CC0_Struct
#undef func_80236CC0_StructQ
#undef func_80236CC0_StructR
#undef func_80237004
#undef func_80237004_Struct
#undef func_802387D4
#undef func_802387D4_Struct0
#undef func_802387D4_Struct1
#undef func_80239E80
#undef func_80239E80_Struct
#undef func_80239E80_StructQ
#undef func_80239E80_StructR
#undef func_8023A09C
#undef func_8023A0EC
#undef func_8023A0EC_Inner
#undef func_8023A0EC_Struct
#undef func_8023B704
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__func_80236CC0_51793d90
#define func_80002364 func_80002364__func_80236CC0_51793d90
#define func_8001F74C func_8001F74C__func_80236CC0_51793d90
#define func_80116E80 func_80116E80__func_80236CC0_51793d90
#define func_80147598 func_80147598__func_80236CC0_51793d90
#define func_8022ABD8 func_8022ABD8__func_80236CC0_51793d90
#define func_802363D8 func_802363D8__func_80236CC0_51793d90
#define func_80236CC0_Struct func_80236CC0_Struct__func_80236CC0_51793d90
#define func_80236CC0_StructQ func_80236CC0_StructQ__func_80236CC0_51793d90
#define func_80236CC0_StructR func_80236CC0_StructR__func_80236CC0_51793d90
#define func_80237004 func_80237004__func_80236CC0_51793d90
#define func_80237004_Struct func_80237004_Struct__func_80236CC0_51793d90
#define func_802387D4 func_802387D4__func_80236CC0_51793d90
#define func_802387D4_Struct0 func_802387D4_Struct0__func_80236CC0_51793d90
#define func_802387D4_Struct1 func_802387D4_Struct1__func_80236CC0_51793d90
#define func_80239E80 func_80239E80__func_80236CC0_51793d90
#define func_80239E80_Struct func_80239E80_Struct__func_80236CC0_51793d90
#define func_80239E80_StructQ func_80239E80_StructQ__func_80236CC0_51793d90
#define func_80239E80_StructR func_80239E80_StructR__func_80236CC0_51793d90
#define func_8023A09C func_8023A09C__func_80236CC0_51793d90
#define func_8023A0EC func_8023A0EC__func_80236CC0_51793d90
#define func_8023A0EC_Inner func_8023A0EC_Inner__func_80236CC0_51793d90
#define func_8023A0EC_Struct func_8023A0EC_Struct__func_80236CC0_51793d90
#define func_8023B704 func_8023B704__func_80236CC0_51793d90
#define func_80376B2C func_80376B2C__func_80236CC0_51793d90
#undef D_801BCC20
#undef func_80002364
#undef func_8001F74C
#undef func_80116E80
#undef func_80147598
#undef func_8022ABD8
#undef func_802363D8
#undef func_80236CC0_Struct
#undef func_80236CC0_StructQ
#undef func_80236CC0_StructR
#undef func_80237004
#undef func_80237004_Struct
#undef func_802387D4
#undef func_802387D4_Struct0
#undef func_802387D4_Struct1
#undef func_80239E80
#undef func_80239E80_Struct
#undef func_80239E80_StructQ
#undef func_80239E80_StructR
#undef func_8023A09C
#undef func_8023A09C_Struct
#undef func_8023A09C_StructInner
#undef func_8023A0EC
#undef func_8023A0EC_Inner
#undef func_8023A0EC_Struct
#undef func_8023B704
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__func_80236CC0
#define func_80002364 func_80002364__func_80236CC0
#define func_8001F74C func_8001F74C__func_80236CC0
#define func_80116E80 func_80116E80__func_80236CC0
#define func_80147598 func_80147598__func_80236CC0
#define func_8022ABD8 func_8022ABD8__func_80236CC0
#define func_802363D8 func_802363D8__func_80236CC0
#define func_80237004 func_80237004__func_80236CC0
#define func_80237004_Struct func_80237004_Struct__func_80236CC0
#define func_802387D4 func_802387D4__func_80236CC0
#define func_802387D4_Struct0 func_802387D4_Struct0__func_80236CC0
#define func_802387D4_Struct1 func_802387D4_Struct1__func_80236CC0
#define func_80239E80 func_80239E80__func_80236CC0
#define func_80239E80_Struct func_80239E80_Struct__func_80236CC0
#define func_80239E80_StructQ func_80239E80_StructQ__func_80236CC0
#define func_80239E80_StructR func_80239E80_StructR__func_80236CC0
#define func_8023A09C func_8023A09C__func_80236CC0
#define func_8023A09C_Struct func_8023A09C_Struct__func_80236CC0
#define func_8023A09C_StructInner func_8023A09C_StructInner__func_80236CC0
#define func_8023A0EC func_8023A0EC__func_80236CC0
#define func_8023A0EC_Inner func_8023A0EC_Inner__func_80236CC0
#define func_8023A0EC_Struct func_8023A0EC_Struct__func_80236CC0
#define func_8023B704 func_8023B704__func_80236CC0
#define func_80376B2C func_80376B2C__func_80236CC0
#undef D_801BCC20
#undef func_80002364
#undef func_8001F74C
#undef func_80116E80
#undef func_80147598
#undef func_8022ABD8
#undef func_802363D8
#undef func_80237004
#undef func_80237004_Struct
#undef func_802387D4
#undef func_802387D4_Struct0
#undef func_802387D4_Struct1
#undef func_80239E80
#undef func_80239E80_Struct
#undef func_80239E80_StructQ
#undef func_80239E80_StructR
#undef func_8023A09C
#undef func_8023A09C_Struct
#undef func_8023A09C_StructInner
#undef func_8023A0EC
#undef func_8023A0EC_Inner
#undef func_8023A0EC_Struct
#undef func_8023B704
#undef func_80376B2C

#define D_801BBBF0 D_801BBBF0__func_80237004
#define func_80234CE8 func_80234CE8__func_80237004

typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;

extern s32 func_80234CE8(func_80237004_Struct *);
#define func_8023448C func_8023448C__decl1817
extern void func_8023448C(func_80237004_Struct *, s32 *, s32, s16, s32, s32, s32);
extern struct func_802387D4_Glob D_801BBBF0;

#undef D_801BBBF0
#undef func_8023448C
#undef func_80234CE8
#define func_80234450 func_80234450__func_80237004_cd1bb248
#define func_8023448C func_8023448C__func_80237004_cd1bb248
#define func_802345B0 func_802345B0__func_80237004_cd1bb248
#define func_80234828 func_80234828__func_80237004_cd1bb248
#define func_80234828_Struct0 func_80234828_Struct0__func_80237004_cd1bb248
#define func_80234828_Struct1 func_80234828_Struct1__func_80237004_cd1bb248
#define func_80234CE8 func_80234CE8__func_80237004_cd1bb248
#define func_80234D70 func_80234D70__func_80237004_cd1bb248
#define func_80234D70_Struct func_80234D70_Struct__func_80237004_cd1bb248
#define func_80234D70_Struct2 func_80234D70_Struct2__func_80237004_cd1bb248
#define func_80234DD4 func_80234DD4__func_80237004_cd1bb248
#define func_80234DD4_Struct func_80234DD4_Struct__func_80237004_cd1bb248
#define func_80234DD4_Struct1 func_80234DD4_Struct1__func_80237004_cd1bb248
#define func_80237004_Struct func_80237004_Struct__func_80237004_cd1bb248
#define func_80237250 func_80237250__func_80237004_cd1bb248
void func_80234450(void);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
s32 func_8023448C(func_80237004_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
typedef struct func_80234828_Struct0 {
    u8 pad0[0xA9];
    u8 unkA9;
} func_80234828_Struct0;
typedef struct func_80234828_Struct1 {
    s32 unk0;
    s32 unk4;
} func_80234828_Struct1;
void func_80234828(func_80234828_Struct0 *arg0, func_80234828_Struct1 *arg1);
s32 func_80234CE8(struct func_80237004_Struct *arg0);
typedef struct func_80234D70_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} func_80234D70_Struct;
typedef struct func_80234D70_Struct2 {
    u8 pad[0x10];
    s32 unk10;
} func_80234D70_Struct2;
void func_80234D70(func_80234D70_Struct *arg0, func_80234D70_Struct2 *arg1);
typedef struct func_80234DD4_Struct {
    u8 pad[0xA9];
    u8 unkA9;
} func_80234DD4_Struct;
typedef struct func_80234DD4_Struct1 {
    u8 pad[0x10];
    s32 unk10;
} func_80234DD4_Struct1;
void func_80234DD4(func_80234DD4_Struct *arg0, func_80234DD4_Struct1 *arg1);
extern void func_80237250();

void func_80237004(func_80237004_Struct__func_80236CC0 *arg0, s32 *arg1) {
    s8 sp5F;
    s32 id;
    s8 sp57;
    s8 i;
    s32 off;

    sp5F = 0;
    func_80234450();
    if (D_801BBBF0[0x1030] == 0) {
        id = *(s32 *)&D_801BBBF0[0xDC];
    } else {
        id = *(s32 *)&D_801BBBF0[0xEC];
    }
    arg0->unkA8 = func_802242D0(id);
    arg0->unkA9 = func_80234CE8((struct func_80237004_Struct *)arg0);
    func_80146208((s32)arg0, &sp5F, 0xE6, 0x85, 0x72, 0x20, 0x20, 0x20, 0, 0xFF, 0x220, 0x15);
    func_80146208((s32)arg0, &sp5F, 0x66, 0x9C, 0x72, 0x20, 0x20, 0, 0, 0xFF, 0x220, 0x15);
    func_80234828((func_80234828_Struct0 *)arg0, (func_80234828_Struct1 *)arg1);
    arg0->unkA4 = 2;
    sp57 = func_80006214(arg0);
    for (i = 0; i < arg0->unkA4; i++) {
        func_8023448C((func_80237004_Struct *)arg0, arg1, 1, i * 0x8C - 0x46, 0, 1, 7);
    }
    off = sp57 * 4;
    func_80234D70((func_80234D70_Struct *)arg0, *(func_80234D70_Struct2 **)((u8 *)arg1 + off));
    D_8024086C = (u32)off + (u32)arg1;
    sp57 = func_80006214(arg0);
    func_802345B0((s32)arg0, arg1, 4, -0x46, 0, 1);
    func_802345B0((s32)arg0, arg1, 3, 0x46, 0, 1);
    off = sp57 * 4;
    func_80234DD4((func_80234DD4_Struct *)arg0, *(func_80234DD4_Struct1 **)((u8 *)arg1 + off));
    D_80240870 = (u32)off + (u32)arg1;
    arg0->unkA2 = 0;
    func_800058DC(arg0, func_80237250);
}
#undef func_80234450
#undef func_8023448C
#undef func_802345B0
#undef func_80234828
#undef func_80234828_Struct0
#undef func_80234828_Struct1
#undef func_80234CE8
#undef func_80234D70
#undef func_80234D70_Struct
#undef func_80234D70_Struct2
#undef func_80234DD4
#undef func_80234DD4_Struct
#undef func_80234DD4_Struct1
#undef func_80237004_Struct
#undef func_80237250
#define D_801BBBF0 D_801BBBF0__func_80237004
#define func_8023448C func_8023448C__decl1817
#define func_80234CE8 func_80234CE8__func_80237004
#undef func_8023448C
#undef D_801BBBF0
#undef func_80234CE8

#define D_801BCC20 D_801BCC20__func_80237250
#define func_801470E8 func_801470E8__func_80237250
#define func_8023644C func_8023644C__func_80237250
#define func_802364E8 func_802364E8__func_80237250
#define func_802378DC func_802378DC__func_80237250
#define func_80239FB4 func_80239FB4__func_80237250
#define func_80239FB4_Arg0 func_80239FB4_Arg0__func_80237250
#define func_80239FB4_Arg1 func_80239FB4_Arg1__func_80237250
#define func_80239FB4_Node func_80239FB4_Node__func_80237250
#define func_80239FB4_Part func_80239FB4_Part__func_80237250
struct func_80239FB4_Arg0 {
    u8 pad[0xA4];
    s8 unkA4;
};
struct func_80239FB4_Part {
    u8 pad[0xB];
    u8 unkB;
};
struct func_80239FB4_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct func_80239FB4_Part *unk30;
};
struct func_80239FB4_Arg1 {
    struct func_80239FB4_Node *unk0;
    struct func_80239FB4_Node *unk4;
};

typedef struct func_80237250_Struct98 {
    u8 pad[0x38];
    u32 unk38;
    u8 pad2[0x8];
    s16 unk44;
} func_80237250_Struct98;
typedef struct func_80237250_Struct94 {
    u8 pad[4];
    u16 unk4;
    u8 pad2[6];
    u16 unkC;
} func_80237250_Struct94;
typedef struct func_80237250_Struct {
    u8 pad[0x94];
    func_80237250_Struct94 *unk94;
    func_80237250_Struct98 *unk98;
    u8 pad2[0x5];
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad3[1];
    s8 unkA5;
    u8 pad4[3];
    u8 unkA9;
    u8 pad5[1];
    u8 unkAB;
} func_80237250_Struct;
extern void func_801470E8(s32, s32, s32, s32);
extern void func_8023644C(void *, s32);
extern void func_802364E8(void *, s32);
extern u8 D_801BCC20;
struct func_80239FB4_Arg0;
struct func_80239FB4_Arg1;
void func_80239FB4(struct func_80239FB4_Arg0 *arg0, struct func_80239FB4_Arg1 *arg1);
extern void func_802378DC();

void func_80237250(func_80237250_Struct *arg0, s32 arg1) {
    s8 v;
    func_80237250_Struct94 *p94 = arg0->unk94;
    func_80237250_Struct98 *p98 = arg0->unk98;

    v = arg0->unkA2;
    if (v == 0) {
        if ((p94->unkC & 0x200) && (arg0->unkA9 & 2)) {
            func_80020744(0x300);
            arg0->unkA2 = 1;
            arg0->unkA1 = -1;
            func_8023644C(arg0, arg1);
        } else if (((p94->unkC & 0x100) || (p94->unk4 & 0x8000)) && (arg0->unkA9 & 1)) {
            func_80020744(0x300);
            arg0->unkA2 = -1;
            func_802364E8(arg0, arg1);
        } else if (p94->unk4 & 0x4000) {
            if ((p98->unk38 >> 0x1F) != 0) {
                p98->unk44 = 0xA;
            } else {
                p98->unk44 = 0x14;
            }
            func_800058DC(arg0, func_80239FB4);
        } else if (func_80234D2C((void *)arg0) != 0) {
            func_801453CC(((s32 *)D_8024086C)[1], 0, D_801BCC20, 1, 0x1B, 7, 0x1B);
        }
        func_80234828((void *)arg0, (void *)arg1);
        func_801470E8(arg1, 0, 2, 1);
        v = arg0->unkA2;
    }
    if (v == 1) {
        func_801470E8(arg1, 0, 2, 0);
        func_80235394((void *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = 0;
            arg0->unkAB = 0;
            func_800058DC(arg0, func_8023748C);
        }
    } else if (v == -1) {
        func_801470E8(arg1, 0, 2, 0);
        func_80235394((void *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = (arg0->unkA3 - 1) / 2;
            func_800058DC(arg0, func_802378DC);
        }
    }
}
#undef D_801BCC20
#undef func_801470E8
#undef func_8023644C
#undef func_802364E8
#undef func_802378DC
#undef func_80239FB4
#undef func_80239FB4_Arg0
#undef func_80239FB4_Arg1
#undef func_80239FB4_Node
#undef func_80239FB4_Part

#define D_80234724 D_80234724__func_8023748C
#define D_80235D48 D_80235D48__func_8023748C
#define func_80147148 func_80147148__func_8023748C
#define func_80148FC4 func_80148FC4__func_8023748C
#define func_80235394 func_80235394__func_8023748C
#define func_80235D48_Inner func_80235D48_Inner__func_8023748C
#define func_80235D48_Struct func_80235D48_Struct__func_8023748C
#define func_80236408 func_80236408__func_8023748C
#define func_80236408_Struct func_80236408_Struct__func_8023748C
#define func_80236A3C func_80236A3C__func_8023748C
#define func_80236BC8 func_80236BC8__func_8023748C
#define func_80236BD8 func_80236BD8__func_8023748C
#define func_80237250 func_80237250__func_8023748C
#define func_80237630 func_80237630__func_8023748C
#define func_80237630_Struct func_80237630_Struct__func_8023748C
#define func_802380EC_Part func_802380EC_Part__func_8023748C
#define func_802380EC_Struct func_802380EC_Struct__func_8023748C
typedef struct func_802380EC_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_802380EC_Part;
typedef struct func_802380EC_Struct {
    u8 pad0[0x94];
    func_802380EC_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} func_802380EC_Struct;
void func_80235394(struct func_802380EC_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80235D48_Inner {
    u8 pad[0xC];
    u16 unkC;
} func_80235D48_Inner;
typedef struct func_80235D48_Struct {
    u8 pad[0x94];
    func_80235D48_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} func_80235D48_Struct;
typedef struct func_80236408_Struct {
    u8 pad[0xA3];
    s8 unkA3;
} func_80236408_Struct;
void func_80236408(func_80236408_Struct *arg0, s32 arg1);
void func_80236A3C(void);
void func_80236BC8(s32 arg0);
s32 func_80236BD8(void);
extern void func_80237250();
struct func_80237630_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad1[0x6];
    s32 unk98;
    s32 unk9C;
    u8 pad2[0xA];
    s8 unkAA;
};
void func_80237630(struct func_80237630_Struct *arg0, s32 arg1);


typedef struct func_8023748C_StructInput {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_8023748C_StructInput;

typedef struct func_8023748C_Struct {
    u8 pad0[8];
    s32 unk8;
    u8 pad1[0x18];
    s32 unk24;
    u8 pad2[0x6C];
    func_8023748C_StructInput *unk94;
    u8 pad3[9];
    s8 unkA1;
    s8 unkA2;
    u8 pad4[2];
    s8 unkA5;
    u8 pad5[4];
    u8 unkAA;
} func_8023748C_Struct;
extern void func_80147148(s32, s32);
extern void func_80148FC4(void *, void (*)(struct func_80237630_Struct *, s32), s32, s32);
extern s32 D_80235D48(func_80235D48_Struct *);
extern void D_80234724(struct func_802380EC_Struct *, s32, s32);

void func_8023748C(func_8023748C_Struct *arg0, s32 arg1) {
    func_8023748C_StructInput *input;
    s8 state;
    s32 two;

    state = arg0->unkA2;
    input = arg0->unk94;
    if (state == 0 && arg0->unk8 == 0) {
        func_80147148(arg0->unk24, 1);
        if (D_80235D48((func_80235D48_Struct *)arg0) == 0) {
            if ((input->unkC & 0x100) || (input->unk4 & 0x4000)) {
                func_80020744(0x300);
                arg0->unkA2 = -1;
                arg0->unkA1 = 0;
                func_80236408((func_80236408_Struct *)arg0, arg1);
            } else if (input->unk4 & 0x8000) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                state = arg0->unkA5;
                two = 2;
                switch (state) {
                    case 0:
                        arg0->unkAA = 0;
                        break;
                    case 1:
                        arg0->unkAA = 1;
                        break;
                    case 2:
                        arg0->unkAA = two;
                        break;
                }
            }
        }
        D_80234724((struct func_802380EC_Struct *)arg0, arg1, -1);
        state = arg0->unkA2;
    }
    if (state == -1) {
        func_80235394((struct func_802380EC_Struct *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            func_800058DC(arg0, func_80237250);
        }
    } else if (state == 1 && arg0->unk8 == 0) {
        func_80147148(arg0->unk24, 0);
        func_80236BC8(0);
        func_80236A3C();
        func_80236BD8();
        func_80148FC4(arg0, func_80237630, 6, 0);
    }
}
#undef D_80234724
#undef D_80235D48
#undef func_80147148
#undef func_80148FC4
#undef func_80235394
#undef func_80235D48_Inner
#undef func_80235D48_Struct
#undef func_80236408
#undef func_80236408_Struct
#undef func_80236A3C
#undef func_80236BC8
#undef func_80236BD8
#undef func_80237250
#undef func_80237630
#undef func_80237630_Struct
#undef func_802380EC_Part
#undef func_802380EC_Struct

#define func_80237694 func_80237694__func_80237630
extern void func_80237694();


struct func_80237630_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad1[0x6];
    s32 unk98;
    s32 unk9C;
    u8 pad2[0xA];
    s8 unkAA;
};

void func_80237630(struct func_80237630_Struct *arg0, s32 arg1) {
    struct func_80237630_Struct *temp_v0;
    s32 sp20;
    s32 sp1C;

    sp20 = arg0->unk98;
    sp1C = arg0->unk9C;
    temp_v0 = (struct func_80237630_Struct *) func_80005670(arg0, D_80181D78);
    temp_v0->unk91 = arg0->unkAA;
    temp_v0->unk98 = sp20;
    temp_v0->unk9C = sp1C;
    func_800058DC(arg0, func_80237694);
}
#undef func_80237694

#define func_80236BC8 func_80236BC8__func_80237694
#define func_80236C9C func_80236C9C__func_80237694
#define func_80237768 func_80237768__func_80237694

typedef struct func_80237694_Struct {
    u8 pad0[0x8];
    s32 unk8;
    u8 pad1[0x8C];
    void *unk98;
    u8 pad2[0x6];
    u8 unkA2;
    u8 pad3[0x8];
    s8 unkAB;
    u8 pad4[0x4];
    void *unkB0;
} func_80237694_Struct;

typedef struct func_80237694_Struct2 {
    u8 pad0[0x31];
    u8 unk31_hi : 1;
    u8 unk31_mid : 4;
    u8 unk31_lo : 3;
} func_80237694_Struct2;

extern void func_80236BC8(s32);
extern s32 func_80236C9C(void);
extern void func_80237768();

void func_80237694(func_80237694_Struct *arg0, s32 arg1) {
    func_80237694_Struct2 *temp_a2;

    temp_a2 = arg0->unk98;
    if (arg0->unkAB != 0) {
        arg0->unkB0 = D_8038CD70;
        func_80376CCC(temp_a2);
        temp_a2->unk31_lo = 0;
        temp_a2->unk31_hi = 1;
        func_800058DC(arg0, func_80237768, temp_a2);
        return;
    }
    if (arg0->unk8 == 0 && func_80236A48(arg0) != 0) {
        func_80236BC8(1);
        arg0->unkA2 = 0;
        if (func_80236C9C() != 0) {
            func_800058DC(arg0, func_8023B86C);
            return;
        }
        func_800058DC(arg0, func_8023748C);
    }
}
#undef func_80236BC8
#undef func_80236C9C
#undef func_80237768


typedef struct func_80237768_Struct {
    u8 pad[8];
    s32 unk8;
} func_80237768_Struct;

struct func_8023A0EC_Struct;
void func_8023A0EC(struct func_8023A0EC_Struct *arg0, s32 arg1);

void func_80237768(s32 arg0, s32 arg1) {
    if ((func_80148E80() != 0) && (func_80236A48(arg0) != 0)) {
        func_80236BC8(1);
        if (((func_80237768_Struct *)arg0)->unk8 == 0) {
            func_800058DC(arg0, func_8023A0EC);
        }
    }
}

#define func_80237834 func_80237834__func_802377CC

extern void func_80237834();

void func_802377CC(s32 arg0, s32 arg1) {
    u8 sp3F;

    func_80146178(arg0, &sp3F, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0);
    func_800058DC(arg0, func_80237834);
}
#undef func_80237834


struct func_80237834_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct func_80237834_Node {
    u8 pad[0x30];
    struct func_80237834_Part *unk30;
};

struct func_80237834_Arg {
    u8 pad[0x24];
    struct func_80237834_Node *unk24;
};


#define func_80237834_Arg func_80237834_Arg__func_80237834
#define func_80237834_Node func_80237834_Node__func_80237834
#define func_80237834_Part func_80237834_Part__func_80237834



struct func_80237834_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct func_80237834_Node {
    u8 pad[0x30];
    struct func_80237834_Part *unk30;
};

struct func_80237834_Arg {
    u8 pad[0x24];
    struct func_80237834_Node *unk24;
};

void func_80237834(struct func_80237834_Arg *arg0, s32 arg1)
{
  s16 var_v0;

  var_v0 = arg0->unk24->unk30->unkB + 0x14;
  if (D_802405A0 < ((f64) var_v0))
  {
    var_v0 = 0x66;
  }
  arg0->unk24->unk30->unkB = (u8) var_v0;
}
#undef func_80237834_Arg
#undef func_80237834_Node
#undef func_80237834_Part

#define func_80005700 func_80005700__func_80237880
#define func_80237834_Arg func_80237834_Arg__func_80237880
#define func_80237834_Node func_80237834_Node__func_80237880
#define func_80237834_Part func_80237834_Part__func_80237880
struct func_80237834_Part {
    u8 pad[0xB];
    u8 unkB;
};
struct func_80237834_Node {
    u8 pad[0x30];
    struct func_80237834_Part *unk30;
};
struct func_80237834_Arg {
    u8 pad[0x24];
    struct func_80237834_Node *unk24;
};
extern s32 func_80005700();

void func_80237880(struct func_80237834_Arg *arg0, s32 arg1) {
    s16 value;

    value = arg0->unk24->unk30->unkB - 0x14;
    if (value < 0) {
        D_8023E3C0 = 0;
        func_80005700();
    } else {
        arg0->unk24->unk30->unkB = value;
    }
}
#undef func_80005700
#undef func_80237834_Arg
#undef func_80237834_Node
#undef func_80237834_Part

void func_802378D4(void) {
}

#define func_80234724 func_80234724__func_802378DC
#define func_80235D48 func_80235D48__func_802378DC
#define func_8023639C func_8023639C__func_802378DC
#define func_80236408 func_80236408__func_802378DC
#define func_80236700 func_80236700__func_802378DC
#define func_80237EC8 func_80237EC8__func_802378DC

typedef struct func_802378DC_Struct {
    u8 pad0[0x94];
    struct func_802378DC_Struct1 *unk94;
    u8 pad98[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} func_802378DC_Struct;
struct func_802378DC_Struct1 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct func_802380EC_Struct;
extern void func_80237EC8();
extern void func_80236700(struct func_802380EC_Struct *, s32);
extern void func_80234724(struct func_802380EC_Struct *, s32, s32);
extern s32 func_80235D48();
extern s32 func_8023639C();
extern void func_80236408();
#define V ((void *)arg0)

void func_802378DC(func_802378DC_Struct *arg0, s32 arg1) {
    struct func_802378DC_Struct1 *v = arg0->unk94;
    s32 t;

    if (arg0->unkA2 == 0) {
        if (func_80235D48() == 0) {
            if ((v->unkC & 0x200) || (v->unk4 & 0x4000)) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                func_80236408(V, arg1);
            } else if ((v->unkC & 0x100) || (v->unk4 & 0x8000)) {
                func_80020744(0x300);
                arg0->unkA2 = -1;
                arg0->unkA1 = 1;
                D_8023E3A4 = 0;
                if (func_80236374(V) != 0) {
                    func_802366A0(V, arg1);
                } else if (func_8023639C(V) != 0) {
                    if ((t = arg0->unkA5) == 0) goto a0;
                    if (t != 1) goto join;
                    goto a1;
                a0:
                    func_80236640(V, arg1);
                    goto join;
                a1:
                    func_802366A0(V, arg1);
                } else {
                    if ((t = arg0->unkA5) == 0) goto b0;
                    if (t == 1) goto b1;
                    if (t != 2) goto join;
                    goto b2;
                b0:
                    func_802365E0(V, arg1);
                    goto join;
                b1:
                    func_80236640(V, arg1);
                    goto join;
                b2:
                    D_8023E3A4 = 1;
                    func_80236700(V, arg1);
                }
            join:
                arg0->unkA0 = (arg0->unkA7 - 1) / 5 + 1;
            }
            func_80234724(V, arg1, 0);
        }
    }
    if (arg0->unkA2 == 1) {
        func_80235394(V, arg1, 0);
        if (arg0->unkA2 == 0) {
            func_800058DC(V, func_80237250);
        }
    } else if (arg0->unkA2 == -1) {
        if (arg0->unkA5 == 2) {
            func_80235394(V, arg1, 0);
        } else {
            func_80235394(V, arg1, 2);
        }
        if (arg0->unkA2 == 0) {
            arg0->unkA6 = arg0->unkA5;
            if (arg0->unkA5 == 2) {
                func_800058DC(V, func_80237EC8);
                arg0->unkA5 = 0;
                return;
            }
            func_800058DC(V, func_80237B7C);
            arg0->unkA5 = arg0->unkA3 / 2;
        }
    }
}
#undef func_80234724
#undef func_80235D48
#undef func_8023639C
#undef func_80236408
#undef func_80236700
#undef func_80237EC8



#define D_80237B7C D_80237B7C__func_80237B7C
#define D_80240570 D_80240570__func_80237B7C
#define func_80234724 func_80234724__func_80237B7C
#define func_80239BD0 func_80239BD0__func_80237B7C
#define func_80239CF4 func_80239CF4__func_80237B7C
#define func_80239CF4_A func_80239CF4_A__func_80237B7C
#define func_80239CF4_B func_80239CF4_B__func_80237B7C
#define func_80239CF4_D func_80239CF4_D__func_80237B7C
#define func_80239CF4_E func_80239CF4_E__func_80237B7C
#define func_80239CF4_F func_80239CF4_F__func_80237B7C
#define func_80239DFC_Inner func_80239DFC_Inner__func_80237B7C
typedef struct func_80239BD0_StructData {
    u8 pad[0xA];
    u8 unkA;
} func_80239BD0_StructData;
typedef struct func_80239BD0_StructEntry {
    func_80239BD0_StructData *data;
    u32 pad;
} func_80239BD0_StructEntry;
struct func_80239DFC_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct func_80239BD0_StructArg {
    u8 pad0[0x90];
    struct func_80239DFC_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    func_80239BD0_StructEntry *unkB0;
} func_80239BD0_StructArg;
extern void func_80239BD0(func_80239BD0_StructArg *arg0, s32 arg1);
typedef struct func_80239CF4_B {
    u8 pad[0x74];
    u8 unk74;
} func_80239CF4_B;
typedef struct func_80239CF4_E {
    u8 pad[0xA];
    u8 unkA;
} func_80239CF4_E;
typedef struct func_80239CF4_F {
    func_80239CF4_E *unk0;
    s32 unk4;
} func_80239CF4_F;
typedef struct func_80239CF4_D {
    s32 unk0;
    s32 unk4;
    func_80239CF4_F arr[1];
} func_80239CF4_D;
typedef struct func_80239CF4_A {
    u8 pad0[0x90];
    func_80239CF4_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    func_80239CF4_D *unkB0;
} func_80239CF4_A;
extern void func_80239CF4(func_80239CF4_A *arg0, s32 arg1);
#define func_80234724 func_80234724__ctxdef
#undef func_80234724
extern void func_80234724();
extern u8 D_80240570[];

typedef struct func_80237B7C_Struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
} func_80237B7C_Struct;

typedef struct func_80237B7C_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80237B7C_Part;

typedef struct func_80237B7C_Obj {
    u8 pad0[0x94];
    func_80237B7C_Part *unk94;
    u8 pad1[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 pad2[5];
    u16 unkAC;
} func_80237B7C_Obj;

extern u8 D_80237B7C[];

#undef D_80237B7C
#undef func_80238254
#undef func_80239BD0
#undef func_80239CF4
#undef func_80239CF4_A
#undef func_80239CF4_B
#undef func_80239CF4_D
#undef func_80239CF4_E
#undef func_80239CF4_F
#undef func_80239DFC_Inner
#define D_80237B7C D_80237B7C__func_80237B7C_9254befd
#define func_80234724 func_80234724__func_80237B7C_9254befd
#define func_80234ED4 func_80234ED4__func_80237B7C_9254befd
#define func_80235394 func_80235394__func_80237B7C_9254befd
#define func_80235EB4 func_80235EB4__func_80237B7C_9254befd
#define func_80235EB4_Inner func_80235EB4_Inner__func_80237B7C_9254befd
#define func_80235EB4_Struct func_80235EB4_Struct__func_80237B7C_9254befd
#define func_8023648C func_8023648C__func_80237B7C_9254befd
#define func_8023648C_Struct func_8023648C_Struct__func_80237B7C_9254befd
#define func_802364E8 func_802364E8__func_80237B7C_9254befd
#define func_802378DC func_802378DC__func_80237B7C_9254befd
#define func_802378DC_Struct func_802378DC_Struct__func_80237B7C_9254befd
#define func_802378DC_Struct1 func_802378DC_Struct1__func_80237B7C_9254befd
#define func_80237B7C_Obj func_80237B7C_Obj__func_80237B7C_9254befd
#define func_80237B7C_Part func_80237B7C_Part__func_80237B7C_9254befd
#define func_80237B7C_Struct func_80237B7C_Struct__func_80237B7C_9254befd
#define func_802380EC_Part func_802380EC_Part__func_80237B7C_9254befd
#define func_802380EC_Struct func_802380EC_Struct__func_80237B7C_9254befd
#define func_80238254 func_80238254__func_80237B7C_9254befd
#define func_80238254_Struct func_80238254_Struct__func_80237B7C_9254befd
#define func_80238254_StructP func_80238254_StructP__func_80237B7C_9254befd
#define func_80239BD0 func_80239BD0__func_80237B7C_9254befd
#define func_80239BD0_StructArg func_80239BD0_StructArg__func_80237B7C_9254befd
#define func_80239BD0_StructData func_80239BD0_StructData__func_80237B7C_9254befd
#define func_80239BD0_StructEntry func_80239BD0_StructEntry__func_80237B7C_9254befd
#define func_80239CF4 func_80239CF4__func_80237B7C_9254befd
#define func_80239CF4_A func_80239CF4_A__func_80237B7C_9254befd
#define func_80239CF4_B func_80239CF4_B__func_80237B7C_9254befd
#define func_80239CF4_D func_80239CF4_D__func_80237B7C_9254befd
#define func_80239CF4_E func_80239CF4_E__func_80237B7C_9254befd
#define func_80239CF4_F func_80239CF4_F__func_80237B7C_9254befd
#define func_80239DFC_Inner func_80239DFC_Inner__func_80237B7C_9254befd
extern void func_80234ED4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
typedef struct func_802380EC_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_802380EC_Part;
typedef struct func_802380EC_Struct {
    u8 pad0[0x94];
    func_802380EC_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} func_802380EC_Struct;
void func_80235394(struct func_802380EC_Struct *arg0, s32 arg1, s32 arg2);
typedef struct func_80235EB4_Inner { u8 pad[0xC]; u16 unkC; } func_80235EB4_Inner;
typedef struct func_80235EB4_Struct {
    u8 pad[0x94];
    func_80235EB4_Inner *unk94;
    u8 pad2[0xA4 - 0x98];
    s8 unkA4;
    s8 unkA5;
} func_80235EB4_Struct;
s32 func_80235EB4(func_80235EB4_Struct *arg0);
typedef struct func_8023648C_Struct {
    u8 pad[0xA3];
    s8 unkA3;
} func_8023648C_Struct;
void func_8023648C(func_8023648C_Struct *arg0, s32 arg1);
void func_802364E8(void *arg0, s32 arg1);
struct func_802378DC_Struct1 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
typedef struct func_802378DC_Struct {
    u8 pad0[0x94];
    struct func_802378DC_Struct1 *unk94;
    u8 pad98[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} func_802378DC_Struct;
void func_802378DC(func_802378DC_Struct *arg0, s32 arg1);
typedef struct func_80238254_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80238254_StructP;
typedef struct func_80238254_Struct {
    u8 pad0[0x94];
    func_80238254_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} func_80238254_Struct;
void func_80238254(func_80238254_Struct *arg0, s32 arg1);
typedef struct func_80239BD0_StructData {
    u8 pad[0xA];
    u8 unkA;
} func_80239BD0_StructData;
typedef struct func_80239BD0_StructEntry {
    func_80239BD0_StructData *data;
    u32 pad;
} func_80239BD0_StructEntry;
struct func_80239DFC_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct func_80239BD0_StructArg {
    u8 pad0[0x90];
    struct func_80239DFC_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    func_80239BD0_StructEntry *unkB0;
} func_80239BD0_StructArg;
void func_80239BD0(func_80239BD0_StructArg *arg0, s32 arg1);
typedef struct func_80239CF4_B {
    u8 pad[0x74];
    u8 unk74;
} func_80239CF4_B;
typedef struct func_80239CF4_E {
    u8 pad[0xA];
    u8 unkA;
} func_80239CF4_E;
typedef struct func_80239CF4_F {
    func_80239CF4_E *unk0;
    s32 unk4;
} func_80239CF4_F;
typedef struct func_80239CF4_D {
    s32 unk0;
    s32 unk4;
    func_80239CF4_F arr[1];
} func_80239CF4_D;
typedef struct func_80239CF4_A {
    u8 pad0[0x90];
    func_80239CF4_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    func_80239CF4_D *unkB0;
} func_80239CF4_A;
void func_80239CF4(func_80239CF4_A *arg0, s32 arg1);
extern void func_80234724();

typedef struct func_80237B7C_Struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
} func_80237B7C_Struct;

typedef struct func_80237B7C_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80237B7C_Part;

typedef struct func_80237B7C_Obj {
    u8 pad0[0x94];
    func_80237B7C_Part *unk94;
    u8 pad1[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 pad2[5];
    u16 unkAC;
} func_80237B7C_Obj;

extern u8 D_80237B7C[];

void func_80237B7C(func_80237B7C_Obj *arg0, s32 arg1) {
    func_80237B7C_Part *p;
    func_80237B7C_Struct *e;
    s32 v;
extern void func_80020744(s32);
extern void func_800058DC();

    p = arg0->unk94;
    if (arg0->unkA2 == 0) {
        if (func_80235EB4((void *)arg0) == 0) {
            if ((p->unkC & 0x200) || (p->unk4 & 0x4000)) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                arg0->unkA1 = arg0->unkA1 - 1;
                if (arg0->unkA1 == 0) {
                    if (*(u8 *)(&D_8023E3A4) == 0) {
                        func_802364E8(arg0, arg1);
                    } else {
                        func_8023648C((void *)arg0, arg1);
                    }
                } else {
                    arg0->unkA3 = func_802362B8(arg0);
                    func_80234ED4(arg0, arg1, 0, 1, 2);
                }
            } else if (p->unkC & 0x100) {
                if (arg0->unkA0 != arg0->unkA1) {
                    func_80020744(0x300);
                    arg0->unkA2 = -1;
                    arg0->unkA1 = arg0->unkA1 + 1;
                    arg0->unkA3 = func_802362B8(arg0);
                    func_80234ED4(arg0, arg1, 0, 1, 2);
                }
            } else if ((p->unk4 & 0x8000) && (arg0->unkA5 < arg0->unkA4)) {
                func_80020744(0x104);
                v = arg0->unkA5;
                arg0->unkAC = 0;
                e = (func_80237B7C_Struct *)(D_80240828 + v * 12);
                func_8001B204(v & 0xFF, e->unk0 + 0x3E8, e->unk2, "%f%m%s", 8, 4, e->unk4);
                if (*(u8 *)(&D_8023E3A4) == 0) {
                    func_800058DC(arg0, func_80239BD0);
                    return;
                }
                func_800058DC(arg0, func_80239CF4);
                return;
            }
            func_80234724((void *)arg0, arg1, 1);
        }
    }
    if (arg0->unkA2 == 1) {
        if (arg0->unkA1 == 0) {
            func_80235394((void *)arg0, arg1, 1);
        } else {
            func_80235394((void *)arg0, arg1, 3);
        }
        if (arg0->unkA2 == 0) {
            if (arg0->unkA1 == 0) {
                arg0->unkA5 = arg0->unkA6;
                if (*(u8 *)(&D_8023E3A4) == 0) {
                    func_800058DC(arg0, func_802378DC);
                    return;
                }
                func_800058DC(arg0, func_80238254);
                return;
            }
            arg0->unkA5 = arg0->unkA3 / 2;
            func_800058DC(arg0, D_80237B7C);
        }
    } else if (arg0->unkA2 == -1) {
        func_80235394((void *)arg0, arg1, 3);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = arg0->unkA3 / 2;
            func_800058DC(arg0, D_80237B7C);
        }
    }
}
#undef D_80237B7C
#undef func_80234724
#undef func_80234ED4
#undef func_80235394
#undef func_80235EB4
#undef func_80235EB4_Inner
#undef func_80235EB4_Struct
#undef func_8023648C
#undef func_8023648C_Struct
#undef func_802364E8
#undef func_802378DC
#undef func_802378DC_Struct
#undef func_802378DC_Struct1
#undef func_80237B7C_Obj
#undef func_80237B7C_Part
#undef func_80237B7C_Struct
#undef func_802380EC_Part
#undef func_802380EC_Struct
#undef func_80238254
#undef func_80238254_Struct
#undef func_80238254_StructP
#undef func_80239BD0
#undef func_80239BD0_StructArg
#undef func_80239BD0_StructData
#undef func_80239BD0_StructEntry
#undef func_80239CF4
#undef func_80239CF4_A
#undef func_80239CF4_B
#undef func_80239CF4_D
#undef func_80239CF4_E
#undef func_80239CF4_F
#undef func_80239DFC_Inner
#define D_80237B7C D_80237B7C__func_80237B7C
#define func_80238254 func_80238254__decl
#define func_80239BD0 func_80239BD0__func_80237B7C
#define func_80239CF4 func_80239CF4__func_80237B7C
#define func_80239CF4_A func_80239CF4_A__func_80237B7C
#define func_80239CF4_B func_80239CF4_B__func_80237B7C
#define func_80239CF4_D func_80239CF4_D__func_80237B7C
#define func_80239CF4_E func_80239CF4_E__func_80237B7C
#define func_80239CF4_F func_80239CF4_F__func_80237B7C
#define func_80239DFC_Inner func_80239DFC_Inner__func_80237B7C
#undef D_80237B7C
#undef D_80240570
#undef func_80234724
#undef func_80239BD0
#undef func_80239CF4
#undef func_80239CF4_A
#undef func_80239CF4_B
#undef func_80239CF4_D
#undef func_80239CF4_E
#undef func_80239CF4_F
#undef func_80239DFC_Inner

#define D_8023E3A4 D_8023E3A4__func_80237EC8
#define func_80235D48 func_80235D48__func_80237EC8
#define func_802364E8 func_802364E8__func_80237EC8
#define func_802378DC func_802378DC__func_80237EC8

typedef struct func_80237EC8_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80237EC8_Part;

typedef struct func_80237EC8_Struct {
    u8 pad0[0x94];
    func_80237EC8_Part *unk94;
    u8 pad1[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
} func_80237EC8_Struct;

#define A ((func_80237EC8_Struct *)arg0)

extern s32 func_80235D48();
extern void func_802364E8(void *, s32);
extern u8 D_8023E3A4;
extern u8 func_802378DC[];

void func_80237EC8(struct func_802380EC_Struct *arg0, s32 arg1) {
    func_80237EC8_Part *p = A->unk94;
    s8 v;

    if (A->unkA2 == 0) {
        if (func_80235D48() == 0) {
            D_8023E3A8 = 0;
            if ((p->unkC & 0x200) || (p->unk4 & 0x4000)) {
                func_80020744(0x300);
                A->unkA2 = 1;
                func_802364E8(arg0, arg1);
            } else if ((p->unkC & 0x100) || (p->unk4 & 0x8000)) {
                func_80020744(0x300);
                v = A->unkA5;
                A->unkA2 = -1;
                A->unkA1 = 0;
                if (v == 0) goto c0;
                if (v != 1) goto end;
                goto c1;
            c0:
                D_8023E3AC = 0;
                D_8023E3A8 = 1;
                func_8023648C((void *)arg0, arg1);
                goto end;
            c1:
                A->unkA3 = 5;
                func_80234ED4(arg0, arg1, 0, 1, 3);
            }
        end:
            func_80234724(arg0, arg1, 0);
        }
    }
    v = A->unkA2;
    if (v == 1) {
        func_80235394(arg0, arg1, 0);
        A->unkA5 = 2;
        D_8023E3A4 = 0;
        if (A->unkA2 == 0) {
            func_800058DC(arg0, func_802378DC);
        }
    } else if (v == -1) {
        if (A->unkA5 == 0) {
            func_80235394(arg0, arg1, 0);
        } else {
            func_80235394(arg0, arg1, 2);
        }
        if (A->unkA2 == 0) {
            v = A->unkA5;
            if (v == 0) goto d0;
            if (v != 1) return;
            goto d1;
        d0:
            A->unkA5 = 0;
            func_800058DC(arg0, func_80238254);
            return;
        d1:
            A->unkA5 = 2;
            A->unkA0 = 1;
            A->unkA1 = A->unkA0;
            func_800058DC(arg0, func_802380EC);
        }
    }
}

#undef A
#undef D_8023E3A4
#undef func_80235D48
#undef func_802364E8
#undef func_802378DC



#define func_80234724 func_80234724__func_802380EC
#define func_80235394 func_80235394__func_802380EC
#define func_80235EB4 func_80235EB4__func_802380EC
#define func_80236700 func_80236700__func_802380EC
#define func_80237EC8 func_80237EC8__func_802380EC
#define func_80239DFC func_80239DFC__func_802380EC

typedef struct func_802380EC_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_802380EC_Part;

typedef struct func_802380EC_Struct {
    u8 pad0[0x94];
    func_802380EC_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} func_802380EC_Struct;

typedef struct func_802380EC_Table {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} func_802380EC_Table;

extern s32 func_80235EB4();
extern void func_80236700(func_802380EC_Struct *, s32);
extern void func_80234724(func_802380EC_Struct *, s32, s32);
extern void func_80235394(func_802380EC_Struct *, s32, s32);
extern void func_80237EC8();
extern void func_80239DFC();

void func_802380EC(func_802380EC_Struct *arg0, s32 arg1) {
    func_802380EC_Part *temp_v1;
    func_802380EC_Table *temp_v0_2;
    s8 temp_v1_2;
    s32 temp_v0;

    temp_v1 = arg0->unk94;
    if (arg0->unkA2 == 0) {
        if (func_80235EB4() == 0) {
            if ((temp_v1->unkC & 0x200) || (temp_v0 = temp_v1->unk4, (temp_v0 & 0x4000))) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                func_80236700(arg0, arg1);
            } else if ((temp_v0 & 0x8000) && (arg0->unkA5 < arg0->unkA4)) {
                func_80020744(0x104);
                temp_v1_2 = arg0->unkA5;
                arg0->unkAC = 0;
                temp_v0_2 = (func_802380EC_Table *) (D_80240828 + (temp_v1_2 * 0xC));
                func_8001B204(temp_v1_2 & 0xFF, temp_v0_2->unk0 + 0x3E8, temp_v0_2->unk2, D_80240578, 8, 4, temp_v0_2->unk4);
                func_800058DC(arg0, func_80239DFC);
            }
            func_80234724(arg0, arg1, 1);
        }
    }
    if (arg0->unkA2 == 1) {
        func_80235394(arg0, arg1, 1);
        arg0->unkA5 = 1;
        if (arg0->unkA2 == 0) {
            func_800058DC(arg0, func_80237EC8);
        }
    }
}
#undef func_80234724
#undef func_80235394
#undef func_80235EB4
#undef func_80236700
#undef func_80237EC8
#undef func_80239DFC

#undef func_80238254
#define D_8023E3A4 D_8023E3A4__func_80238254
#define func_80235D48 func_80235D48__func_80238254
#define func_80237B7C func_80237B7C__func_80238254
#define func_80239C8C func_80239C8C__func_80238254

typedef struct func_80238254_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80238254_StructP;
typedef struct func_80238254_Struct {
    u8 pad0[0x94];
    func_80238254_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} func_80238254_Struct;
extern u8 D_8023E3A4;
extern s32 func_80235D48();
extern void func_80239C8C();
extern void func_80237B7C();

#undef D_8023E3A4
#undef func_80235D48
#undef func_80237B7C
#undef func_80239C8C
#define D_8023E3A4 D_8023E3A4__func_80238254_4d34f99b
#define func_80235D48 func_80235D48__func_80238254_4d34f99b
#define func_80237B7C func_80237B7C__func_80238254_4d34f99b
#define func_80238254_Struct func_80238254_Struct__func_80238254_4d34f99b
#define func_80238254_StructP func_80238254_StructP__func_80238254_4d34f99b
#define func_80239C8C func_80239C8C__func_80238254_4d34f99b

typedef struct func_80238254_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80238254_StructP;
typedef struct func_80238254_Struct {
    u8 pad0[0x94];
    func_80238254_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} func_80238254_Struct;
extern u8 D_8023E3A4;
extern s32 func_80235D48();
extern void func_80239C8C();
extern void func_80237B7C();

#undef D_8023E3A4
#undef func_80235D48
#undef func_80237B7C
#undef func_80238254_Struct
#undef func_80238254_StructP
#undef func_80239C8C
#define D_8023E3A4 D_8023E3A4__func_80238254_bdda993e
#define func_80235D48 func_80235D48__func_80238254_bdda993e
#define func_80237B7C func_80237B7C__func_80238254_bdda993e
#define func_80238254_Struct func_80238254_Struct__func_80238254_bdda993e
#define func_80238254_StructP func_80238254_StructP__func_80238254_bdda993e
#define func_80239C8C func_80239C8C__func_80238254_bdda993e

typedef struct func_80238254_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80238254_StructP;
typedef struct func_80238254_Struct {
    u8 pad0[0x94];
    func_80238254_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} func_80238254_Struct;
extern u8 D_8023E3A4;
extern s32 func_80235D48();
extern void func_80239C8C();
extern void func_80237B7C();

void func_80238254(func_80238254_Struct *arg0, s32 arg1) {
    func_80238254_StructP *p = arg0->unk94;
    s8 t;

    if (arg0->unkA2 == 0 && func_80235D48() == 0) {
        if ((p->unkC & 0x200) || (p->unk4 & 0x4000)) {
            if (D_8023E3A4 != 2) {
                func_80020744(0x300);
                arg0->unkA2 = 1;
                func_80236700((void *)arg0, arg1);
            }
        } else if (((p->unkC & 0x100) || (p->unk4 & 0x8000)) && arg0->unkA5 < 2) {
            func_80020744(0x300);
            t = arg0->unkA5;
            arg0->unkA2 = -1;
            arg0->unkA1 = 1;
            if (t == 0) goto c0;
            if (t != 1) goto cend;
            goto c1;
        c0:
            func_802365E0((void *)arg0, arg1);
            goto cend;
        c1:
            func_80236640((void *)arg0, arg1);
        cend:
            arg0->unkA0 = (arg0->unkA7 - 1) / 5 + 1;
        } else if ((p->unk4 & 0x8000) && arg0->unkA5 == 2) {
            func_800058DC(arg0, func_80239C8C);
            return;
        }
        if (D_8023E3A4 == 2) {
            func_80234724((void *)arg0, arg1, -1);
        } else {
            func_80234724((void *)arg0, arg1, 0);
        }
    }
    if (arg0->unkA2 == 1) {
        func_80235394((void *)arg0, arg1, 0);
        arg0->unkA5 = 0;
        if (arg0->unkA2 == 0) {
            func_800058DC(arg0, func_80237EC8);
        }
    } else if (arg0->unkA2 == -1) {
        func_80235394((void *)arg0, arg1, 2);
        if (arg0->unkA2 == 0) {
            arg0->unkA6 = arg0->unkA5;
            func_800058DC(arg0, func_80237B7C);
            arg0->unkA5 = arg0->unkA3 / 2;
        }
    }
}
#undef D_8023E3A4
#undef func_80235D48
#undef func_80237B7C
#undef func_80238254_Struct
#undef func_80238254_StructP
#undef func_80239C8C
#define D_8023E3A4 D_8023E3A4__func_80238254_4d34f99b
#define func_80235D48 func_80235D48__func_80238254_4d34f99b
#define func_80237B7C func_80237B7C__func_80238254_4d34f99b
#define func_80238254_Struct func_80238254_Struct__func_80238254_4d34f99b
#define func_80238254_StructP func_80238254_StructP__func_80238254_4d34f99b
#define func_80239C8C func_80239C8C__func_80238254_4d34f99b
#undef D_8023E3A4
#undef func_80235D48
#undef func_80237B7C
#undef func_80238254_Struct
#undef func_80238254_StructP
#undef func_80239C8C
#define D_8023E3A4 D_8023E3A4__func_80238254
#define func_80235D48 func_80235D48__func_80238254
#define func_80237B7C func_80237B7C__func_80238254
#define func_80239C8C func_80239C8C__func_80238254
#undef D_8023E3A4
#undef func_80235D48
#undef func_80237B7C
#undef func_80239C8C
#define func_80238254 func_80238254__decl

#undef func_80238254
#define D_801BBC8C D_801BBC8C__func_80238484
#define D_801BBCAC D_801BBCAC__func_80238484
#define D_8023E518 D_8023E518__func_80238484
#define func_80002364 func_80002364__func_80238484
#define func_80116E80 func_80116E80__func_80238484
#define func_80234450 func_80234450__func_80238484
#define func_8023448C func_8023448C__func_80238484
#define func_802345B0 func_802345B0__func_80238484
#define func_80235B40 func_80235B40__func_80238484
#define func_80235B40_Struct func_80235B40_Struct__func_80238484
#define func_80237004_Struct func_80237004_Struct__func_80238484
#define func_80238254 func_80238254__func_80238484
#define func_80238254_Struct func_80238254_Struct__func_80238484
#define func_80238254_StructP func_80238254_StructP__func_80238484
#define func_802387D4_Glob func_802387D4_Glob__func_80238484
#define func_80376B2C func_80376B2C__func_80238484
void func_80234450(void);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
extern void func_8023448C(func_80237004_Struct *, s32 *, s32, s16, s32, s32, s32);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
typedef struct func_80235B40_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} func_80235B40_Struct;
void func_80235B40(func_80235B40_Struct *arg0);
typedef struct func_80238254_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} func_80238254_StructP;
typedef struct func_80238254_Struct {
    u8 pad0[0x94];
    func_80238254_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} func_80238254_Struct;
void func_80238254(func_80238254_Struct *arg0, s32 arg1);
struct func_802387D4_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xC];
    s32 unkEC;
    u8 pad2[0xF40];
    u8 unk1030;
};


typedef struct func_80238484_Struct3 {
    u8 b[3];
} func_80238484_Struct3;

typedef struct func_80238484_StructC {
    u8 pad[0x5C];
    s32 unk5C;
} func_80238484_StructC;

typedef struct func_80238484_Struct {
    u8 pad0[0xC];
    s32 unkC;
    u8 pad10[0x80];
    s32 unk90;
    void *unk94;
    void *unk98;
    void *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3;
    s8 unkA4;
    s8 unkA5;
} func_80238484_Struct;

typedef struct func_80238484_Node {
    u8 pad[0x22];
    u8 unk22;
} func_80238484_Node;
extern void func_80002364(s32, s32, s32, u8);
extern void func_80116E80(s32);
extern void func_80376B2C(void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern func_80238484_Struct3 D_8023E518;

void func_80238484(func_80238484_Struct *arg0, s32 *arg1) {
    u8 buf[16];
#define sp71 buf[1]
#define sp72 ((s8 *)&buf[2])
    void *var_v0_2;
    func_80238484_Struct3 sp68;
    void *var_v0;
    s16 temp_s4;
    u8 var_s1;
    s32 t5c;

    t5c = ((struct func_802387D4_Glob *)D_801BBBF0)->unkDC ^ arg0->unkC;
    if (t5c == 0) {
        var_v0 =D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    arg0->unk98 = var_v0;
    var_v0_2 = var_v0;
    var_v0 = (void *)(*(s32 *)(D_801BBBF0 + 0xDC) ^ arg0->unkC);
    if (var_v0 == NULL) {
        var_v0 = D_801BC03C;
    } else {
        var_v0 = D_801BC3D8;
    }
    arg0->unk9C = var_v0;
    t5c = ((func_80238484_StructC *)arg0->unkC)->unk5C;
    arg0->unk90 = t5c;
    sp68 = D_8023E518;
    var_v0 = (void *)(*(s32 *)(D_801BBBF0 + 0xDC) ^ arg0->unkC);
    if (var_v0 == NULL) {
        arg0->unk94 = D_801BBC8C;
    } else {
        arg0->unk94 = D_801BBCAC;
    }
    func_80002364(0x0F000000, 8, 2, D_801BBBF0[0x1030]);
    func_80116E80(0x10);
    func_80376B2C(var_v0_2);
    D_8023E3A4 = 2;
    func_80234450();
    func_80146208((s32)arg0, sp72, 0xE6, 0x40, 0x72, 0x20, 0x20, 0x20, 0, 0xFF, 0x220, 0x15);
    func_80146208((s32)arg0, sp72, 0x66, 0xE0, 0x72, 0x20, 0x20, 0, 0, 0xFF, 0x220, 0x15);
    func_80145310(arg1[0], 1, 3);
    func_80145310(arg1[1], 1, 3);
    ((func_80238484_Node *)arg1[0])->unk22 = 0;
    if (D_8023E3AC >= 2) {
        *(u8 *)&arg0->unkA4 = 3;
    } else {
        *(u8 *)&arg0->unkA4 = 2;
    }
    temp_s4 = arg0->unkA4 * -9 + 9;
    sp71 = func_80006214(arg0);
    for (var_s1 = 0; var_s1 < arg0->unkA4; var_s1++) {
        func_8023448C((func_80237004_Struct *)arg0, arg1, 1, 0, temp_s4 + var_s1 * 0x12, 8, 9);
    }
    D_8024086C = (s32)(arg1 + sp71);
    sp71 = func_80006214(arg0);
    for (var_s1 = 0; var_s1 < arg0->unkA4; var_s1++) {
        func_802345B0((s32)arg0, arg1, sp68.b[var_s1], 0, temp_s4 + var_s1 * 0x12, 1);
    }
    D_80240870 = (s32)(arg1 + sp71);
    arg0->unkA2 = 0;
    arg0->unkA5 = arg0->unkA4 - 2;
    func_80235B40((func_80235B40_Struct *)arg0);
    func_800058DC(arg0, func_80238254);
}
#undef sp71
#undef sp72
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_8023E518
#undef func_80002364
#undef func_80116E80
#undef func_80234450
#undef func_8023448C
#undef func_802345B0
#undef func_80235B40
#undef func_80235B40_Struct
#undef func_80237004_Struct
#undef func_80238254
#undef func_80238254_Struct
#undef func_80238254_StructP
#undef func_802387D4_Glob
#undef func_80376B2C
#define func_80238254 func_80238254__decl

#define D_801BBBF0 D_801BBBF0__func_802387D4
#define func_80146208 func_80146208__func_802387D4
#define func_80238928 func_80238928__func_802387D4

struct func_802387D4_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct func_802387D4_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
struct func_802387D4_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct func_802387D4_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xC];
    s32 unkEC;
    u8 pad2[0xF40];
    u8 unk1030;
};
extern void func_80146208(void *, s8 *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern struct func_802387D4_Glob D_801BBBF0;
extern void func_80238928();

void func_802387D4(struct func_802387D4_Struct0 *arg0, s32 *arg1) {
    s32 a0;
    s8 sp4B;
    struct func_802387D4_Struct1 *sp44;

    sp4B = 0;
    sp44 = arg0->unk9C;
    if (arg0->unk24 == 0) {
        func_80146208(arg0, &sp4B, 0x66, 0x78, 0x7A, 0x50, 0x10, 0, 0, 0xFF, 0x220, 0x16);
    }
    if (arg0->unkAC < 0x11) {
        func_801453CC(arg0->unk24, 0x300, 4, 0xB, 1, 4, 3);
        return;
    }
    func_80020744(0x276);
    if (D_801BBBF0.unk1030 == 0) {
        a0 = D_801BBBF0.unkEC;
    } else {
        a0 = D_801BBBF0.unkDC;
    }
    arg0->unkA8 = func_802242D0(a0);
    if (arg0->unkA8 == 0 && (sp44->unk38 >> 31) == 0 && func_80236348((void *)arg0) == 0) {
        func_800058DC(arg0, func_80239048);
        return;
    }
    func_80006088(*arg1);
    func_800058DC(arg0, func_80238928);
}
#undef D_801BBBF0
#undef func_80146208
#undef func_80238928


typedef struct func_80238928_Struct98 {
    u8 pad[0x38];
    u32 unk38;
} func_80238928_Struct98;

typedef struct func_80238928_Struct {
    u8 pad0[0x98];
    func_80238928_Struct98 *unk98;
    u8 pad1[0x6];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    s8 unkA5;
} func_80238928_Struct;


void func_80238928(func_80238928_Struct *arg0, s32 *arg1) {
    u8 a;
    u8 b;
    u8 c;
    s16 sp5A;
    s8 sp59;
    func_80238928_Struct98 *sp54;
    s32 *p;
    u8 sp4F;
    s8 i;

    sp59 = 0;
    sp54 = arg0->unk98;
    if ((s32)sp54 == (s32)&D_801BBBF0 + 0x44C) {
        sp4F = 0;
    } else {
        sp4F = 1;
    }
    sp5A = func_80006214(arg0);
    if (func_80236348((struct func_80236348_StructArg *)arg0) != 0) {
        func_80146208((s32)arg0, &sp59, 0xE6, 0x90, 0x7E, 8, 8, 8, 0, 0xFF, 0x209, 6);
        func_80146208((s32)arg0, &sp59, 0x66, 0xA8, 0x7E, 8, 8, 0, 0, 0xFF, 0x209, 6);
        arg0->unkA4 = 2;
    } else {
        func_80146208((s32)arg0, &sp59, 0xE6, 0x90, 0x90, 8, 8, 8, 0, 0xFF, 0x209, 6);
        func_80146208((s32)arg0, &sp59, 0x66, 0xA8, 0x90, 8, 8, 0, 0, 0xFF, 0x209, 6);
        func_80146208((s32)arg0, &sp59, 0x66, 0x9C, 0x7E, 8, 8, 0, 0, 0xFF, 0x209, 5);
        arg0->unkA4 = 3;
    }
    for (i = 0; i < arg0->unkA4; i++) {
        if (i == 1 && func_80226980(sp4F) != 0) {
            D_802407E0[i] = 1;
        } else {
            D_802407E0[i] = 0;
        }
    }
    p = (s32 *)((s32)arg1 + sp5A * 4);
    for (i = 0; i < arg0->unkA4; i++) {
        if (D_802407E0[i] != 0) {
            func_80145310(p[i], 0xF, 2);
        } else {
            func_80145310(p[i], 1, 3);
        }
    }
    sp5A = func_80006214(arg0);
    if (func_80236348((struct func_80236348_StructArg *)arg0) != 0) {
        func_8023448C((func_80237004_Struct *)arg0, arg1, 1, -0x46, 0, 2, 4);
        func_8023448C((func_80237004_Struct *)arg0, arg1, 1, 0x46, 0, 2, 4);
    } else {
        func_8023448C((func_80237004_Struct *)arg0, arg1, 1, -0x46, 0x14, 2, 4);
        func_8023448C((func_80237004_Struct *)arg0, arg1, 1, 0x46, 0x14, 2, 4);
        func_8023448C((func_80237004_Struct *)arg0, arg1, 1, 0, -0x14, 2, 4);
    }
    a = 0xD;
    b = 0xE;
    c = 0xC;
    if (sp54->unk38 >> 31) {
        a = 0x11;
        b = 0x12;
        c = 0x10;
    } else {
        a = 0xD;
        b = 0xE;
        c = 0xC;
    }
    if (func_80236348((struct func_80236348_StructArg *)arg0) != 0) {
        func_802345B0((s32)arg0, arg1, 0xF, -0x46, 0, 2);
        func_802345B0((s32)arg0, arg1, 0xE, 0x46, 0, 2);
    } else {
        func_802345B0((s32)arg0, arg1, a, -0x46, 0x14, 2);
        func_802345B0((s32)arg0, arg1, b, 0x46, 0x14, 2);
        func_802345B0((s32)arg0, arg1, c, 0, -0x14, 2);
    }
    D_8024086C = (s32)(arg1 + sp5A);
    D_80240870 = (s32)(arg1 + (arg0->unkA4 + sp5A));
    arg0->unkA2 = 0;
    arg0->unkA5 = 3;
    func_80235C1C((func_80235C1C_Struct *)arg0);
    func_800058DC(arg0, func_80238E60);
}

#define func_80235C1C_Struct func_80235C1C_Struct__func_80238E60
#define func_80236348_StructArg func_80236348_StructArg__func_80238E60
#define func_80236348_StructNode func_80236348_StructNode__func_80238E60
typedef struct func_80235C1C_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} func_80235C1C_Struct;
struct func_80236348_StructNode {
    u8 pad0[0x30];
    u32 unk30;
};
struct func_80236348_StructArg {
    u8 pad0[0x98];
    struct func_80236348_StructNode *unk98;
};

typedef struct func_80238E60_Struct94 {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} func_80238E60_Struct94;

typedef struct func_80238E60_Struct98 {
    u8 pad[0x38];
    s32 unk38;
} func_80238E60_Struct98;

typedef struct func_80238E60_Struct {
    u8 pad[0x94];
    func_80238E60_Struct94 *unk94;
    func_80238E60_Struct98 *unk98;
    u8 pad2[0xA2 - 0x9C];
    s8 unkA2;
    u8 pad3;
    s8 unkA4;
    s8 unkA5;
    u8 pad4[0xAC - 0xA6];
    s16 unkAC;
} func_80238E60_Struct;
extern void func_80239A5C();

#undef func_80235C1C_Struct
#undef func_80236348_StructArg
#undef func_80236348_StructNode
#define func_80235C1C func_80235C1C__func_80238E60_984692c6
#define func_80235C1C_Struct func_80235C1C_Struct__func_80238E60_984692c6
#define func_80236348 func_80236348__func_80238E60_984692c6
#define func_80236348_StructArg func_80236348_StructArg__func_80238E60_984692c6
#define func_80236348_StructNode func_80236348_StructNode__func_80238E60_984692c6
#define func_80238E60_Struct func_80238E60_Struct__func_80238E60_984692c6
#define func_80238E60_Struct94 func_80238E60_Struct94__func_80238E60_984692c6
#define func_80238E60_Struct98 func_80238E60_Struct98__func_80238E60_984692c6
#define func_80239048 func_80239048__func_80238E60_984692c6
#define func_802393F8 func_802393F8__func_80238E60_984692c6
typedef struct func_80235C1C_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} func_80235C1C_Struct;
void func_80235C1C(func_80235C1C_Struct *arg0);
struct func_80236348_StructNode {
    u8 pad0[0x30];
    u32 unk30;
};
struct func_80236348_StructArg {
    u8 pad0[0x98];
    struct func_80236348_StructNode *unk98;
};
s32 func_80236348(struct func_80236348_StructArg *arg0);
extern void func_80239048();
extern void func_802393F8();


typedef struct func_80238E60_Struct94 {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} func_80238E60_Struct94;

typedef struct func_80238E60_Struct98 {
    u8 pad[0x38];
    s32 unk38;
} func_80238E60_Struct98;

typedef struct func_80238E60_Struct {
    u8 pad[0x94];
    func_80238E60_Struct94 *unk94;
    func_80238E60_Struct98 *unk98;
    u8 pad2[0xA2 - 0x9C];
    s8 unkA2;
    u8 pad3;
    s8 unkA4;
    s8 unkA5;
    u8 pad4[0xAC - 0xA6];
    s16 unkAC;
} func_80238E60_Struct;
extern void func_80239A5C();

void func_80238E60(func_80238E60_Struct *arg0, s32 arg1) {
    func_80238E60_Struct98 *sp24;
    s32 temp_a1;
    func_80238E60_Struct94 *var_a3;
    s16 temp_v0;
    s8 prev;

    sp24 = arg0->unk98;
    var_a3 = arg0->unk94;
    prev = arg0->unkA5;
    temp_a1 = var_a3->unk8;
    if ((temp_a1 >= 0x29) && (arg0->unkA4 == 3) && (D_802407E0[2] == 0)) {
        arg0->unkA2 = 1;
        arg0->unkA5 = 2;
    } else {
        temp_v0 = var_a3->unk6;
        if ((temp_v0 < -0x28) && (D_802407E0[0] == 0)) {
            arg0->unkA2 = 1;
            arg0->unkA5 = 0;
        } else if (((temp_v0 >= 0x29) || ((temp_a1 < -0x28) && ((arg0->unkA5 == 1) || (arg0->unkA2 == 0)))) && (D_802407E0[1] == 0)) {
            arg0->unkA2 = 1;
            arg0->unkA5 = 1;
        }
    }
    if (arg0->unkA2 != 0) {
        if (arg0->unkA5 ^ prev) {
            func_80020744(0x300);
        }
        func_80235C1C((func_80235C1C_Struct *)arg0);
    }
    if ((var_a3->unk4 & 0x8000) && (arg0->unkA2 != 0)) {
        func_80020744(0x104);
        arg0->unkAC = 0;
        if ((arg0->unkA5 == 0) && (func_80236348((struct func_80236348_StructArg *)arg0) != 0)) {
            func_800058DC(arg0, func_802393F8);
            return;
        }
        if ((arg0->unkA5 == 2) && (((u32) sp24->unk38 >> 0x1F) == 0)) {
            func_800058DC(arg0, func_80239048);
            return;
        }
        func_800058DC(arg0, func_80239A5C);
    }
}
#undef func_80235C1C
#undef func_80235C1C_Struct
#undef func_80236348
#undef func_80236348_StructArg
#undef func_80236348_StructNode
#undef func_80238E60_Struct
#undef func_80238E60_Struct94
#undef func_80238E60_Struct98
#undef func_80239048
#undef func_802393F8
#define func_80235C1C_Struct func_80235C1C_Struct__func_80238E60
#define func_80236348_StructArg func_80236348_StructArg__func_80238E60
#define func_80236348_StructNode func_80236348_StructNode__func_80238E60
#undef func_80235C1C_Struct
#undef func_80236348_StructArg
#undef func_80236348_StructNode



#define D_80164F40 D_80164F40__func_80239048
#define D_8023E408 D_8023E408__func_80239048
#define D_8023E468 D_8023E468__func_80239048
#define D_8023E4D0 D_8023E4D0__func_80239048
#define D_802405A8 D_802405A8__func_80239048
#define D_802405AC D_802405AC__func_80239048
#define D_80240874 D_80240874__func_80239048
#define D_80240878 D_80240878__func_80239048
#define D_8024087C D_8024087C__func_80239048
#define func_80002364 func_80002364__func_80239048
#define func_80005E44 func_80005E44__func_80239048
#define func_8012C89C func_8012C89C__func_80239048
#define func_801302CC func_801302CC__func_80239048
#define func_8023448C func_8023448C__func_80239048
#define func_802345B0 func_802345B0__func_80239048
#define func_80235FF8_P func_80235FF8_P__func_80239048
#define func_80235FF8_S func_80235FF8_S__func_80239048
#define func_80235FF8_StructP func_80235FF8_StructP__func_80239048
#define func_80235FF8_StructS func_80235FF8_StructS__func_80239048
#define func_80237004_Struct func_80237004_Struct__func_80239048
#define func_802397A8 func_802397A8__func_80239048
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void func_80002364(s32, s32, s32, u8);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
s32 func_8023448C(func_80237004_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void func_802397A8();


typedef struct func_80239048_Copy {
    s32 v[4];
} func_80239048_Copy;

typedef struct func_80239048_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
} func_80239048_Sub;

typedef struct func_80239048_Mdl {
    u8 pad0[0x2C];
    func_80239048_Sub *unk2C;
} func_80239048_Mdl;

typedef struct func_80239048_Mid {
    u8 pad0[0x24];
    func_80239048_Mdl *unk24;
} func_80239048_Mid;

typedef struct func_80239048_Obj {
    u8 pad0[0x14];
    func_80235FF8_S *unk14;
    u8 pad18[0x18];
    func_80239048_Sub *unk30;
} func_80239048_Obj;

typedef struct func_80239048_Self {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} func_80239048_Self;

extern func_80239048_Copy D_80164F40;
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
extern f32 D_802405A8;
extern f32 D_802405AC;
extern void func_80005E44(void *, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC(void);

#define PROBE 0
#define G1030 D_801BBBF0[0x1030]
#define GE0 ((func_80239048_Mdl **)D_801BBBF0)[0xE0 / 4]
#define G448 ((func_80239048_Mid ***)D_801BBBF0)[0x448 / 4]

#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef G1030
#undef G448
#undef GE0
#undef PROBE
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80237004_Struct
#undef func_802397A8
#define D_80164F40 D_80164F40__func_80239048_86bb3af7
#define D_8023E408 D_8023E408__func_80239048_86bb3af7
#define D_8023E468 D_8023E468__func_80239048_86bb3af7
#define D_8023E4D0 D_8023E4D0__func_80239048_86bb3af7
#define D_80240874 D_80240874__func_80239048_86bb3af7
#define D_80240878 D_80240878__func_80239048_86bb3af7
#define D_8024087C D_8024087C__func_80239048_86bb3af7
#define func_80002364 func_80002364__func_80239048_86bb3af7
#define func_80005E44 func_80005E44__func_80239048_86bb3af7
#define func_8012C89C func_8012C89C__func_80239048_86bb3af7
#define func_801302CC func_801302CC__func_80239048_86bb3af7
#define func_8023448C func_8023448C__func_80239048_86bb3af7
#define func_802345B0 func_802345B0__func_80239048_86bb3af7
#define func_80235FF8_P func_80235FF8_P__func_80239048_86bb3af7
#define func_80235FF8_S func_80235FF8_S__func_80239048_86bb3af7
#define func_80235FF8_StructP func_80235FF8_StructP__func_80239048_86bb3af7
#define func_80235FF8_StructS func_80235FF8_StructS__func_80239048_86bb3af7
#define func_80237004_Struct func_80237004_Struct__func_80239048_86bb3af7
#define func_80239048_Copy func_80239048_Copy__func_80239048_86bb3af7
#define func_80239048_Mdl func_80239048_Mdl__func_80239048_86bb3af7
#define func_80239048_Mid func_80239048_Mid__func_80239048_86bb3af7
#define func_80239048_Obj func_80239048_Obj__func_80239048_86bb3af7
#define func_80239048_Self func_80239048_Self__func_80239048_86bb3af7
#define func_80239048_Sub func_80239048_Sub__func_80239048_86bb3af7
#define func_802397A8 func_802397A8__func_80239048_86bb3af7
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void func_80002364(s32, s32, s32, u8);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
s32 func_8023448C(func_80237004_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void func_802397A8();


typedef struct func_80239048_Copy {
    s32 v[4];
} func_80239048_Copy;

typedef struct func_80239048_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
} func_80239048_Sub;

typedef struct func_80239048_Mdl {
    u8 pad0[0x2C];
    func_80239048_Sub *unk2C;
} func_80239048_Mdl;

typedef struct func_80239048_Mid {
    u8 pad0[0x24];
    func_80239048_Mdl *unk24;
} func_80239048_Mid;

typedef struct func_80239048_Obj {
    u8 pad0[0x14];
    func_80235FF8_S *unk14;
    u8 pad18[0x18];
    func_80239048_Sub *unk30;
} func_80239048_Obj;

typedef struct func_80239048_Self {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} func_80239048_Self;

extern func_80239048_Copy D_80164F40;
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
extern void func_80005E44(void *, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC(void);

#define PROBE 0
#define G1030 D_801BBBF0[0x1030]
#define GE0 ((func_80239048_Mdl **)D_801BBBF0)[0xE0 / 4]
#define G448 ((func_80239048_Mid ***)D_801BBBF0)[0x448 / 4]

#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef G1030
#undef G448
#undef GE0
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80237004_Struct
#undef func_80239048_Copy
#undef func_80239048_Mdl
#undef func_80239048_Mid
#undef func_80239048_Obj
#undef func_80239048_Self
#undef func_80239048_Sub
#undef func_802397A8
#define D_80164F40 D_80164F40__func_80239048_51142261
#define D_8023E408 D_8023E408__func_80239048_51142261
#define D_8023E468 D_8023E468__func_80239048_51142261
#define D_8023E4D0 D_8023E4D0__func_80239048_51142261
#define D_80240874 D_80240874__func_80239048_51142261
#define D_80240878 D_80240878__func_80239048_51142261
#define D_8024087C D_8024087C__func_80239048_51142261
#define func_80002364 func_80002364__func_80239048_51142261
#define func_80005E44 func_80005E44__func_80239048_51142261
#define func_8012C89C func_8012C89C__func_80239048_51142261
#define func_801302CC func_801302CC__func_80239048_51142261
#define func_8023448C func_8023448C__func_80239048_51142261
#define func_802345B0 func_802345B0__func_80239048_51142261
#define func_80235FF8_P func_80235FF8_P__func_80239048_51142261
#define func_80235FF8_S func_80235FF8_S__func_80239048_51142261
#define func_80235FF8_StructP func_80235FF8_StructP__func_80239048_51142261
#define func_80235FF8_StructS func_80235FF8_StructS__func_80239048_51142261
#define func_80237004_Struct func_80237004_Struct__func_80239048_51142261
#define func_80239048_Copy func_80239048_Copy__func_80239048_51142261
#define func_80239048_Mdl func_80239048_Mdl__func_80239048_51142261
#define func_80239048_Mid func_80239048_Mid__func_80239048_51142261
#define func_80239048_Obj func_80239048_Obj__func_80239048_51142261
#define func_80239048_Self func_80239048_Self__func_80239048_51142261
#define func_80239048_Sub func_80239048_Sub__func_80239048_51142261
#define func_802393F8_Vec func_802393F8_Vec__func_80239048_51142261
#define func_802397A8 func_802397A8__func_80239048_51142261
typedef struct func_802393F8_Vec {
    s32 a[4];
} func_802393F8_Vec;
extern func_802393F8_Vec D_80164F40;
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void func_80005E44(void *, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC();
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
s32 func_8023448C(func_80237004_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void func_802397A8();
extern void func_80002364(s32, s32, s32, u8);


typedef struct func_80239048_Copy {
    s32 v[4];
} func_80239048_Copy;

typedef struct func_80239048_Sub {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
} func_80239048_Sub;

typedef struct func_80239048_Mdl {
    u8 pad0[0x2C];
    func_80239048_Sub *unk2C;
} func_80239048_Mdl;

typedef struct func_80239048_Mid {
    u8 pad0[0x24];
    func_80239048_Mdl *unk24;
} func_80239048_Mid;

typedef struct func_80239048_Obj {
    u8 pad0[0x14];
    func_80235FF8_S *unk14;
    u8 pad18[0x18];
    func_80239048_Sub *unk30;
} func_80239048_Obj;

typedef struct func_80239048_Self {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} func_80239048_Self;


#define G1030 D_801BBBF0[0x1030]
#define GE0 ((func_80239048_Mdl **)D_801BBBF0)[0xE0 / 4]
#define G448 ((func_80239048_Mid ***)D_801BBBF0)[0x448 / 4]

void func_80239048(func_80239048_Self *arg0, s32 *volatile arg1) {
    func_80239048_Obj **p;
    s8 i;
    f32 k1;
    func_802393F8_Vec sp74;
    f32 k05;

    sp74 = D_80164F40;
    func_80147218(arg0);
    func_80002364(0x0F000000, 8, 2, G1030 ^ 1);
    k05 = (0.05f);
    k1 = (0.1f);
    for (i = 0; i < 8; ) {
        func_80005E44(arg0, &sp74);
        func_80006214(arg0);
        func_8012C89C(arg0, i, 0x220, 0);
        p = (func_80239048_Obj **)((s32)arg1 + i * 4);
        (*p)->unk30->unk24 |= 0x300;
        if (func_801302CC() != 0) {
            (*p)->unk30->unk30 = (s32)D_8023E468 | 0x40000000;
            (*p)->unk30->unk34 = (s32)D_8023E4D0 | 0x40000000;
        } else {
            (*p)->unk30->unk30 = (s32)D_8023E408 | 0x40000000;
        }
        func_80145310((s32)*p, 0xD, 0xD);
        if (G1030 == 1) {
            (*p)->unk30->unk4 = GE0->unk2C->unk4;
            (*p)->unk30->unk8 = GE0->unk2C->unk8 + 1.0f;
            (*p)->unk30->unkC = GE0->unk2C->unkC;
            (*p)->unk30->unk12 = GE0->unk2C->unk12 + (i << 10);
        } else {
            (*p)->unk30->unk4 = (*G448)->unk24->unk2C->unk4;
            (*p)->unk30->unk8 = (*G448)->unk24->unk2C->unk8 + 1.0f;
            (*p)->unk30->unkC = (*G448)->unk24->unk2C->unkC;
            (*p)->unk30->unk12 = (*G448)->unk24->unk2C->unk12 + (i << 10);
        }
        i += 1;
        (*p)->unk30->unk18 = 0.02f;
        (*p)->unk30->unk1C = k1;
        (*p)->unk30->unk20 = k05;
        (*p)->unk30->unk10 = 0;
        (*p)->unk30->unk14 = 0;
    }
    func_8023448C((func_80237004_Struct *)arg0, arg1, 1, 0, -0x14, 1, 3);
    func_802345B0((s32)arg0, arg1, 0xC, 0, -0x14, 1);
    p = (func_80239048_Obj **)((s32)arg1 + i * 4);
    D_80240874 = (func_80235FF8_S *)p[0];
    D_80240878 = (func_80235FF8_S *)p[1];
    D_8024087C = ((func_80239048_Obj *)D_80240874)->unk14;
    arg0->unkAC = 0;
    arg0->unkA3 = 8;
    arg0->unkA5 = 0;
    func_800058DC(arg0, func_802397A8);
}
#undef G1030
#undef GE0
#undef G448
#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80237004_Struct
#undef func_80239048_Copy
#undef func_80239048_Mdl
#undef func_80239048_Mid
#undef func_80239048_Obj
#undef func_80239048_Self
#undef func_80239048_Sub
#undef func_802393F8_Vec
#undef func_802397A8
#define D_80164F40 D_80164F40__func_80239048_86bb3af7
#define D_8023E408 D_8023E408__func_80239048_86bb3af7
#define D_8023E468 D_8023E468__func_80239048_86bb3af7
#define D_8023E4D0 D_8023E4D0__func_80239048_86bb3af7
#define D_80240874 D_80240874__func_80239048_86bb3af7
#define D_80240878 D_80240878__func_80239048_86bb3af7
#define D_8024087C D_8024087C__func_80239048_86bb3af7
#define G1030 D_801BBBF0[0x1030]
#define G448 ((func_80239048_Mid ***)D_801BBBF0)[0x448 / 4]
#define GE0 ((func_80239048_Mdl **)D_801BBBF0)[0xE0 / 4]
#define func_80002364 func_80002364__func_80239048_86bb3af7
#define func_80005E44 func_80005E44__func_80239048_86bb3af7
#define func_8012C89C func_8012C89C__func_80239048_86bb3af7
#define func_801302CC func_801302CC__func_80239048_86bb3af7
#define func_8023448C func_8023448C__func_80239048_86bb3af7
#define func_802345B0 func_802345B0__func_80239048_86bb3af7
#define func_80235FF8_P func_80235FF8_P__func_80239048_86bb3af7
#define func_80235FF8_S func_80235FF8_S__func_80239048_86bb3af7
#define func_80235FF8_StructP func_80235FF8_StructP__func_80239048_86bb3af7
#define func_80235FF8_StructS func_80235FF8_StructS__func_80239048_86bb3af7
#define func_80237004_Struct func_80237004_Struct__func_80239048_86bb3af7
#define func_80239048_Copy func_80239048_Copy__func_80239048_86bb3af7
#define func_80239048_Mdl func_80239048_Mdl__func_80239048_86bb3af7
#define func_80239048_Mid func_80239048_Mid__func_80239048_86bb3af7
#define func_80239048_Obj func_80239048_Obj__func_80239048_86bb3af7
#define func_80239048_Self func_80239048_Self__func_80239048_86bb3af7
#define func_80239048_Sub func_80239048_Sub__func_80239048_86bb3af7
#define func_802397A8 func_802397A8__func_80239048_86bb3af7
#undef PROBE
#undef G1030
#undef GE0
#undef G448
#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80237004_Struct
#undef func_80239048_Copy
#undef func_80239048_Mdl
#undef func_80239048_Mid
#undef func_80239048_Obj
#undef func_80239048_Self
#undef func_80239048_Sub
#undef func_802397A8
#define D_80164F40 D_80164F40__func_80239048
#define D_8023E408 D_8023E408__func_80239048
#define D_8023E468 D_8023E468__func_80239048
#define D_8023E4D0 D_8023E4D0__func_80239048
#define D_80240874 D_80240874__func_80239048
#define D_80240878 D_80240878__func_80239048
#define D_8024087C D_8024087C__func_80239048
#define G1030 D_801BBBF0[0x1030]
#define G448 ((func_80239048_Mid ***)D_801BBBF0)[0x448 / 4]
#define GE0 ((func_80239048_Mdl **)D_801BBBF0)[0xE0 / 4]
#define PROBE 0
#define func_80002364 func_80002364__func_80239048
#define func_80005E44 func_80005E44__func_80239048
#define func_8012C89C func_8012C89C__func_80239048
#define func_801302CC func_801302CC__func_80239048
#define func_8023448C func_8023448C__func_80239048
#define func_802345B0 func_802345B0__func_80239048
#define func_80235FF8_P func_80235FF8_P__func_80239048
#define func_80235FF8_S func_80235FF8_S__func_80239048
#define func_80235FF8_StructP func_80235FF8_StructP__func_80239048
#define func_80235FF8_StructS func_80235FF8_StructS__func_80239048
#define func_80237004_Struct func_80237004_Struct__func_80239048
#define func_802397A8 func_802397A8__func_80239048
#undef PROBE
#undef G1030
#undef GE0
#undef G448
#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_802405A8
#undef D_802405AC
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80237004_Struct
#undef func_802397A8

#undef G
#define D_80164F40 D_80164F40__func_802393F8
#define D_8023E408 D_8023E408__func_802393F8
#define D_8023E468 D_8023E468__func_802393F8
#define D_8023E4D0 D_8023E4D0__func_802393F8
#define D_80240874 D_80240874__func_802393F8
#define D_80240878 D_80240878__func_802393F8
#define D_8024087C D_8024087C__func_802393F8
#define func_80002364 func_80002364__func_802393F8
#define func_80005E44 func_80005E44__func_802393F8
#define func_8012C89C func_8012C89C__func_802393F8
#define func_801302CC func_801302CC__func_802393F8
#define func_8023448C func_8023448C__func_802393F8
#define func_802345B0 func_802345B0__func_802393F8
#define func_80235FF8_P func_80235FF8_P__func_802393F8
#define func_80235FF8_S func_80235FF8_S__func_802393F8
#define func_80235FF8_StructP func_80235FF8_StructP__func_802393F8
#define func_80235FF8_StructS func_80235FF8_StructS__func_802393F8
#define func_80236788_Part func_80236788_Part__func_802393F8
#define func_80236788_Struct func_80236788_Struct__func_802393F8
#define func_80237004_Struct func_80237004_Struct__func_802393F8
#define func_802398FC func_802398FC__func_802393F8
#define G ((struct func_80236788_Struct *)D_8023E3B8)
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
struct func_80236788_Part {
    u8 pad[0x38];
    u32 unk38;
};
struct func_80236788_Struct {
    u8 pad0[0x1C];
    void *unk1C;
    u8 pad20[0x78];
    struct func_80236788_Part *unk98;
    u8 pad9C[6];
    s8 unkA2;
    u8 padA3[2];
    s8 unkA5;
    u8 padA6[4];
    u8 unkAA;
};
#define G ((struct func_80236788_Struct *)D_8023E3B8)
extern void func_80002364(s32, s32, s32, u8);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
s32 func_8023448C(func_80237004_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void func_802398FC();


typedef struct func_802393F8_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
} func_802393F8_Struct3;

typedef struct func_802393F8_Struct2 {
    u8 pad0[0x30];
    func_802393F8_Struct3 *unk30;
} func_802393F8_Struct2;

typedef struct func_802393F8_Struct4 {
    u8 pad0[0x24];
    struct func_802393F8_Struct5 *unk24;
    u8 pad28[0x4];
    func_802393F8_Struct3 *unk2C;
} func_802393F8_Struct4;

typedef struct func_802393F8_Struct5 {
    u8 pad0[0x2C];
    func_802393F8_Struct3 *unk2C;
} func_802393F8_Struct5;

typedef struct func_802393F8_Glob {
    u8 pad0[0xE0];
    func_802393F8_Struct4 *unkE0;
    u8 padE4[0x448 - 0xE4];
    func_802393F8_Struct4 **unk448;
    u8 pad44C[0x1030 - 0x44C];
    u8 unk1030;
} func_802393F8_Glob;

typedef struct func_802393F8_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} func_802393F8_Struct;

typedef struct func_802393F8_Vec {
    s32 a[4];
} func_802393F8_Vec;

extern func_802393F8_Vec D_80164F40;

extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
extern void func_80005E44(void *, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC();

#undef G
#define G ((func_802393F8_Glob *)D_801BBBF0)

#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef G
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80236788_Part
#undef func_80236788_Struct
#undef func_80237004_Struct
#undef func_802398FC
#define D_80164F40 D_80164F40__func_802393F8_98c789e6
#define D_8023E408 D_8023E408__func_802393F8_98c789e6
#define D_8023E468 D_8023E468__func_802393F8_98c789e6
#define D_8023E4D0 D_8023E4D0__func_802393F8_98c789e6
#define D_80240874 D_80240874__func_802393F8_98c789e6
#define D_80240878 D_80240878__func_802393F8_98c789e6
#define D_8024087C D_8024087C__func_802393F8_98c789e6
#define func_80002364 func_80002364__func_802393F8_98c789e6
#define func_80005E44 func_80005E44__func_802393F8_98c789e6
#define func_8012C89C func_8012C89C__func_802393F8_98c789e6
#define func_801302CC func_801302CC__func_802393F8_98c789e6
#define func_8023448C func_8023448C__func_802393F8_98c789e6
#define func_802345B0 func_802345B0__func_802393F8_98c789e6
#define func_80235FF8_P func_80235FF8_P__func_802393F8_98c789e6
#define func_80235FF8_S func_80235FF8_S__func_802393F8_98c789e6
#define func_80235FF8_StructP func_80235FF8_StructP__func_802393F8_98c789e6
#define func_80235FF8_StructS func_80235FF8_StructS__func_802393F8_98c789e6
#define func_80236788_Part func_80236788_Part__func_802393F8_98c789e6
#define func_80236788_Struct func_80236788_Struct__func_802393F8_98c789e6
#define func_80237004_Struct func_80237004_Struct__func_802393F8_98c789e6
#define func_80239048_Copy func_80239048_Copy__func_802393F8_98c789e6
#define func_802393F8_Struct func_802393F8_Struct__func_802393F8_98c789e6
#define func_802393F8_Struct2 func_802393F8_Struct2__func_802393F8_98c789e6
#define func_802393F8_Struct3 func_802393F8_Struct3__func_802393F8_98c789e6
#define func_802393F8_Struct4 func_802393F8_Struct4__func_802393F8_98c789e6
#define func_802393F8_Struct5 func_802393F8_Struct5__func_802393F8_98c789e6
#define func_802398FC func_802398FC__func_802393F8_98c789e6
#define G ((struct func_80236788_Struct *)D_8023E3B8)
typedef struct func_80239048_Copy {
    s32 v[4];
} func_80239048_Copy;
extern func_80239048_Copy D_80164F40;
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
struct func_80236788_Part {
    u8 pad[0x38];
    u32 unk38;
};
struct func_80236788_Struct {
    u8 pad0[0x1C];
    void *unk1C;
    u8 pad20[0x78];
    struct func_80236788_Part *unk98;
    u8 pad9C[6];
    s8 unkA2;
    u8 padA3[2];
    s8 unkA5;
    u8 padA6[4];
    u8 unkAA;
};
#define G ((struct func_80236788_Struct *)D_8023E3B8)
extern void func_80002364(s32, s32, s32, u8);
extern void func_80005E44(void *, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC(void);
typedef struct func_80237004_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} func_80237004_Struct;
s32 func_8023448C(func_80237004_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void func_802398FC();


typedef struct func_802393F8_Struct3 {
    u8 pad0[0x4];
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    s16 unk14;
    u8 pad16[0x2];
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
} func_802393F8_Struct3;

typedef struct func_802393F8_Struct2 {
    u8 pad0[0x14];
    void *unk14;
    u8 pad18[0x18];
    func_802393F8_Struct3 *unk30;
} func_802393F8_Struct2;

typedef struct func_802393F8_Struct4 {
    u8 pad0[0x24];
    struct func_802393F8_Struct5 *unk24;
    u8 pad28[0x4];
    func_802393F8_Struct3 *unk2C;
} func_802393F8_Struct4;

typedef struct func_802393F8_Struct5 {
    u8 pad0[0x2C];
    func_802393F8_Struct3 *unk2C;
} func_802393F8_Struct5;

typedef struct func_802393F8_StructGlob {
    u8 pad0[0xE0];
    func_802393F8_Struct4 *unkE0;
    u8 padE4[0x448 - 0xE4];
    func_802393F8_Struct4 **unk448;
    u8 pad44C[0x1030 - 0x44C];
    u8 unk1030;
} func_802393F8_StructGlob;

typedef struct func_802393F8_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} func_802393F8_Struct;

#undef G
#define G ((func_802393F8_StructGlob *)D_801BBBF0)

void func_802393F8(func_802393F8_Struct *arg0, func_802393F8_Struct2 **arg1) {
    s8 i;
    f32 scale;
    func_80239048_Copy sp78;

    sp78 = D_80164F40;
    func_80147218(arg0);
    func_80002364(0x0F000000, 8, 2, G->unk1030 ^ 1);
    scale = 0.02f;
    for (i = 0; i < 2; i = (s8)(i + 1)) {
        func_80005E44(arg0, &sp78);
        func_80006214(arg0);
        func_8012C89C(arg0, i, 0x220, 0);
        arg1[i]->unk30->unk24 |= 0x300;
        if (func_801302CC() != 0) {
            arg1[i]->unk30->unk30 = (s32)D_8023E468 | 0x40000000;
            arg1[i]->unk30->unk34 = (s32)D_8023E4D0 | 0x40000000;
        } else {
            arg1[i]->unk30->unk30 = (s32)D_8023E408 | 0x40000000;
        }
        func_80145310((s32)arg1[i], 0xD, 0xD);
        if (G->unk1030 == 1) {
            arg1[i]->unk30->unk4 = G->unkE0->unk2C->unk4;
            arg1[i]->unk30->unk8 = G->unkE0->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = G->unkE0->unk2C->unkC;
            arg1[i]->unk30->unk12 = G->unkE0->unk2C->unk12 + (i << 0xC) - 0x800;
        } else {
            arg1[i]->unk30->unk4 = (*G->unk448)->unk24->unk2C->unk4;
            arg1[i]->unk30->unk8 = (*G->unk448)->unk24->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = (*G->unk448)->unk24->unk2C->unkC;
            arg1[i]->unk30->unk12 = (*G->unk448)->unk24->unk2C->unk12 + (i << 0xC) - 0x800;
        }
        arg1[i]->unk30->unk18 = scale;
        arg1[i]->unk30->unk1C = 0.1f;
        arg1[i]->unk30->unk20 = 0.05f;
        arg1[i]->unk30->unk10 = 0;
        arg1[i]->unk30->unk14 = 0;
    }
    func_8023448C((func_80237004_Struct *)arg0, (s32 *)arg1, 1, -0x46, 0, 1, 3);
    func_802345B0((s32)arg0, (s32 *)arg1, 0xF, -0x46, 0, 1);
    D_80240874 = (void *)arg1[i];
    D_80240878 = (void *)arg1[i + 1];
    D_8024087C = ((func_802393F8_Struct2 *)D_80240874)->unk14;
    arg0->unkAC = 0;
    arg0->unkA3 = 2;
    arg0->unkA5 = 0;
    func_800058DC(arg0, func_802398FC);
}
#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80236788_Part
#undef func_80236788_Struct
#undef func_80237004_Struct
#undef func_80239048_Copy
#undef func_802393F8_Struct
#undef func_802393F8_Struct2
#undef func_802393F8_Struct3
#undef func_802393F8_Struct4
#undef func_802393F8_Struct5
#undef func_802398FC
#define D_80164F40 D_80164F40__func_802393F8
#define D_8023E408 D_8023E408__func_802393F8
#define D_8023E468 D_8023E468__func_802393F8
#define D_8023E4D0 D_8023E4D0__func_802393F8
#define D_80240874 D_80240874__func_802393F8
#define D_80240878 D_80240878__func_802393F8
#define D_8024087C D_8024087C__func_802393F8
#define G ((func_802393F8_Glob *)D_801BBBF0)
#define func_80002364 func_80002364__func_802393F8
#define func_80005E44 func_80005E44__func_802393F8
#define func_8012C89C func_8012C89C__func_802393F8
#define func_801302CC func_801302CC__func_802393F8
#define func_8023448C func_8023448C__func_802393F8
#define func_802345B0 func_802345B0__func_802393F8
#define func_80235FF8_P func_80235FF8_P__func_802393F8
#define func_80235FF8_S func_80235FF8_S__func_802393F8
#define func_80235FF8_StructP func_80235FF8_StructP__func_802393F8
#define func_80235FF8_StructS func_80235FF8_StructS__func_802393F8
#define func_80236788_Part func_80236788_Part__func_802393F8
#define func_80236788_Struct func_80236788_Struct__func_802393F8
#define func_80237004_Struct func_80237004_Struct__func_802393F8
#define func_802398FC func_802398FC__func_802393F8
#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef func_80002364
#undef func_80005E44
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef func_80236788_Part
#undef func_80236788_Struct
#undef func_80237004_Struct
#undef func_802398FC
#define G ((struct func_80236788_Struct *)D_8023E3B8)

#define D_8023E51C D_8023E51C__func_802397A8
typedef struct func_802397A8_StructA { u8 b[9]; } func_802397A8_StructA;
extern func_802397A8_StructA D_8023E51C;
typedef struct func_802397A8_StructB { u8 pad[0xC]; u16 unkC; } func_802397A8_StructB;
typedef struct func_802397A8_StructC { u8 pad[4]; u16 unk4; } func_802397A8_StructC;
typedef struct func_802397A8_Struct {
    u8 pad[0x94];
    func_802397A8_StructC *unk94;
    u8 pad2[0xA5-0x98];
    s8 unkA5;
    u8 pad3[2];
    u8 unkA8;
} func_802397A8_Struct;

#undef D_8023E51C
#define D_8023E51C D_8023E51C__func_802397A8_22d05693
#define func_802397A8_Struct func_802397A8_Struct__func_802397A8_22d05693
#define func_802397A8_StructA func_802397A8_StructA__func_802397A8_22d05693
#define func_802397A8_StructB func_802397A8_StructB__func_802397A8_22d05693
#define func_802397A8_StructC func_802397A8_StructC__func_802397A8_22d05693
typedef struct func_802397A8_StructA { u8 b[9]; } func_802397A8_StructA;
extern func_802397A8_StructA D_8023E51C;
typedef struct func_802397A8_StructB { u8 pad[0xC]; u16 unkC; } func_802397A8_StructB;
typedef struct func_802397A8_StructC { u8 pad[4]; u16 unk4; } func_802397A8_StructC;
typedef struct func_802397A8_Struct {
    u8 pad[0x94];
    func_802397A8_StructC *unk94;
    u8 pad2[0xA5-0x98];
    s8 unkA5;
    u8 pad3[2];
    u8 unkA8;
} func_802397A8_Struct;

#undef D_8023E51C
#undef func_802397A8_Struct
#undef func_802397A8_StructA
#undef func_802397A8_StructB
#undef func_802397A8_StructC
#define D_8023E51C D_8023E51C__func_802397A8_cd9481de
#define func_8023466C func_8023466C__func_802397A8_cd9481de
#define func_8023466C_Struct func_8023466C_Struct__func_802397A8_cd9481de
#define func_80235FF8 func_80235FF8__func_802397A8_cd9481de
#define func_80238928 func_80238928__func_802397A8_cd9481de
#define func_802397A8_Struct func_802397A8_Struct__func_802397A8_cd9481de
#define func_802397A8_StructA func_802397A8_StructA__func_802397A8_cd9481de
#define func_802397A8_StructB func_802397A8_StructB__func_802397A8_cd9481de
#define func_802397A8_StructC func_802397A8_StructC__func_802397A8_cd9481de
#define func_80239A18 func_80239A18__func_802397A8_cd9481de
struct func_8023466C_Struct {
    u8 pad[0xA3];
    s8 unkA3;
    u8 unkA4;
    s8 unkA5;
};
void func_8023466C(struct func_8023466C_Struct *arg0, s32 *arg1);
extern void func_80235FF8(void *, s32 *, s32);
extern void func_80238928();
extern void func_80239A18();

typedef struct func_802397A8_StructA { u8 b[9]; } func_802397A8_StructA;
extern func_802397A8_StructA D_8023E51C;
typedef struct func_802397A8_StructB { u8 pad[0xC]; u16 unkC; } func_802397A8_StructB;
typedef struct func_802397A8_StructC { u8 pad[4]; u16 unk4; } func_802397A8_StructC;
typedef struct func_802397A8_Struct {
    u8 pad[0x94];
    func_802397A8_StructC *unk94;
    u8 pad2[0xA5-0x98];
    s8 unkA5;
    u8 pad3[2];
    u8 unkA8;
} func_802397A8_Struct;

void func_802397A8(func_802397A8_Struct *arg0, s32 *arg1) {
    func_802397A8_StructC *sp3C;
    u16 sp3A;
    s32 rows;
    func_802397A8_StructA sp28;
    sp3C = arg0->unk94;
    sp3A = ((func_802397A8_StructB *)sp3C)->unkC;
    sp28 = D_8023E51C;
    rows = 0xC;
    func_80235FF8(arg0, arg1, rows);
    if (sp3A & 0x100) {
        arg0->unkA5 = arg0->unkA5 - 1;
        func_80020744(0x300);
        if (arg0->unkA5 < 0) {
            arg0->unkA5 = 7;
        }
    } else if (sp3A & 0x200) {
        func_80020744(0x300);
        arg0->unkA5 = arg0->unkA5 + 1;
    }
    arg0->unkA5 = arg0->unkA5 % 8;
    func_8023466C((void *)arg0, arg1);
    if ((sp3C->unk4 & 0x4000) && (arg0->unkA8 != 0)) {
        func_80147218(arg0);
        arg0->unkA5 = 2;
        func_800058DC(arg0, func_80238928);
    }
    if (sp3C->unk4 & 0x8000) {
        func_80020744(0x104);
        func_800058DC(arg0, func_80239A18);
    }
}
#undef D_8023E51C
#undef func_8023466C
#undef func_8023466C_Struct
#undef func_80235FF8
#undef func_80238928
#undef func_802397A8_Struct
#undef func_802397A8_StructA
#undef func_802397A8_StructB
#undef func_802397A8_StructC
#undef func_80239A18
#define D_8023E51C D_8023E51C__func_802397A8_22d05693
#define func_802397A8_Struct func_802397A8_Struct__func_802397A8_22d05693
#define func_802397A8_StructA func_802397A8_StructA__func_802397A8_22d05693
#define func_802397A8_StructB func_802397A8_StructB__func_802397A8_22d05693
#define func_802397A8_StructC func_802397A8_StructC__func_802397A8_22d05693
#undef D_8023E51C
#undef func_802397A8_Struct
#undef func_802397A8_StructA
#undef func_802397A8_StructB
#undef func_802397A8_StructC
#define D_8023E51C D_8023E51C__func_802397A8
#undef D_8023E51C

#define func_80239A18 func_80239A18__func_802398FC

extern void func_80239A18();

struct func_802398FC_Part {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x6];
    u16 unkC;
};

struct func_802398FC_Struct {
    u8 pad0[0x94];
    struct func_802398FC_Part *unk94;
    u8 pad1[0xD];
    s8 unkA5;
};

void func_802398FC(struct func_802398FC_Struct *arg0, s32 *arg1) {
    struct func_802398FC_Part *sp24;
    u16 sp22;
    s32 var_v0;

    sp24 = arg0->unk94;
    sp22 = sp24->unkC;
    func_80235FF8(arg0, arg1, 0xF);
    if (sp22 & 0x100) {
        arg0->unkA5--;
        func_80020744(0x300);
        if (arg0->unkA5 < 0) {
            arg0->unkA5 = 1;
        }
    } else if (sp22 & 0x200) {
        func_80020744(0x300);
        arg0->unkA5++;
    }
    arg0->unkA5 = arg0->unkA5 % 2;
    func_8023466C((struct func_8023466C_Struct *) arg0, arg1);
    var_v0 = sp24->unk4;
    if (var_v0 & 0x4000) {
        func_80147218(arg0);
        arg0->unkA5 = 0;
        func_800058DC(arg0, func_80238928);
        var_v0 = sp24->unk4;
    }
    if (var_v0 & 0x8000) {
        func_80020744(0x104);
        func_800058DC(arg0, func_80239A18);
    }
}
#undef func_80239A18

#define func_8023A09C func_8023A09C__func_80239A18

typedef struct func_80239A18_Struct {
    u8 pad0[0x98];
    struct func_80239A18_Struct2 *unk98;
    u8 pad1[0x9];
    s8 unkA5;
    u8 pad2[0xA];
    void *unkB0;
} func_80239A18_Struct;

typedef struct func_80239A18_Struct2 {
    u8 pad0[0x2D4];
    void *unk2D4;
    u8 unk2D8;
    s8 unk2D9;
} func_80239A18_Struct2;

extern void func_8023A09C();

void func_80239A18(func_80239A18_Struct *arg0, s32 arg1) {
    func_80239A18_Struct2 *temp_v0;

    temp_v0 = arg0->unk98;
    temp_v0->unk2D4 = arg0->unkB0;
    temp_v0->unk2D9 = arg0->unkA5;
    temp_v0->unk2D8 = 0xE;
    func_800058DC(arg0, func_8023A09C);
}
#undef func_8023A09C

/* hh-block asm/nonmatchings/file011/80234450/_ro_regular_224db020c729ae32.s {"functions":[],"rodata":[],"rodata_bytes":[2149844436,6231092,12],"rodata_section":".rodata"} */
#pragma GLOBAL_ASM("asm/nonmatchings/file011/80234450/_ro_regular_224db020c729ae32.s")

#define func_8023A09C func_8023A09C__func_80239A5C
#define func_8023A09C_Struct func_8023A09C_Struct__func_80239A5C
#define func_8023A09C_StructInner func_8023A09C_StructInner__func_80239A5C
typedef struct func_8023A09C_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} func_8023A09C_StructInner;
typedef struct func_8023A09C_Struct {
    u8 pad[0x98];
    func_8023A09C_StructInner *unk98;
} func_8023A09C_Struct;
void func_8023A09C(func_8023A09C_Struct *arg0, s32 arg1);


typedef struct func_80239A5C_StructInner {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x2D4 - 0x3C];
    u32 unk2D4;
    s8 unk2D8;
    u8 unk2D9;
} func_80239A5C_StructInner;

typedef struct func_80239A5C_StructArg {
    u8 pad0[0x98];
    func_80239A5C_StructInner *unk98;
    u8 pad9C[0xA5 - 0x9C];
    u8 unkA5;
    u8 padA6[0xAC - 0xA6];
    u16 unkAC;
} func_80239A5C_StructArg;

typedef struct func_80239A5C_StructNode {
    u8 pad[0x22];
    u8 unk22;
} func_80239A5C_StructNode;

void func_80239A5C(func_80239A5C_StructArg *arg0, s32 arg1) {
    func_80239A5C_StructInner *inner;

    inner = arg0->unk98;
    if (arg0->unkAC >= 0x20) {
        switch (arg0->unkA5) {
        case 0:
            if (inner->unk38 >> 31) {
                inner->unk2D8 = 0x12;
            } else if ((inner->unk30 << 11) >> 30) {
                inner->unk2D8 = 0xE;
            } else {
                inner->unk2D8 = 0xD;
            }
            break;
        case 1:
            if (inner->unk38 >> 31) {
                inner->unk2D8 = 0x10;
            } else {
                inner->unk2D8 = 0xF;
            }
            break;
        case 2:
            if (inner->unk38 >> 31) {
                inner->unk2D8 = 0x11;
            } else {
                inner->unk2D8 = 0xE;
            }
            break;
        case 3:
        case 4:
            inner->unk2D4 = (u32)(D_801842A0 + inner->unk2D9 * 0x1C);
            break;
        default:
            goto dflt;
        }
        goto call;
    dflt:
        inner->unk2D8 = 0xD;
    call:
        func_800058DC(arg0, func_8023A09C);
        return;
    }
    if ((u8) arg0->unkAC & 4) {
        ((func_80239A5C_StructNode **) D_80240870)[(s8) arg0->unkA5]->unk22 = 0;
    } else {
        ((func_80239A5C_StructNode **) D_80240870)[(s8) arg0->unkA5]->unk22 = 1;
    }
}
#undef func_8023A09C
#undef func_8023A09C_Struct
#undef func_8023A09C_StructInner

#define func_80231CE4 func_80231CE4__func_80239BD0
#define func_80239BD0_StructArg func_80239BD0_StructArg__func_80239BD0
#define func_80239BD0_StructData func_80239BD0_StructData__func_80239BD0
#define func_80239BD0_StructEntry func_80239BD0_StructEntry__func_80239BD0
#define func_80239DFC_Inner func_80239DFC_Inner__func_80239BD0
#define func_80376BE4 func_80376BE4__func_80239BD0
struct func_80239DFC_Inner {
    u8 pad[0x74];
    u8 unk74;
};

typedef struct func_80239BD0_StructData {
    u8 pad[0xA];
    u8 unkA;
} func_80239BD0_StructData;
typedef struct func_80239BD0_StructEntry {
    func_80239BD0_StructData *data;
    u32 pad;
} func_80239BD0_StructEntry;
typedef struct func_80239BD0_StructArg {
    u8 pad0[0x90];
    struct func_80239DFC_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    func_80239BD0_StructEntry *unkB0;
} func_80239BD0_StructArg;
typedef struct func_80239BD0_StructGlobal {
    u8 pad[0x2D4];
    func_80239BD0_StructData *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} func_80239BD0_StructGlobal;
extern void func_80376BE4(void *);
extern void func_80231CE4(void *);

#undef func_80231CE4
#undef func_80239BD0_StructArg
#undef func_80239BD0_StructData
#undef func_80239BD0_StructEntry
#undef func_80239DFC_Inner
#undef func_80376BE4
#define func_80231CE4 func_80231CE4__func_80239BD0_192dcae5
#define func_80239BD0_StructArg func_80239BD0_StructArg__func_80239BD0_192dcae5
#define func_80239BD0_StructData func_80239BD0_StructData__func_80239BD0_192dcae5
#define func_80239BD0_StructEntry func_80239BD0_StructEntry__func_80239BD0_192dcae5
#define func_80239BD0_StructGlobal func_80239BD0_StructGlobal__func_80239BD0_192dcae5
#define func_80239DFC_Inner func_80239DFC_Inner__func_80239BD0_192dcae5
#define func_8023A09C func_8023A09C__func_80239BD0_192dcae5
#define func_8023A09C_Struct func_8023A09C_Struct__func_80239BD0_192dcae5
#define func_8023A09C_StructInner func_8023A09C_StructInner__func_80239BD0_192dcae5
#define func_80376BE4 func_80376BE4__func_80239BD0_192dcae5
typedef struct func_80239BD0_StructData {
    u8 pad[0xA];
    u8 unkA;
} func_80239BD0_StructData;
typedef struct func_80239BD0_StructEntry {
    func_80239BD0_StructData *data;
    u32 pad;
} func_80239BD0_StructEntry;
struct func_80239DFC_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct func_80239BD0_StructArg {
    u8 pad0[0x90];
    struct func_80239DFC_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    func_80239BD0_StructEntry *unkB0;
} func_80239BD0_StructArg;
typedef struct func_8023A09C_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} func_8023A09C_StructInner;
typedef struct func_8023A09C_Struct {
    u8 pad[0x98];
    func_8023A09C_StructInner *unk98;
} func_8023A09C_Struct;
void func_8023A09C(func_8023A09C_Struct *arg0, s32 arg1);


typedef struct func_80239BD0_StructGlobal {
    u8 pad[0x2D4];
    func_80239BD0_StructData *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} func_80239BD0_StructGlobal;
extern void func_80376BE4(void *);
extern void func_80231CE4(void *);

void func_80239BD0(func_80239BD0_StructArg *arg0, s32 arg1) {
    struct func_80239DFC_Inner *inner;
    s32 state;
    func_80239BD0_StructGlobal *global;
    u8 index;
    func_80239BD0_StructEntry *table;

    inner = arg0->unk90;
    state = inner->unk74;
    global = (state == 0 || state == 2) ? (func_80239BD0_StructGlobal *) D_801BC03C
                                        : (func_80239BD0_StructGlobal *) D_801BC3D8;
    table = arg0->unkB0;
    if (arg0->unkAC >= 0x20) {
        index = arg0->unkA5 + arg0->unkA1 * 5 - 5;
        global->unk2D4 = table[index + 1].data;
        global->unk2D9 = global->unk2D4->unkA;
        func_80376BE4(global);
        func_80231CE4(global);
        func_800058DC(arg0, func_8023A09C);
    }
}
#undef func_80231CE4
#undef func_80239BD0_StructArg
#undef func_80239BD0_StructData
#undef func_80239BD0_StructEntry
#undef func_80239BD0_StructGlobal
#undef func_80239DFC_Inner
#undef func_8023A09C
#undef func_8023A09C_Struct
#undef func_8023A09C_StructInner
#undef func_80376BE4
#define func_80231CE4 func_80231CE4__func_80239BD0
#define func_80239BD0_StructArg func_80239BD0_StructArg__func_80239BD0
#define func_80239BD0_StructData func_80239BD0_StructData__func_80239BD0
#define func_80239BD0_StructEntry func_80239BD0_StructEntry__func_80239BD0
#define func_80239DFC_Inner func_80239DFC_Inner__func_80239BD0
#define func_80376BE4 func_80376BE4__func_80239BD0
#undef func_80231CE4
#undef func_80239BD0_StructArg
#undef func_80239BD0_StructData
#undef func_80239BD0_StructEntry
#undef func_80239DFC_Inner
#undef func_80376BE4



typedef struct func_80239C8C_StructInner {
    u8 pad[0x74];
    u8 unk74;
} func_80239C8C_StructInner;

typedef struct func_80239C8C_Struct {
    u8 pad[0x90];
    func_80239C8C_StructInner *unk90;
} func_80239C8C_Struct;

void func_80239C8C(func_80239C8C_Struct *arg0, s32 arg1)
{
  u8 *var_a0;
  u8 temp_v1;
  func_80239C8C_StructInner *temp_v0;
  temp_v0 = arg0->unk90;
 temp_v1 = temp_v0->unk74; if ((temp_v1 == 0) || (temp_v1 == 2)) { var_a0 = D_801BC03C;
  }
  else
  {
    var_a0 = D_801BC3D8;
  }
  func_8013D134(var_a0);
  func_800058DC(arg0, func_8023A09C);
}


typedef struct func_80239CF4_B {
    u8 pad[0x74];
    u8 unk74;
} func_80239CF4_B;
typedef struct func_80239CF4_E {
    u8 pad[0xA];
    u8 unkA;
} func_80239CF4_E;
typedef struct func_80239CF4_F {
    func_80239CF4_E *unk0;
    s32 unk4;
} func_80239CF4_F;
typedef struct func_80239CF4_D {
    s32 unk0;
    s32 unk4;
    func_80239CF4_F arr[1];
} func_80239CF4_D;
typedef struct func_80239CF4_A {
    u8 pad0[0x90];
    func_80239CF4_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    func_80239CF4_D *unkB0;
} func_80239CF4_A;
typedef struct func_80239CF4_C {
    u8 pad[0x2D4];
    func_80239CF4_E *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} func_80239CF4_C;

#define func_80231CE4 func_80231CE4__func_80239CF4
#define func_80239CF4_A func_80239CF4_A__func_80239CF4
#define func_80239CF4_B func_80239CF4_B__func_80239CF4
#define func_80239CF4_C func_80239CF4_C__func_80239CF4
#define func_80239CF4_D func_80239CF4_D__func_80239CF4
#define func_80239CF4_E func_80239CF4_E__func_80239CF4
#define func_80239CF4_F func_80239CF4_F__func_80239CF4
#define func_8023A09C func_8023A09C__func_80239CF4
#define func_8023A09C_Struct func_8023A09C_Struct__func_80239CF4
#define func_8023A09C_StructInner func_8023A09C_StructInner__func_80239CF4
extern void func_80231CE4(void *);
typedef struct func_80239CF4_B {
    u8 pad[0x74];
    u8 unk74;
} func_80239CF4_B;
typedef struct func_80239CF4_E {
    u8 pad[0xA];
    u8 unkA;
} func_80239CF4_E;
typedef struct func_80239CF4_F {
    func_80239CF4_E *unk0;
    s32 unk4;
} func_80239CF4_F;
typedef struct func_80239CF4_D {
    s32 unk0;
    s32 unk4;
    func_80239CF4_F arr[1];
} func_80239CF4_D;
typedef struct func_80239CF4_A {
    u8 pad0[0x90];
    func_80239CF4_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    func_80239CF4_D *unkB0;
} func_80239CF4_A;
typedef struct func_8023A09C_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} func_8023A09C_StructInner;
typedef struct func_8023A09C_Struct {
    u8 pad[0x98];
    func_8023A09C_StructInner *unk98;
} func_8023A09C_Struct;
void func_8023A09C(func_8023A09C_Struct *arg0, s32 arg1);


typedef struct func_80239CF4_C {
    u8 pad[0x2D4];
    func_80239CF4_E *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} func_80239CF4_C;

typedef struct func_80239CF4_Struct_S {
    func_80239CF4_D *b;
    u8 idx;
} func_80239CF4_Struct_S;

void func_80239CF4(func_80239CF4_A *arg0, s32 arg1) {
    func_80239CF4_Struct_S s;
    func_80239CF4_C *a;
    u8 t;
    func_80239CF4_B *p;

    p = arg0->unk90;
    t = p->unk74;
    a = (t == 0 || t == 2) ? (func_80239CF4_C *)D_801BC03C : (func_80239CF4_C *)D_801BC3D8;
    s.b = arg0->unkB0;
    if (arg0->unkAC >= 0x20) {
        s.idx = arg0->unkA5 + arg0->unkA1 * 5 - 5;
        a->unk2D4 = s.b->arr[s.idx].unk0;
        a->unk2D9 = a->unk2D4->unkA;
        a->unk2D8 = 9;
        if ((u8)D_8023E3A4 == 1) {
            func_8013CD04(a, 0, 1, arg0);
        }
        D_8023E3A4 = 2;
        D_8023E3AC += 1;
        func_80231CE4(a);
        func_800058DC(arg0, func_8023A09C);
    }
}
#undef func_80231CE4
#undef func_80239CF4_A
#undef func_80239CF4_B
#undef func_80239CF4_C
#undef func_80239CF4_D
#undef func_80239CF4_E
#undef func_80239CF4_F
#undef func_8023A09C
#undef func_8023A09C_Struct
#undef func_8023A09C_StructInner



struct func_80239DFC_Inner {
    u8 pad[0x74];
    u8 unk74;
};

struct func_80239DFC_Struct {
    u8 pad0[0x90];
    struct func_80239DFC_Inner *unk90;
    u8 pad1[0x11];
    u8 unkA5;
    u8 pad2[0x6];
    u16 unkAC;
};

void func_80239DFC(struct func_80239DFC_Struct *arg0, s32 arg1) {
    u8 *var_a0;
    struct func_80239DFC_Inner *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk90;
    temp_v1 = temp_v0->unk74;
    var_a0 = ((temp_v1 == 0) || (temp_v1 == 2)) ? D_801BC03C : D_801BC3D8;
    if (arg0->unkAC >= 0x20) {
        var_a0[0x2D8] = 0xA;
        func_8013CD04(var_a0, arg0->unkA5, 0, arg0);
        func_800058DC(arg0, &func_8023A09C);
    }
}


typedef struct func_80239E80_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} func_80239E80_StructQ;
typedef struct func_80239E80_StructG {
    u8 pad[0x2D4];
    u8 *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} func_80239E80_StructG;
typedef struct func_80239E80_StructR {
    u8 pad[0x74];
    u8 unk74;
} func_80239E80_StructR;
typedef struct func_80239E80_Struct {
    u8 pad[0x90];
    func_80239E80_StructR *unk90;
    u8 pad2[0x4];
    func_80239E80_StructQ *unk98;
} func_80239E80_Struct;


void func_80239E80(func_80239E80_Struct *arg0, s32 arg1) {
    func_80239E80_StructG *p;
    func_80239E80_StructQ *q;
    func_80239E80_StructR *r;
    u8 u;

    r = arg0->unk90;
    p = (r->unk74 == 0 || r->unk74 == 2) ? (func_80239E80_StructG *)D_801BC03C : (func_80239E80_StructG *)D_801BC3D8;
    if (p->unk2D8 == 0xA) {
        func_8013CD04(p, p->unk2D9, 0, arg0);
        func_800058DC(arg0, func_8023A09C);
        return;
    }
    if (p->unk2D8 != 0xB && p->unk2D8 != 0xC) {
        p->unk2D4 = D_801842A0 + p->unk2D9 * 0x1C;
        func_80231CE4(p);
        func_800058DC(arg0, func_8023A09C);
        return;
    }
    q = arg0->unk98;
    u = q->unk2D8;
    if (u == 0xB || u == 0xC) {
        D_801BCC25 = 1;
        q->low = 0;
        q->high = 1;
    }
    func_800058DC(arg0, func_8023A0EC);
}


typedef struct func_80239FA0_Struct {
    u8 pad[0xAC];
    u16 unkAC;
} func_80239FA0_Struct;

void func_80239FA0(func_80239FA0_Struct *arg0, s32 arg1) {
    arg0->unkAC = arg0->unkAC + 1;
}

#define func_8023A154 func_8023A154__func_80239FB4

struct func_80239FB4_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct func_80239FB4_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct func_80239FB4_Part *unk30;
};

struct func_80239FB4_Arg1 {
    struct func_80239FB4_Node *unk0;
    struct func_80239FB4_Node *unk4;
};

struct func_80239FB4_Arg0 {
    u8 pad[0xA4];
    s8 unkA4;
};

extern void func_8023A154();

void func_80239FB4(struct func_80239FB4_Arg0 *arg0, struct func_80239FB4_Arg1 *arg1)
{
  s32 temp_v0;
  s8 var_a2;
  u8 temp_v1;
  arg1->unk4->unk22 = 0;
 arg1->unk0->unk22 = arg1->unk4->unk22; var_a2 = 0; if (arg0->unkA4 > 0) { do {
      temp_v0 = var_a2 * 4;
      var_a2 += 1;
      (*((struct func_80239FB4_Node **) (D_8024086C + temp_v0)))->unk30->unkB -= 0x10;
      (*((struct func_80239FB4_Node **) (D_80240870 + temp_v0)))->unk30->unkB -= 0x10;
    }
    while (var_a2 < arg0->unkA4);
  }
  temp_v1 = (*((struct func_80239FB4_Node **) D_8024086C))->unk30->unkB;
  if (temp_v1 < 0x11)
  {
    func_800058DC(arg0, func_8023A154, var_a2, &D_8024086C);
  }
}
#undef func_8023A154


typedef struct func_8023A09C_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} func_8023A09C_StructInner;

typedef struct func_8023A09C_Struct {
    u8 pad[0x98];
    func_8023A09C_StructInner *unk98;
} func_8023A09C_Struct;

void func_8023A09C(func_8023A09C_Struct *arg0, s32 arg1) {
    extern void func_80147D60();
    func_8023A09C_StructInner *temp;

    temp = arg0->unk98;
    temp->low = 0;
    temp->high = 1;
    func_80147D60(10);
    func_800058DC(arg0, func_8023A0EC);
}

#define D_8023E3A0 D_8023E3A0__func_8023A0EC
#define func_800023EC func_800023EC__func_8023A0EC
#define func_80005700 func_80005700__func_8023A0EC
extern void func_800023EC();
extern s32 func_80005700();
extern s8 D_8023E3A0;

typedef struct func_8023A0EC_Inner {
    u8 pad[0x74];
    u8 unk74;
} func_8023A0EC_Inner;

typedef struct func_8023A0EC_Struct {
    u8 pad[0x90];
    func_8023A0EC_Inner *unk90;
} func_8023A0EC_Struct;

void func_8023A0EC(func_8023A0EC_Struct *arg0, s32 arg1) {
    func_8023A0EC_Inner *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk90;
    temp_v1 = temp_v0->unk74;
    if (temp_v1 == 0 || temp_v1 == 1 || temp_v1 == 2) {
        func_800023EC();
        D_8023E3A0 = 0;
        D_8023E3B8 = 0;
    }
    D_8023E3BC = 0;
    func_80005700(arg0);
}
#undef D_8023E3A0
#undef func_800023EC
#undef func_80005700


typedef struct func_8023A154_Struct90 {
    u8 pad[0x74];
    u8 unk74;
} func_8023A154_Struct90;

typedef struct func_8023A154_Struct98 {
    u8 pad[0x31];
    u8 unk31;
} func_8023A154_Struct98;

typedef struct func_8023A154_Struct {
    u8 pad[0x90];
    func_8023A154_Struct90 *unk90;
    u8 pad2[0x4];
    func_8023A154_Struct98 *unk98;
} func_8023A154_Struct;


void func_8023A154(func_8023A154_Struct *arg0, s32 arg1) {
    s32 temp_a1;
    func_8023A154_Struct98 *temp_v0;
    func_8023A154_Struct90 *temp_v1;

    temp_v0 = arg0->unk98;
    temp_v1 = arg0->unk90;
    D_801BCC21 = 5;
    temp_v0->unk31 = temp_v0->unk31 & 0xFFF8;
    temp_a1 = temp_v1->unk74;
    if (temp_a1 == 0 || temp_a1 == 1 || temp_a1 == 2) {
        func_800023EC(arg0);
        D_8023E3A0 = 0;
        D_8023E3B8 = 0;
    }
    func_80005700(arg0);
}


s32 func_8023A1D4(u8 *arg0) {
    s32 var_v1;
    u8 *var_v0;

    var_v0 = arg0;
    var_v1 = 0;
    if (*arg0 != 0) {
        do {
            var_v0++;
            var_v1++;
        } while (*var_v0 != 0);
    }
    return var_v1;
}


/* hh-owned-pool func_80237834 802405A0 802405A8 */
/* hh-owned-pool func_80239048 802405A8 802405B4 */
/* hh-owned-pool func_802393F8 802405B4 802405C0 */
/* Readonly constants retained after the last ASM donor became C. */
static const f64 D_802405A0__rodata[] = {102.0};


static const unsigned char rodata_80234450_80240530[] = {
    0x53, 0x45, 0x54, 0xA1, 0xB8, 0x43, 0x4F, 0x4D, 0x42, 0x4F, 0xA1, 0xB8, 0x31, 0x00, 0x00, 0x00,
    0x53, 0x45, 0x54, 0xA1, 0xB8, 0x43, 0x4F, 0x4D, 0x42, 0x4F, 0xA1, 0xB8, 0x32, 0x00, 0x00, 0x00,
    0x25, 0x61, 0x25, 0x6D, 0x25, 0x73, 0x00, 0x00, 0x25, 0x61, 0x25, 0x6D, 0x25, 0x73, 0x00, 0x00,
    0x25, 0x61, 0x25, 0x6D, 0x25, 0x73, 0x00, 0x00, 0x25, 0x61, 0x25, 0x6D, 0x25, 0x73, 0x00, 0x00,
};
static const unsigned char rodata_80234450_80240578[] = {
    0x25, 0x66, 0x25, 0x6D, 0x25, 0x73, 0x00, 0x00, 0x6B, 0x61, 0x69, 0x68, 0x69, 0x5F, 0x6B, 0x65,
    0x74, 0x74, 0x65, 0x69, 0x20, 0x73, 0x65, 0x6C, 0x65, 0x63, 0x74, 0x5F, 0x6E, 0x6F, 0x20, 0x25,
    0x64, 0x0A, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
};
/* hh-placed-function func_80237B7C */
/* hh-placed-function func_80239A5C */
/* hh-rodata-layout [176,[[0,64,8],[8,164,12],[24,112,8],[32,0,64],[96,72,40],[136,120,44]]] */
