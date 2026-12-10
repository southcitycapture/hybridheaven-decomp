#include "common.h"

extern f64 D_802405A0;
extern s32 D_801BBC2C;
extern s32 D_8023E3BC;
extern s32 D_8023E3C0;
extern s32 D_8024086C;
extern s32 D_80240870;
extern s32 gobjCreateChild();
extern s32 itemMenuIsUnloaded(void);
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
extern u8 gItemMenuBattleDesc[];
extern u8 gTechTable[];
extern u8 D_801BBC06[];
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];
extern u8 D_801BCC25;
extern u8 D_8023E3A0;
extern u8 D_8023E3A8;
extern u8 D_8023E3AC;
extern u8 D_8023E3B4;
extern u8 D_8023E3D8[];
extern const u8 D_80240550[];
extern const u8 D_80240558[];
extern const u8 D_80240560[];
extern const u8 D_80240568[];
extern const u8 D_80240578[];
extern u8 D_802407E0[];
extern u8 D_802407E8[];
extern u8 D_80240828[];
extern u8 D_8038CD70[];
extern u8 D_8038CE18[];
extern u8 D_8038CEC0[];
extern u8 gobjCollectDobjs();
extern u8 func_802362B8(void *arg0);
#define battleCmdFreeComboMenu battleCmdFreeComboMenu__decl
extern u8 battleCmdFreeComboMenu[];
extern void gobjSetMidProc();
extern void dobjDestroy(s32);
extern s32 func_8001B204(s32, s16, s16, void *, ...);
extern void func_80020744(s32);
extern void func_800317D0(void *, void *, s32);
extern s32 battleComboStart();
extern void battleComboEndAtStep(void *);
extern void dobjSetPaletteColor(s32, s32);
extern void dobjSetPaletteColors(s32, s32, s32);
extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);
extern s32 dobjCreateFillRect(s32, s32, s16, s16, s16, s16, u16, u8, u8, u8, u8);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern s32 gobjDestroyDobjs(void *);
extern void msgClearLines();
extern void func_80235AD4(s32);
extern void func_80235AF8(s32);
extern void func_80235B1C(s32);
extern void func_80235FF8(void *, s32 *, s32);
extern void func_80236408();
extern void func_802364E8(void *, s32);
extern void func_80236BC8(s32);
extern void battleCmdTopMenu();
extern void battleCmdItemMenu();
extern void battleCmdItemScreenWait();
extern void battleCmdItemUsedClose();
extern void battleCmdDimmerFadeIn();
extern void battleCmdDimmerFadeOut();
extern void battleCmdAttackMenu();
extern void battleCmdTechList();
extern void battleCmdComboMenu();
extern void battleCmdComboSlotSelect();
extern void battleCmdDefenseMenuInit();
extern void battleCmdDefenseMenu();
extern void battleCmdDefenseDir8Init();
extern void battleCmdDefenseDir2Init();
extern void battleCmdDefenseDir8Select();
extern void battleCmdDefenseDir2Select();
extern void battleCmdDefenseDirChosen();
extern void battleCmdComboSlotChosen();
extern void battleCmdDecide();
extern void battleCmdCancel();
extern void battleCmdCButtonMenu(void *, s32);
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

#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__func_8023448C
extern void (*D_80216D10[])(void *, s32);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;


s32 func_8023448C(void *obj, s32 *list, u8 kind, s16 x, s16 y, u8 arg5, u8 arg6) {
    s8 sp3F;
    u8 sp3E;

    sp3F = 0;
    sp3E = gobjCollectDobjs(obj);
    if (kind == 2) {
        dobjCreateSprite((s32) obj, &sp3F, 0xE6, x + 0x20, y + 0x7A, 0x100, 0x10, 0, 0, 0xFF, 0x220, kind);
    } else if (kind == 1) {
        dobjCreateSprite((s32) obj, &sp3F, 0x66, x + 0x60, y + 0x7A, 0x80, 0x10, 0, 0, 0xFF, 0x220, kind);
    }
    dobjSetPaletteColors(list[sp3E], arg5, arg6);
    return list[sp3E];
}
#undef battleCmdTopMenuInit_Struct



s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5) {
    s8 sp3F;
    u8 sp3E;

    sp3F = 0;
    sp3E = gobjCollectDobjs();
    dobjCreateSprite(arg0, &sp3F, 0x26, (s16) (arg3 + 0x6C), arg4 + 0x7A, 0x68, 0x10, 0, 0, 0xFF, 0x220, arg2);
    dobjSetPaletteColor(arg1[sp3E], arg5);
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
                dobjPulseColors(arg1[var_s0], 0x200, 4, 0xB, 1, 4, 3);
            } else {
                dobjSetPaletteColors(arg1[var_s0], 0xD, 0xD);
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
struct battleCmdComboSlotSelect_Struct *arg0;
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
    dobjSetPaletteColors((s32)pair->unk0, 1, 3);
    dobjSetPaletteColors((s32)pair->unk4, 1, 3);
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
        dobjSetPaletteColors(arg1->unk4, 1, 3);
    } else {
        dobjSetPaletteColors(arg1->unk4, 0xF, 2);
    }
    if (arg0->unkA9 & 2) {
        dobjSetPaletteColors(arg1->unk0, 1, 3);
        return;
    }
    dobjSetPaletteColors(arg1->unk0, 0xF, 2);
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



/* Readonly diagnostics, formerly frozen rodata_80234450_80240530. */
const u8 D_80240530[0x10] =
    "SET\241\270COMBO\241\2701\000\000";

/* Readonly diagnostics, formerly frozen rodata_80234450_80240530. */
const u8 D_80240540[0x10] =
    "SET\241\270COMBO\241\2702\000\000";

#define D_80240530 D_80240530__func_80234934
#define D_80240540 D_80240540__func_80234934
#define battleComboCanUse battleComboCanUse__func_80234934
#define battleComboIconString battleComboIconString__func_80234934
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
extern u8 battleComboCanUse(s32, u8);
extern void *battleComboIconString(u8, s32);
extern void func_8037F58C(s32);
extern const u8 D_80240530[];
extern const u8 D_80240540[];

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
        E->unk8 = battleComboCanUse(h, i);
        if (i == 0) {
            E->unk4 = D_80240530;
        } else if (i == 1) {
            E->unk4 = D_80240540;
        } else {
            E->unk4 = battleComboIconString(i - 2, h);
        }
        x = (s16)((arg0->unkA2 * -0x118) + 0xA0);
        y = (arg0->unkA3 * -9) + (i * 0x12) + 0x85;
        E->unk0 = x;
        E->unk2 = y;
        k = gobjCollectDobjs(arg0);
        dobjCreateSprite((s32)arg0, (s8 *)&sp76, 0x26, (s16)x, y, 0x10, 0x10, 0, 0, 0xFF, 0x220, 3);
        arg1[k]->unk22 = 0;
    }
}
#undef E
#undef D_80240530
#undef D_80240540
#undef battleComboCanUse
#undef battleComboIconString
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
        r = gobjCollectDobjs(arg0);
        FUNC_80234AFC_E->unk0 = x;
        FUNC_80234AFC_E->unk2 = y;
        dobjCreateSprite((s32)arg0, &sp7D, 0x26, (s16)x, y, h * 8, 0x10, 0, 0, 0xFF, 0x220, 3);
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


struct battleCmdTopMenuInit_Struct;

typedef struct battleCmdAvailability_StructInner {
    u8 pad[0x33];
    s8 unk33 : 1;
    u8 pad2[4];
    u32 unk38;
} battleCmdAvailability_StructInner;

#define battleCmdAvailability_StructInner battleCmdAvailability_StructInner__battleCmdAvailability
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdAvailability
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;

struct battleCmdTopMenuInit_Struct;

typedef struct battleCmdAvailability_StructInner {
    u8 pad[0x33];
    s8 unk33 : 1;
    u8 pad2[4];
    u32 unk38;
} battleCmdAvailability_StructInner;

/* the command window object (battleCmdTopMenuInit_Struct) as this function reads it */
typedef struct battleCmdAvailability_Obj {
    u8 pad0[0x98];
    battleCmdAvailability_StructInner *unk98;
    u8 pad9C[0xA8 - 0x9C];
    u8 unkA8;
} battleCmdAvailability_Obj;

s32 battleCmdAvailability(struct battleCmdTopMenuInit_Struct *arg0) {
    u8 var_v1;
    battleCmdAvailability_StructInner *temp_v0;

    temp_v0 = ((battleCmdAvailability_Obj *)arg0)->unk98;
    var_v1 = 0;
    if ((temp_v0->unk38 >> 31) == 0) {
        var_v1 = 2;
    }
    if ((((battleCmdAvailability_Obj *)arg0)->unkA8 != 0) && !temp_v0->unk33) {
        var_v1 = (var_v1 | 1) & 0xFF;
    }
    return var_v1;
}
#undef battleCmdAvailability_StructInner
#undef battleCmdTopMenuInit_Struct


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
        dobjSetPaletteColors(arg1->unk10, 8, 9);
        var_v0 = arg0->unkA9;
    }
    if (!(var_v0 & 2)) {
        dobjSetPaletteColors((s32)arg1, 8, 9);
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
        dobjSetPaletteColor(arg1->unk10, 2);
        var_v0 = arg0->unkA9;
    }
    if (!(var_v0 & 2)) {
        dobjSetPaletteColor((s32)arg1, 2);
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
                dobjSetPaletteColors((s32)arg1, 2, 0xE);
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
extern s32 D_802345B0(s32, s32 *, u8, s16, s16, u8);

void func_80234ED4(func_80234ED4_Struct *arg0, s32 *arg1, u8 *arg2, u8 arg3, u8 arg4) {
    s8 i;
    s8 sp5E;
    s8 sp5D;
    s16 x;
    s16 y;

    x = arg0->unkA2 * -0x118;
    y = (arg0->unkA3 * -9) + 9;
    func_80234450();
    sp5E = gobjCollectDobjs(arg0);
    switch (arg4) {
    case 1:
        x -= 0x46;
        sp5D = gobjCollectDobjs(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_8023448C(arg0, arg1, D_8023E400[arg3], x + i * 0x8C, 0, 1, 7);
        }
        func_80234D70((void *)arg0, (void *)arg1[sp5D]);
        sp5D = gobjCollectDobjs(arg0);
        for (i = 0; i < arg0->unkA3; i++) {
            D_802345B0(arg0, arg1, arg2[i], x + i * 0x8C, 0, 1);
        }
        func_80234DD4((void *)arg0, (void *)arg1[sp5D]);
        break;
    case 2:
        sp5D = gobjCollectDobjs(arg0);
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
        sp5D = gobjCollectDobjs(arg0);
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




/* Readonly diagnostics, formerly frozen rodata_80234450_80240530. */
const u8 D_80240550[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly frozen rodata_80234450_80240530. */
const u8 D_80240558[0x8] =
    "%a%m%s\000";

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

struct battleCmdComboSlotSelect_Struct;
extern struct func_802348C8_StructNode **D_80240864;
extern struct func_802348C8_StructNode **D_80240868;

void func_80235394(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1, s32 arg2) {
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
            dobjDestroy(((s32 *)D_8024086C)[i]);
            dobjDestroy(((s32 *)D_80240870)[i]);
        }
        ARG0_80235394->unkA4 = ARG0_80235394->unkA3;
        r = gobjCollectDobjs(arg0);
        D_8024086C = (r - ARG0_80235394->unkA4 * 2) * 4 + arg1;
        D_80240870 = (r - ARG0_80235394->unkA4) * 4 + arg1;
        ARG0_80235394->unkA2 = 0;
        func_800317D0(D_802407E8, D_80240828, 60);
        return;
    }
    msgClearLines(10, mid);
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



/* Readonly diagnostics, formerly frozen rodata_80234450_80240530. */
const u8 D_80240560[0x8] =
    "%a%m%s\000";

/* Readonly diagnostics, formerly frozen rodata_80234450_80240530. */
const u8 D_80240568[0x8] =
    "%a%m%s\000";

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
            dobjSetPaletteColor(*(s32 *)(D_80240870 + off), 1);
            dobjSetPaletteColors(*(s32 *)(D_8024086C + off), 1, 7);
            if (func_80234D2C((void *)arg0) != 0) {
                dobjPulseColors(*(s32 *)(D_8024086C + off), 0, *((u8 *)&D_801BBBF0 + 0x1030), 1, 0x1B, 7, 0x1B);
            }
            if (arg0->unkA1 > 0) {
                e = (struct func_802358A0_Ent *)D_802407E8 + i;
                func_8001B204(i & 0xFF, e->unk0 + 0x3E8, e->unk2, D_80240560, 0xFF, 4, e->unk4);
            }
        } else {
            off = i * 4;
            e2 = (struct func_802358A0_Ent *)D_802407E8 + i;
            if (e2->unk8 == 0) {
                dobjSetPaletteColors(*(s32 *)(D_8024086C + off), 2, 0xE);
            } else {
                dobjSetPaletteColor(*(s32 *)(D_80240870 + off), 2);
                dobjSetPaletteColors(*(s32 *)(D_8024086C + off), 8, 9);
                if (arg0->unkA1 > 0) {
                    e2 = (struct func_802358A0_Ent *)D_802407E8 + i;
                    func_8001B204(i & 0xFF, e2->unk0 + 0x3E8, e2->unk2, D_80240568, 0x82, 4, e2->unk4);
                }
            }
        }
    }
}


void func_80235AD4(s32 arg0) {
    dobjSetPaletteColors(arg0, 1, 3);
}


void func_80235AF8(s32 arg0) {
    dobjSetPaletteColors(arg0, 2, 4);
}


void func_80235B1C(s32 arg0) {
    dobjSetPaletteColors(arg0, 2, 14);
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
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0), 1);
                func_80235AD4(*(s32 *)(D_8024086C + temp_s0));
            } else {
                temp_s0_2 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0_2), 2);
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
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0), 1);
                func_80235AD4(*(s32 *)(D_8024086C + temp_s0));
            } else if (D_802407E0[var_s1] != 0) {
                temp_s0_2 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0_2), 2);
                func_80235B1C(*(s32 *)(D_8024086C + temp_s0_2));
            } else {
                temp_s0_3 = var_s1 * 4;
                dobjSetPaletteColor(*(s32 *)(D_80240870 + temp_s0_3), 2);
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
#define dobjListFadeOut dobjListFadeOut__func_80235FF8
#define func_802345B0 func_802345B0__func_80235FF8
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);


typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
typedef struct func_80235FF8_StructA { u8 pad[0xAC]; u16 unkAC; } func_80235FF8_A;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void dobjListFadeOut(s32);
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
    dobjDestroy((s32)D_80240878);
    dobjDestroy((s32)D_80240874);
    if (((func_80235FF8_A *)a0)->unkAC % 2 == 1) {
        if ((a < 0 ? -a : a) >= 3 || (b < 0 ? -b : b) >= 3) {
            D_8023448C(a0, arg1, 1, sx, sy, 1, 3);
            func_802345B0((s32)a0, arg1, arg2, sx, sy, 1);
        }
    }
    if (D_8024087C->unk10 != 0) {
        dobjListFadeOut(D_8024087C->unk10);
    }
    D_80240874 = D_8023448C(a0, arg1, 1, sx, sy, 1, 3);
    D_80240878 = (func_80235FF8_S *)func_802345B0((s32)a0, arg1, arg2, sx, sy, 1);
}
#undef D_8023448C
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef dobjListFadeOut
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

    temp_v0 = arg0->unk98;
    if (temp_v0->unk6 >= 0xC8) {
        return 1;
    }
    return 0;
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

void func_80236700(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1) {
    func_80236700_StructData sp24;

    sp24 = D_8023E4FC;
    ((u8 *)arg0)[0xA1] = 0;
    ((s8 *)arg0)[0xA3] = 2;
    func_80234ED4(arg0, arg1, &sp24, 0, 0);
}



s32 battleCmdOpenFreeComboNext(s32 arg0) {
    if (D_8023E3BC == 0) {
        D_8023E3BC = gobjCreateChild(arg0, D_8023E3D8);
        return 1;
    }
    return 0;
}

#define battleCmdAttackMenu battleCmdAttackMenu__func_80236788
#define battleCmdComboMenu battleCmdComboMenu__func_80236788
#define battleCmdComboSlotSelect battleCmdComboSlotSelect__func_80236788
#define battleCmdDefenseMenuInit battleCmdDefenseMenuInit__func_80236788
#define battleCmdDefenseDir2Select battleCmdDefenseDir2Select__func_80236788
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
extern void battleCmdComboMenu();
extern void battleCmdComboSlotSelect();
extern void battleCmdDefenseDir2Select();
extern void battleCmdDefenseMenuInit();
extern void battleCmdAttackMenu();
#define G ((struct func_80236788_Struct *)D_8023E3B8)

u8 func_80236788(void) {
    struct func_80236788_Part *a2;

    if (G != NULL) {
        a2 = G->unk98;
        if (G->unk1C == (void *)battleCmdTopMenu) {
            return 1;
        }
        if (D_8023E3A8 == 1) {
            return 8;
        }
        if ((G->unk1C == (void *)battleCmdDefenseMenu) || (G->unk1C == (void *)battleCmdDefenseMenuInit)) {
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
        if (G->unk1C == (void *)battleCmdItemMenu) {
            if (G->unkA5 == 0) {
                return 6;
            }
            if (G->unkA5 == 1) {
                return 7;
            }
        }
        if (G->unk1C == (void *)battleCmdAttackMenu) {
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
        if (G->unk1C == (void *)battleCmdTechList) {
            return G->unkAA;
        }
        if (G->unk1C == (void *)battleCmdComboMenu) {
            if (G->unkA5 == 0) {
                return 8;
            }
            if (G->unkA5 == 1) {
                return 9;
            }
        }
        if (G->unk1C == (void *)battleCmdComboSlotSelect) {
            return 9;
        }
        if ((G->unk1C == (void *)battleCmdDefenseDir8Select) || (G->unk1C == (void *)battleCmdDefenseDir2Select) || (G->unk1C == (void *)battleCmdDefenseDir8Init) || (G->unk1C == (void *)battleCmdDefenseDir2Init)) {
            return 0xB;
        }
    }
    return 0;
}
#undef battleCmdAttackMenu
#undef battleCmdComboMenu
#undef battleCmdComboSlotSelect
#undef battleCmdDefenseMenuInit
#undef battleCmdDefenseDir2Select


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


typedef struct battleCmdDimmerCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
} battleCmdDimmerCreate_Struct;

s32 func_8012C4D0(s32, battleCmdDimmerCreate_Struct, s32); /* extern */
extern battleCmdDimmerCreate_Struct D_8023E3EC;

s32 battleCmdDimmerCreate(void) {
    if (D_8023E3C0 == 0) {
        D_8023E3C0 = func_8012C4D0(D_801BBC2C, D_8023E3EC, 3);
        return 1;
    }
    return 0;
}



s32 battleCmdDimmerClose(void) {
    if (D_8023E3C0 != 0) {
        gobjSetMidProc(D_8023E3C0, battleCmdDimmerFadeOut);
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

#define D_801BCC20 D_801BCC20__battleCmdWaitRequest
#define joySetRepeat joySetRepeat__battleCmdWaitRequest
#define func_8001F74C func_8001F74C__battleCmdWaitRequest
#define camera_create camera_create__battleCmdWaitRequest
#define gameIsBattleMode gameIsBattleMode__battleCmdWaitRequest
#define battleCallCpuOverlay battleCallCpuOverlay__battleCmdWaitRequest
#define func_802363D8 func_802363D8__battleCmdWaitRequest
#define battleCmdTopMenuInit battleCmdTopMenuInit__battleCmdWaitRequest
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdWaitRequest
#define battleCmdDefenseOpen battleCmdDefenseOpen__battleCmdWaitRequest
#define battleCmdDefenseOpen_Struct0 battleCmdDefenseOpen_Struct0__battleCmdWaitRequest
#define battleCmdDefenseOpen_Struct1 battleCmdDefenseOpen_Struct1__battleCmdWaitRequest
#define battleCmdApplyPresetCommand battleCmdApplyPresetCommand__battleCmdWaitRequest
#define battleCmdApplyPresetCommand_Struct battleCmdApplyPresetCommand_Struct__battleCmdWaitRequest
#define battleCmdApplyPresetCommand_StructQ battleCmdApplyPresetCommand_StructQ__battleCmdWaitRequest
#define battleCmdApplyPresetCommand_StructR battleCmdApplyPresetCommand_StructR__battleCmdWaitRequest
#define battleCmdDecide battleCmdDecide__battleCmdWaitRequest
#define battleCmdDecide_Struct battleCmdDecide_Struct__battleCmdWaitRequest
#define battleCmdDecide_StructInner battleCmdDecide_StructInner__battleCmdWaitRequest
#define battleCmdClose battleCmdClose__battleCmdWaitRequest
#define battleCmdClose_Inner battleCmdClose_Inner__battleCmdWaitRequest
#define battleCmdClose_Struct battleCmdClose_Struct__battleCmdWaitRequest
#define battleCmdCButtonInit battleCmdCButtonInit__battleCmdWaitRequest
#define func_80376B2C func_80376B2C__battleCmdWaitRequest
extern u8 D_801BCC20;
s32 func_802363D8(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
void battleCmdTopMenuInit(battleCmdTopMenuInit_Struct *arg0, s32 *arg1);
struct battleCmdDefenseOpen_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct battleCmdDefenseOpen_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct battleCmdDefenseOpen_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
void battleCmdDefenseOpen(struct battleCmdDefenseOpen_Struct0 *arg0, s32 *arg1);
typedef struct battleCmdApplyPresetCommand_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} battleCmdApplyPresetCommand_StructQ;
typedef struct battleCmdApplyPresetCommand_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdApplyPresetCommand_StructR;
typedef struct battleCmdApplyPresetCommand_Struct {
    u8 pad[0x90];
    battleCmdApplyPresetCommand_StructR *unk90;
    u8 pad2[0x4];
    battleCmdApplyPresetCommand_StructQ *unk98;
} battleCmdApplyPresetCommand_Struct;
void battleCmdApplyPresetCommand(battleCmdApplyPresetCommand_Struct *arg0, s32 arg1);
typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;
typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1);
typedef struct battleCmdClose_Inner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdClose_Inner;
typedef struct battleCmdClose_Struct {
    u8 pad[0x90];
    battleCmdClose_Inner *unk90;
} battleCmdClose_Struct;
void battleCmdClose(battleCmdClose_Struct *arg0, s32 arg1);


typedef struct battleCmdWaitRequest_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdWaitRequest_StructR;

typedef struct battleCmdWaitRequest_StructQ {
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
} battleCmdWaitRequest_StructQ;

typedef struct battleCmdWaitRequest_Struct {
    u8 pad[0x90];
    battleCmdWaitRequest_StructR *unk90;
    u8 pad94[4];
    battleCmdWaitRequest_StructQ *unk98;
    battleCmdWaitRequest_StructQ *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3[9];
    u16 unkAC;
    u8 padAE[2];
    u8 *unkB0;
} battleCmdWaitRequest_Struct;
extern void joySetRepeat(s32, s32, s32, u8);
extern void func_8001F74C();
extern s32 camera_create(u16);
extern s32 gameIsBattleMode(void);
extern void battleCallCpuOverlay();
extern void func_80376B2C(void *);
extern void battleCmdCButtonInit();
extern void battleCmdDefenseChosen();

#undef D_801BCC20
#undef joySetRepeat
#undef func_8001F74C
#undef camera_create
#undef gameIsBattleMode
#undef battleCallCpuOverlay
#undef func_802363D8
#undef battleCmdTopMenuInit
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseOpen
#undef battleCmdDefenseOpen_Struct0
#undef battleCmdDefenseOpen_Struct1
#undef battleCmdApplyPresetCommand
#undef battleCmdApplyPresetCommand_Struct
#undef battleCmdApplyPresetCommand_StructQ
#undef battleCmdApplyPresetCommand_StructR
#undef battleCmdDecide
#undef battleCmdDecide_Struct
#undef battleCmdDecide_StructInner
#undef battleCmdClose
#undef battleCmdClose_Inner
#undef battleCmdClose_Struct
#undef battleCmdCButtonInit
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__battleCmdWaitRequest_51793d90
#define joySetRepeat joySetRepeat__battleCmdWaitRequest_51793d90
#define func_8001F74C func_8001F74C__battleCmdWaitRequest_51793d90
#define camera_create camera_create__battleCmdWaitRequest_51793d90
#define gameIsBattleMode gameIsBattleMode__battleCmdWaitRequest_51793d90
#define battleCallCpuOverlay battleCallCpuOverlay__battleCmdWaitRequest_51793d90
#define func_802363D8 func_802363D8__battleCmdWaitRequest_51793d90
#define battleCmdWaitRequest_Struct battleCmdWaitRequest_Struct__battleCmdWaitRequest_51793d90
#define battleCmdWaitRequest_StructQ battleCmdWaitRequest_StructQ__battleCmdWaitRequest_51793d90
#define battleCmdWaitRequest_StructR battleCmdWaitRequest_StructR__battleCmdWaitRequest_51793d90
#define battleCmdTopMenuInit battleCmdTopMenuInit__battleCmdWaitRequest_51793d90
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdWaitRequest_51793d90
#define battleCmdDefenseOpen battleCmdDefenseOpen__battleCmdWaitRequest_51793d90
#define battleCmdDefenseOpen_Struct0 battleCmdDefenseOpen_Struct0__battleCmdWaitRequest_51793d90
#define battleCmdDefenseOpen_Struct1 battleCmdDefenseOpen_Struct1__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand battleCmdApplyPresetCommand__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand_Struct battleCmdApplyPresetCommand_Struct__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand_StructQ battleCmdApplyPresetCommand_StructQ__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand_StructR battleCmdApplyPresetCommand_StructR__battleCmdWaitRequest_51793d90
#define battleCmdDecide battleCmdDecide__battleCmdWaitRequest_51793d90
#define battleCmdDecide_Struct battleCmdDecide_Struct__battleCmdWaitRequest_51793d90
#define battleCmdDecide_StructInner battleCmdDecide_StructInner__battleCmdWaitRequest_51793d90
#define battleCmdClose battleCmdClose__battleCmdWaitRequest_51793d90
#define battleCmdClose_Inner battleCmdClose_Inner__battleCmdWaitRequest_51793d90
#define battleCmdClose_Struct battleCmdClose_Struct__battleCmdWaitRequest_51793d90
#define battleCmdCButtonInit battleCmdCButtonInit__battleCmdWaitRequest_51793d90
#define func_80376B2C func_80376B2C__battleCmdWaitRequest_51793d90
extern u8 D_801BCC20;
s32 func_802363D8(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
void battleCmdTopMenuInit(battleCmdTopMenuInit_Struct *arg0, s32 *arg1);
struct battleCmdDefenseOpen_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct battleCmdDefenseOpen_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct battleCmdDefenseOpen_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
void battleCmdDefenseOpen(struct battleCmdDefenseOpen_Struct0 *arg0, s32 *arg1);
typedef struct battleCmdApplyPresetCommand_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} battleCmdApplyPresetCommand_StructQ;
typedef struct battleCmdApplyPresetCommand_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdApplyPresetCommand_StructR;
typedef struct battleCmdApplyPresetCommand_Struct {
    u8 pad[0x90];
    battleCmdApplyPresetCommand_StructR *unk90;
    u8 pad2[0x4];
    battleCmdApplyPresetCommand_StructQ *unk98;
} battleCmdApplyPresetCommand_Struct;
void battleCmdApplyPresetCommand(battleCmdApplyPresetCommand_Struct *arg0, s32 arg1);
typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;
typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1);
typedef struct battleCmdClose_Inner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdClose_Inner;
typedef struct battleCmdClose_Struct {
    u8 pad[0x90];
    battleCmdClose_Inner *unk90;
} battleCmdClose_Struct;
void battleCmdClose(battleCmdClose_Struct *arg0, s32 arg1);


typedef struct battleCmdWaitRequest_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdWaitRequest_StructR;

typedef struct battleCmdWaitRequest_StructQ {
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
} battleCmdWaitRequest_StructQ;

typedef struct battleCmdWaitRequest_Struct {
    u8 pad[0x90];
    battleCmdWaitRequest_StructR *unk90;
    u8 pad94[4];
    battleCmdWaitRequest_StructQ *unk98;
    battleCmdWaitRequest_StructQ *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3[9];
    u16 unkAC;
    u8 padAE[2];
    u8 *unkB0;
} battleCmdWaitRequest_Struct;
extern void joySetRepeat(s32, s32, s32, u8);
extern void func_8001F74C();
extern s32 camera_create(u16);
extern s32 gameIsBattleMode(void);
extern void battleCallCpuOverlay();
extern void func_80376B2C(void *);
extern void battleCmdCButtonInit();
extern void battleCmdDefenseChosen();

#undef D_801BCC20
#undef joySetRepeat
#undef func_8001F74C
#undef camera_create
#undef gameIsBattleMode
#undef battleCallCpuOverlay
#undef func_802363D8
#undef battleCmdWaitRequest_Struct
#undef battleCmdWaitRequest_StructQ
#undef battleCmdWaitRequest_StructR
#undef battleCmdTopMenuInit
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseOpen
#undef battleCmdDefenseOpen_Struct0
#undef battleCmdDefenseOpen_Struct1
#undef battleCmdApplyPresetCommand
#undef battleCmdApplyPresetCommand_Struct
#undef battleCmdApplyPresetCommand_StructQ
#undef battleCmdApplyPresetCommand_StructR
#undef battleCmdDecide
#undef battleCmdClose
#undef battleCmdClose_Inner
#undef battleCmdClose_Struct
#undef battleCmdCButtonInit
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__battleCmdWaitRequest_94920227
#define joySetRepeat joySetRepeat__battleCmdWaitRequest_94920227
#define func_8001F74C func_8001F74C__battleCmdWaitRequest_94920227
#define camera_create camera_create__battleCmdWaitRequest_94920227
#define gameIsBattleMode gameIsBattleMode__battleCmdWaitRequest_94920227
#define battleCallCpuOverlay battleCallCpuOverlay__battleCmdWaitRequest_94920227
#define func_802363D8 func_802363D8__battleCmdWaitRequest_94920227
#define battleCmdWaitRequest_Struct battleCmdWaitRequest_Struct__battleCmdWaitRequest_94920227
#define battleCmdWaitRequest_StructQ battleCmdWaitRequest_StructQ__battleCmdWaitRequest_94920227
#define battleCmdWaitRequest_StructR battleCmdWaitRequest_StructR__battleCmdWaitRequest_94920227
#define battleCmdTopMenuInit battleCmdTopMenuInit__battleCmdWaitRequest_94920227
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdWaitRequest_94920227
#define battleCmdDefenseOpen battleCmdDefenseOpen__battleCmdWaitRequest_94920227
#define battleCmdDefenseOpen_Struct0 battleCmdDefenseOpen_Struct0__battleCmdWaitRequest_94920227
#define battleCmdDefenseOpen_Struct1 battleCmdDefenseOpen_Struct1__battleCmdWaitRequest_94920227
#define battleCmdApplyPresetCommand battleCmdApplyPresetCommand__battleCmdWaitRequest_94920227
#define battleCmdApplyPresetCommand_Struct battleCmdApplyPresetCommand_Struct__battleCmdWaitRequest_94920227
#define battleCmdApplyPresetCommand_StructQ battleCmdApplyPresetCommand_StructQ__battleCmdWaitRequest_94920227
#define battleCmdApplyPresetCommand_StructR battleCmdApplyPresetCommand_StructR__battleCmdWaitRequest_94920227
#define battleCmdDecide battleCmdDecide__battleCmdWaitRequest_94920227
#define battleCmdClose battleCmdClose__battleCmdWaitRequest_94920227
#define battleCmdClose_Inner battleCmdClose_Inner__battleCmdWaitRequest_94920227
#define battleCmdClose_Struct battleCmdClose_Struct__battleCmdWaitRequest_94920227
#define battleCmdCButtonInit battleCmdCButtonInit__battleCmdWaitRequest_94920227
#define func_80376B2C func_80376B2C__battleCmdWaitRequest_94920227
extern u8 D_801BCC20;
extern void joySetRepeat(s32, s32, s32, u8);
extern s32 camera_create(u16);
s32 func_802363D8(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
void battleCmdTopMenuInit(battleCmdTopMenuInit_Struct *arg0, s32 *arg1);
struct battleCmdDefenseOpen_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct battleCmdDefenseOpen_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct battleCmdDefenseOpen_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
void battleCmdDefenseOpen(struct battleCmdDefenseOpen_Struct0 *arg0, s32 *arg1);
extern void battleCmdDefenseChosen();
typedef struct battleCmdApplyPresetCommand_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} battleCmdApplyPresetCommand_StructQ;
typedef struct battleCmdApplyPresetCommand_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdApplyPresetCommand_StructR;
typedef struct battleCmdApplyPresetCommand_Struct {
    u8 pad[0x90];
    battleCmdApplyPresetCommand_StructR *unk90;
    u8 pad2[0x4];
    battleCmdApplyPresetCommand_StructQ *unk98;
} battleCmdApplyPresetCommand_Struct;
void battleCmdApplyPresetCommand(battleCmdApplyPresetCommand_Struct *arg0, s32 arg1);
extern void battleCmdDecide();
typedef struct battleCmdClose_Inner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdClose_Inner;
typedef struct battleCmdClose_Struct {
    u8 pad[0x90];
    battleCmdClose_Inner *unk90;
} battleCmdClose_Struct;
void battleCmdClose(struct battleCmdClose_Struct *arg0, s32 arg1);
extern void func_80376B2C(void *);


typedef struct battleCmdWaitRequest_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdWaitRequest_StructR;

typedef struct battleCmdWaitRequest_StructQ {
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
} battleCmdWaitRequest_StructQ;

typedef struct battleCmdWaitRequest_Struct {
    u8 pad[0x90];
    battleCmdWaitRequest_StructR *unk90;
    u8 pad94[4];
    battleCmdWaitRequest_StructQ *unk98;
    battleCmdWaitRequest_StructQ *unk9C;
    u8 padA0[2];
    s8 unkA2;
    u8 padA3[9];
    u16 unkAC;
    u8 padAE[2];
    u8 *unkB0;
} battleCmdWaitRequest_Struct;
extern void func_8001F74C();
extern s32 gameIsBattleMode(void);
extern void battleCallCpuOverlay();
extern void battleCmdCButtonInit();

void battleCmdWaitRequest(battleCmdWaitRequest_Struct *arg0, s32 arg1) {
    battleCmdWaitRequest_StructQ *sp2C;
    battleCmdWaitRequest_StructQ *sp28;
    battleCmdWaitRequest_StructR *sp24;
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
            joySetRepeat(0x0F000000, 8, 2, D_801BCC20);
            camera_create(0x10);
            func_80376B2C(sp2C);
            D_8023E3B8 = (s32)arg0;
            *(s32 *)(D_801BBBF0 + 0x720) = 0;
            *(s32 *)(D_801BBBF0 + 0xABC) = 0;
            func_80020744(0x275);
            if (gameIsBattleMode() != 0) {
                D_801BBC06[4] = 0;
                gobjSetMidProc(arg0, battleCmdCButtonInit);
                return;
            }
            if (func_80236C9C() != 0) {
                gobjSetMidProc(arg0, battleCmdCButtonInit);
                return;
            }
            gobjSetMidProc(arg0, battleCmdTopMenuInit);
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
                gobjSetMidProc(arg0, battleCmdDecide);
            } else if (hi != 0) {
                arg0->unkB0 = D_8038CD70;
                arg0->unkA2 = 0;
                func_80020744(0x277);
                gobjSetMidProc(arg0, battleCmdDefenseOpen);
            } else if (!sp28->u.h.low) {
                sp2C->u.c.b31 &= ~7;
                gobjSetMidProc(arg0, battleCmdClose);
            }
            D_8023E3B8 = (s32)arg0;
            return;
        }
    }
    if (a != 0 && (u16)sp24->unk74 == 3) {
        arg0->unkAC = 0x20;
        gobjSetMidProc(arg0, battleCmdApplyPresetCommand);
        return;
    }
    if (sp28->u.e.sign != 0) {
        if (sp28->unk2D8 == 0xB
            || (s32)sp2C->u.w.m == 1 || (s32)sp2C->u.w.m == 4
            || sp2C->u.b.hi33 == 1) {
            sp2C->unk2D8 = 0x14;
            gobjSetMidProc(arg0, battleCmdDecide);
        } else {
            battleCallCpuOverlay(arg0, sp2C);
            arg0->unkAC = 0x20;
            gobjSetMidProc(arg0, battleCmdDefenseChosen);
        }
    } else if (!sp28->u.h.low) {
        sp2C->u.c.b31 &= ~7;
        gobjSetMidProc(arg0, battleCmdClose);
    }
}
#undef D_801BCC20
#undef joySetRepeat
#undef func_8001F74C
#undef camera_create
#undef gameIsBattleMode
#undef battleCallCpuOverlay
#undef func_802363D8
#undef battleCmdWaitRequest_Struct
#undef battleCmdWaitRequest_StructQ
#undef battleCmdWaitRequest_StructR
#undef battleCmdTopMenuInit
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseOpen
#undef battleCmdDefenseOpen_Struct0
#undef battleCmdDefenseOpen_Struct1
#undef battleCmdApplyPresetCommand
#undef battleCmdApplyPresetCommand_Struct
#undef battleCmdApplyPresetCommand_StructQ
#undef battleCmdApplyPresetCommand_StructR
#undef battleCmdDecide
#undef battleCmdClose
#undef battleCmdClose_Inner
#undef battleCmdClose_Struct
#undef battleCmdCButtonInit
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__battleCmdWaitRequest_51793d90
#define joySetRepeat joySetRepeat__battleCmdWaitRequest_51793d90
#define func_8001F74C func_8001F74C__battleCmdWaitRequest_51793d90
#define camera_create camera_create__battleCmdWaitRequest_51793d90
#define gameIsBattleMode gameIsBattleMode__battleCmdWaitRequest_51793d90
#define battleCallCpuOverlay battleCallCpuOverlay__battleCmdWaitRequest_51793d90
#define func_802363D8 func_802363D8__battleCmdWaitRequest_51793d90
#define battleCmdWaitRequest_Struct battleCmdWaitRequest_Struct__battleCmdWaitRequest_51793d90
#define battleCmdWaitRequest_StructQ battleCmdWaitRequest_StructQ__battleCmdWaitRequest_51793d90
#define battleCmdWaitRequest_StructR battleCmdWaitRequest_StructR__battleCmdWaitRequest_51793d90
#define battleCmdTopMenuInit battleCmdTopMenuInit__battleCmdWaitRequest_51793d90
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdWaitRequest_51793d90
#define battleCmdDefenseOpen battleCmdDefenseOpen__battleCmdWaitRequest_51793d90
#define battleCmdDefenseOpen_Struct0 battleCmdDefenseOpen_Struct0__battleCmdWaitRequest_51793d90
#define battleCmdDefenseOpen_Struct1 battleCmdDefenseOpen_Struct1__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand battleCmdApplyPresetCommand__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand_Struct battleCmdApplyPresetCommand_Struct__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand_StructQ battleCmdApplyPresetCommand_StructQ__battleCmdWaitRequest_51793d90
#define battleCmdApplyPresetCommand_StructR battleCmdApplyPresetCommand_StructR__battleCmdWaitRequest_51793d90
#define battleCmdDecide battleCmdDecide__battleCmdWaitRequest_51793d90
#define battleCmdClose battleCmdClose__battleCmdWaitRequest_51793d90
#define battleCmdClose_Inner battleCmdClose_Inner__battleCmdWaitRequest_51793d90
#define battleCmdClose_Struct battleCmdClose_Struct__battleCmdWaitRequest_51793d90
#define battleCmdCButtonInit battleCmdCButtonInit__battleCmdWaitRequest_51793d90
#define func_80376B2C func_80376B2C__battleCmdWaitRequest_51793d90
#undef D_801BCC20
#undef joySetRepeat
#undef func_8001F74C
#undef camera_create
#undef gameIsBattleMode
#undef battleCallCpuOverlay
#undef func_802363D8
#undef battleCmdWaitRequest_Struct
#undef battleCmdWaitRequest_StructQ
#undef battleCmdWaitRequest_StructR
#undef battleCmdTopMenuInit
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseOpen
#undef battleCmdDefenseOpen_Struct0
#undef battleCmdDefenseOpen_Struct1
#undef battleCmdApplyPresetCommand
#undef battleCmdApplyPresetCommand_Struct
#undef battleCmdApplyPresetCommand_StructQ
#undef battleCmdApplyPresetCommand_StructR
#undef battleCmdDecide
#undef battleCmdDecide_Struct
#undef battleCmdDecide_StructInner
#undef battleCmdClose
#undef battleCmdClose_Inner
#undef battleCmdClose_Struct
#undef battleCmdCButtonInit
#undef func_80376B2C
#define D_801BCC20 D_801BCC20__battleCmdWaitRequest
#define joySetRepeat joySetRepeat__battleCmdWaitRequest
#define func_8001F74C func_8001F74C__battleCmdWaitRequest
#define camera_create camera_create__battleCmdWaitRequest
#define gameIsBattleMode gameIsBattleMode__battleCmdWaitRequest
#define battleCallCpuOverlay battleCallCpuOverlay__battleCmdWaitRequest
#define func_802363D8 func_802363D8__battleCmdWaitRequest
#define battleCmdTopMenuInit battleCmdTopMenuInit__battleCmdWaitRequest
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdWaitRequest
#define battleCmdDefenseOpen battleCmdDefenseOpen__battleCmdWaitRequest
#define battleCmdDefenseOpen_Struct0 battleCmdDefenseOpen_Struct0__battleCmdWaitRequest
#define battleCmdDefenseOpen_Struct1 battleCmdDefenseOpen_Struct1__battleCmdWaitRequest
#define battleCmdApplyPresetCommand battleCmdApplyPresetCommand__battleCmdWaitRequest
#define battleCmdApplyPresetCommand_Struct battleCmdApplyPresetCommand_Struct__battleCmdWaitRequest
#define battleCmdApplyPresetCommand_StructQ battleCmdApplyPresetCommand_StructQ__battleCmdWaitRequest
#define battleCmdApplyPresetCommand_StructR battleCmdApplyPresetCommand_StructR__battleCmdWaitRequest
#define battleCmdDecide battleCmdDecide__battleCmdWaitRequest
#define battleCmdDecide_Struct battleCmdDecide_Struct__battleCmdWaitRequest
#define battleCmdDecide_StructInner battleCmdDecide_StructInner__battleCmdWaitRequest
#define battleCmdClose battleCmdClose__battleCmdWaitRequest
#define battleCmdClose_Inner battleCmdClose_Inner__battleCmdWaitRequest
#define battleCmdClose_Struct battleCmdClose_Struct__battleCmdWaitRequest
#define battleCmdCButtonInit battleCmdCButtonInit__battleCmdWaitRequest
#define func_80376B2C func_80376B2C__battleCmdWaitRequest
#undef D_801BCC20
#undef joySetRepeat
#undef func_8001F74C
#undef camera_create
#undef gameIsBattleMode
#undef battleCallCpuOverlay
#undef func_802363D8
#undef battleCmdTopMenuInit
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseOpen
#undef battleCmdDefenseOpen_Struct0
#undef battleCmdDefenseOpen_Struct1
#undef battleCmdApplyPresetCommand
#undef battleCmdApplyPresetCommand_Struct
#undef battleCmdApplyPresetCommand_StructQ
#undef battleCmdApplyPresetCommand_StructR
#undef battleCmdDecide
#undef battleCmdDecide_Struct
#undef battleCmdDecide_StructInner
#undef battleCmdClose
#undef battleCmdClose_Inner
#undef battleCmdClose_Struct
#undef battleCmdCButtonInit
#undef func_80376B2C

#define D_801BBBF0 D_801BBBF0__battleCmdTopMenuInit
#define battleCmdAvailability battleCmdAvailability__battleCmdTopMenuInit

typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;

extern s32 battleCmdAvailability(battleCmdTopMenuInit_Struct *);
#define func_8023448C func_8023448C__decl1817
extern s32 func_8023448C(void *, s32 *, u8, s16, s16, u8, u8);
extern struct battleCmdDefenseOpen_Glob D_801BBBF0;

#undef D_801BBBF0
#undef func_8023448C
#undef battleCmdAvailability
#define func_80234450 func_80234450__battleCmdTopMenuInit_cd1bb248
#define func_8023448C func_8023448C__battleCmdTopMenuInit_cd1bb248
#define func_802345B0 func_802345B0__battleCmdTopMenuInit_cd1bb248
#define func_80234828 func_80234828__battleCmdTopMenuInit_cd1bb248
#define func_80234828_Struct0 func_80234828_Struct0__battleCmdTopMenuInit_cd1bb248
#define func_80234828_Struct1 func_80234828_Struct1__battleCmdTopMenuInit_cd1bb248
#define battleCmdAvailability battleCmdAvailability__battleCmdTopMenuInit_cd1bb248
#define func_80234D70 func_80234D70__battleCmdTopMenuInit_cd1bb248
#define func_80234D70_Struct func_80234D70_Struct__battleCmdTopMenuInit_cd1bb248
#define func_80234D70_Struct2 func_80234D70_Struct2__battleCmdTopMenuInit_cd1bb248
#define func_80234DD4 func_80234DD4__battleCmdTopMenuInit_cd1bb248
#define func_80234DD4_Struct func_80234DD4_Struct__battleCmdTopMenuInit_cd1bb248
#define func_80234DD4_Struct1 func_80234DD4_Struct1__battleCmdTopMenuInit_cd1bb248
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdTopMenuInit_cd1bb248
#define battleCmdTopMenu battleCmdTopMenu__battleCmdTopMenuInit_cd1bb248
void func_80234450(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
s32 func_8023448C(battleCmdTopMenuInit_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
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
s32 battleCmdAvailability(struct battleCmdTopMenuInit_Struct *arg0);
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
extern void battleCmdTopMenu();

void battleCmdTopMenuInit(battleCmdTopMenuInit_Struct__battleCmdWaitRequest *arg0, s32 *arg1) {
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
    arg0->unkA9 = battleCmdAvailability((struct battleCmdTopMenuInit_Struct *)arg0);
    dobjCreateSprite((s32)arg0, &sp5F, 0xE6, 0x85, 0x72, 0x20, 0x20, 0x20, 0, 0xFF, 0x220, 0x15);
    dobjCreateSprite((s32)arg0, &sp5F, 0x66, 0x9C, 0x72, 0x20, 0x20, 0, 0, 0xFF, 0x220, 0x15);
    func_80234828((func_80234828_Struct0 *)arg0, (func_80234828_Struct1 *)arg1);
    arg0->unkA4 = 2;
    sp57 = gobjCollectDobjs(arg0);
    for (i = 0; i < arg0->unkA4; i++) {
        func_8023448C((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, i * 0x8C - 0x46, 0, 1, 7);
    }
    off = sp57 * 4;
    func_80234D70((func_80234D70_Struct *)arg0, *(func_80234D70_Struct2 **)((u8 *)arg1 + off));
    D_8024086C = (u32)off + (u32)arg1;
    sp57 = gobjCollectDobjs(arg0);
    func_802345B0((s32)arg0, arg1, 4, -0x46, 0, 1);
    func_802345B0((s32)arg0, arg1, 3, 0x46, 0, 1);
    off = sp57 * 4;
    func_80234DD4((func_80234DD4_Struct *)arg0, *(func_80234DD4_Struct1 **)((u8 *)arg1 + off));
    D_80240870 = (u32)off + (u32)arg1;
    arg0->unkA2 = 0;
    gobjSetMidProc(arg0, battleCmdTopMenu);
}
#undef func_80234450
#undef func_8023448C
#undef func_802345B0
#undef func_80234828
#undef func_80234828_Struct0
#undef func_80234828_Struct1
#undef battleCmdAvailability
#undef func_80234D70
#undef func_80234D70_Struct
#undef func_80234D70_Struct2
#undef func_80234DD4
#undef func_80234DD4_Struct
#undef func_80234DD4_Struct1
#undef battleCmdTopMenuInit_Struct
#undef battleCmdTopMenu
#define D_801BBBF0 D_801BBBF0__battleCmdTopMenuInit
#define func_8023448C func_8023448C__decl1817
#define battleCmdAvailability battleCmdAvailability__battleCmdTopMenuInit
#undef func_8023448C
#undef D_801BBBF0
#undef battleCmdAvailability

#define D_801BCC20 D_801BCC20__battleCmdTopMenu
#define dobjArraySetVisible dobjArraySetVisible__battleCmdTopMenu
#define func_8023644C func_8023644C__battleCmdTopMenu
#define func_802364E8 func_802364E8__battleCmdTopMenu
#define battleCmdAttackMenu battleCmdAttackMenu__battleCmdTopMenu
#define battleCmdTopMenuFadeOut battleCmdTopMenuFadeOut__battleCmdTopMenu
#define battleCmdTopMenuFadeOut_Arg0 battleCmdTopMenuFadeOut_Arg0__battleCmdTopMenu
#define battleCmdTopMenuFadeOut_Arg1 battleCmdTopMenuFadeOut_Arg1__battleCmdTopMenu
#define battleCmdTopMenuFadeOut_Node battleCmdTopMenuFadeOut_Node__battleCmdTopMenu
#define battleCmdTopMenuFadeOut_Part battleCmdTopMenuFadeOut_Part__battleCmdTopMenu
struct battleCmdTopMenuFadeOut_Arg0 {
    u8 pad[0xA4];
    s8 unkA4;
};
struct battleCmdTopMenuFadeOut_Part {
    u8 pad[0xB];
    u8 unkB;
};
struct battleCmdTopMenuFadeOut_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct battleCmdTopMenuFadeOut_Part *unk30;
};
struct battleCmdTopMenuFadeOut_Arg1 {
    struct battleCmdTopMenuFadeOut_Node *unk0;
    struct battleCmdTopMenuFadeOut_Node *unk4;
};

typedef struct battleCmdTopMenu_Struct98 {
    u8 pad[0x38];
    u32 unk38;
    u8 pad2[0x8];
    s16 unk44;
} battleCmdTopMenu_Struct98;
typedef struct battleCmdTopMenu_Struct94 {
    u8 pad[4];
    u16 unk4;
    u8 pad2[6];
    u16 unkC;
} battleCmdTopMenu_Struct94;
typedef struct battleCmdTopMenu_Struct {
    u8 pad[0x94];
    battleCmdTopMenu_Struct94 *unk94;
    battleCmdTopMenu_Struct98 *unk98;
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
} battleCmdTopMenu_Struct;
extern void dobjArraySetVisible(s32, s32, s32, s32);
extern void func_8023644C(void *, s32);
extern void func_802364E8(void *, s32);
extern u8 D_801BCC20;
struct battleCmdTopMenuFadeOut_Arg0;
struct battleCmdTopMenuFadeOut_Arg1;
void battleCmdTopMenuFadeOut(struct battleCmdTopMenuFadeOut_Arg0 *arg0, struct battleCmdTopMenuFadeOut_Arg1 *arg1);
extern void battleCmdAttackMenu();

void battleCmdTopMenu(battleCmdTopMenu_Struct *arg0, s32 arg1) {
    s8 v;
    battleCmdTopMenu_Struct94 *p94 = arg0->unk94;
    battleCmdTopMenu_Struct98 *p98 = arg0->unk98;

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
            gobjSetMidProc(arg0, battleCmdTopMenuFadeOut);
        } else if (func_80234D2C((void *)arg0) != 0) {
            dobjPulseColors(((s32 *)D_8024086C)[1], 0, D_801BCC20, 1, 0x1B, 7, 0x1B);
        }
        func_80234828((void *)arg0, (void *)arg1);
        dobjArraySetVisible(arg1, 0, 2, 1);
        v = arg0->unkA2;
    }
    if (v == 1) {
        dobjArraySetVisible(arg1, 0, 2, 0);
        func_80235394((void *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = 0;
            arg0->unkAB = 0;
            gobjSetMidProc(arg0, battleCmdItemMenu);
        }
    } else if (v == -1) {
        dobjArraySetVisible(arg1, 0, 2, 0);
        func_80235394((void *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = (arg0->unkA3 - 1) / 2;
            gobjSetMidProc(arg0, battleCmdAttackMenu);
        }
    }
}
#undef D_801BCC20
#undef dobjArraySetVisible
#undef func_8023644C
#undef func_802364E8
#undef battleCmdAttackMenu
#undef battleCmdTopMenuFadeOut
#undef battleCmdTopMenuFadeOut_Arg0
#undef battleCmdTopMenuFadeOut_Arg1
#undef battleCmdTopMenuFadeOut_Node
#undef battleCmdTopMenuFadeOut_Part

#define D_80234724 D_80234724__battleCmdItemMenu
#define D_80235D48 D_80235D48__battleCmdItemMenu
#define dobjListSetVisible dobjListSetVisible__battleCmdItemMenu
#define itemMenuSetProcDelayed itemMenuSetProcDelayed__battleCmdItemMenu
#define func_80235394 func_80235394__battleCmdItemMenu
#define func_80235D48_Inner func_80235D48_Inner__battleCmdItemMenu
#define func_80235D48_Struct func_80235D48_Struct__battleCmdItemMenu
#define func_80236408 func_80236408__battleCmdItemMenu
#define func_80236408_Struct func_80236408_Struct__battleCmdItemMenu
#define func_80236A3C func_80236A3C__battleCmdItemMenu
#define func_80236BC8 func_80236BC8__battleCmdItemMenu
#define battleCmdDimmerCreate battleCmdDimmerCreate__battleCmdItemMenu
#define battleCmdTopMenu battleCmdTopMenu__battleCmdItemMenu
#define battleCmdItemScreenOpen battleCmdItemScreenOpen__battleCmdItemMenu
#define battleCmdItemScreenOpen_Struct battleCmdItemScreenOpen_Struct__battleCmdItemMenu
#define battleCmdComboSlotSelect_Part battleCmdComboSlotSelect_Part__battleCmdItemMenu
#define battleCmdComboSlotSelect_Struct battleCmdComboSlotSelect_Struct__battleCmdItemMenu
typedef struct battleCmdComboSlotSelect_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboSlotSelect_Part;
typedef struct battleCmdComboSlotSelect_Struct {
    u8 pad0[0x94];
    battleCmdComboSlotSelect_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} battleCmdComboSlotSelect_Struct;
void func_80235394(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1, s32 arg2);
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
s32 battleCmdDimmerCreate(void);
extern void battleCmdTopMenu();
struct battleCmdItemScreenOpen_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad1[0x6];
    s32 unk98;
    s32 unk9C;
    u8 pad2[0xA];
    s8 unkAA;
};
void battleCmdItemScreenOpen(struct battleCmdItemScreenOpen_Struct *arg0, s32 arg1);


typedef struct battleCmdItemMenu_StructInput {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdItemMenu_StructInput;

typedef struct battleCmdItemMenu_Struct {
    u8 pad0[8];
    s32 unk8;
    u8 pad1[0x18];
    s32 unk24;
    u8 pad2[0x6C];
    battleCmdItemMenu_StructInput *unk94;
    u8 pad3[9];
    s8 unkA1;
    s8 unkA2;
    u8 pad4[2];
    s8 unkA5;
    u8 pad5[4];
    u8 unkAA;
} battleCmdItemMenu_Struct;
extern void dobjListSetVisible(s32, s32);
extern void itemMenuSetProcDelayed(void *, void (*)(struct battleCmdItemScreenOpen_Struct *, s32), s32, s32);
extern s32 D_80235D48(func_80235D48_Struct *);
extern void D_80234724(struct battleCmdComboSlotSelect_Struct *, s32, s32);

#undef D_80234724
#undef D_80235D48
#undef battleCmdComboSlotSelect_Part
#undef battleCmdComboSlotSelect_Struct
#undef battleCmdDimmerCreate
#undef battleCmdItemScreenOpen
#undef battleCmdItemScreenOpen_Struct
#undef battleCmdTopMenu
#undef dobjListSetVisible
#undef func_80235394
#undef func_80235D48_Inner
#undef func_80235D48_Struct
#undef func_80236408
#undef func_80236408_Struct
#undef func_80236A3C
#undef func_80236BC8
#undef itemMenuSetProcDelayed
#define D_80234724 D_80234724__battleCmdItemMenu_d4699c08
#define D_80235D48 D_80235D48__battleCmdItemMenu_d4699c08
#define battleCmdComboSlotSelect_Part battleCmdComboSlotSelect_Part__battleCmdItemMenu_d4699c08
#define battleCmdComboSlotSelect_Struct battleCmdComboSlotSelect_Struct__battleCmdItemMenu_d4699c08
#define battleCmdDimmerCreate battleCmdDimmerCreate__battleCmdItemMenu_d4699c08
#define battleCmdItemMenu_Struct battleCmdItemMenu_Struct__battleCmdItemMenu_d4699c08
#define battleCmdItemMenu_StructInput battleCmdItemMenu_StructInput__battleCmdItemMenu_d4699c08
#define battleCmdItemScreenOpen battleCmdItemScreenOpen__battleCmdItemMenu_d4699c08
#define battleCmdItemScreenOpen_Struct battleCmdItemScreenOpen_Struct__battleCmdItemMenu_d4699c08
#define battleCmdTopMenu battleCmdTopMenu__battleCmdItemMenu_d4699c08
#define dobjListSetVisible dobjListSetVisible__battleCmdItemMenu_d4699c08
#define func_80235394 func_80235394__battleCmdItemMenu_d4699c08
#define func_80235D48_Inner func_80235D48_Inner__battleCmdItemMenu_d4699c08
#define func_80235D48_Struct func_80235D48_Struct__battleCmdItemMenu_d4699c08
#define func_80236408 func_80236408__battleCmdItemMenu_d4699c08
#define func_80236408_Struct func_80236408_Struct__battleCmdItemMenu_d4699c08
#define func_80236A3C func_80236A3C__battleCmdItemMenu_d4699c08
#define func_80236BC8 func_80236BC8__battleCmdItemMenu_d4699c08
#define itemMenuSetProcDelayed itemMenuSetProcDelayed__battleCmdItemMenu_d4699c08
typedef struct battleCmdComboSlotSelect_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboSlotSelect_Part;
typedef struct battleCmdComboSlotSelect_Struct {
    u8 pad0[0x94];
    battleCmdComboSlotSelect_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} battleCmdComboSlotSelect_Struct;
void func_80235394(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1, s32 arg2);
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
s32 battleCmdDimmerCreate(void);
extern void battleCmdTopMenu();
struct battleCmdItemScreenOpen_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad1[0x6];
    s32 unk98;
    s32 unk9C;
    u8 pad2[0xA];
    s8 unkAA;
};
void battleCmdItemScreenOpen(struct battleCmdItemScreenOpen_Struct *arg0, s32 arg1);


typedef struct battleCmdItemMenu_StructInput {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdItemMenu_StructInput;

typedef struct battleCmdItemMenu_Struct {
    u8 pad0[8];
    s32 unk8;
    u8 pad1[0x18];
    s32 unk24;
    u8 pad2[0x6C];
    battleCmdItemMenu_StructInput *unk94;
    u8 pad3[9];
    s8 unkA1;
    s8 unkA2;
    u8 pad4[2];
    s8 unkA5;
    u8 pad5[4];
    s8 unkAA;
} battleCmdItemMenu_Struct;
extern void dobjListSetVisible(s32, s32);
extern void itemMenuSetProcDelayed(void *, void (*)(struct battleCmdItemScreenOpen_Struct *, s32), s32, s32);
extern s32 D_80235D48(func_80235D48_Struct *);
extern void D_80234724(struct battleCmdComboSlotSelect_Struct *, s32, s32);

void battleCmdItemMenu(battleCmdItemMenu_Struct *arg0, s32 arg1) {
    battleCmdItemMenu_StructInput *input;
    s8 state;

    state = arg0->unkA2;
    input = arg0->unk94;
    if (state == 0 && arg0->unk8 == 0) {
        dobjListSetVisible(arg0->unk24, 1);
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
                switch (state) {
                    case 0:
                        arg0->unkAA = 0;
                        break;
                    case 1:
                        arg0->unkAA = 1;
                        break;
                    case 2:
                        arg0->unkAA = 2;
                        break;
                }
            }
        }
        D_80234724((struct battleCmdComboSlotSelect_Struct *)arg0, arg1, -1);
        state = arg0->unkA2;
    }
    if (state == -1) {
        func_80235394((struct battleCmdComboSlotSelect_Struct *)arg0, arg1, 0);
        if (arg0->unkA2 == 0) {
            gobjSetMidProc(arg0, battleCmdTopMenu);
        }
    } else if (state == 1 && arg0->unk8 == 0) {
        dobjListSetVisible(arg0->unk24, 0);
        func_80236BC8(0);
        func_80236A3C();
        battleCmdDimmerCreate();
        itemMenuSetProcDelayed(arg0, battleCmdItemScreenOpen, 6, 0);
    }
}
#undef D_80234724
#undef D_80235D48
#undef battleCmdComboSlotSelect_Part
#undef battleCmdComboSlotSelect_Struct
#undef battleCmdDimmerCreate
#undef battleCmdItemMenu_Struct
#undef battleCmdItemMenu_StructInput
#undef battleCmdItemScreenOpen
#undef battleCmdItemScreenOpen_Struct
#undef battleCmdTopMenu
#undef dobjListSetVisible
#undef func_80235394
#undef func_80235D48_Inner
#undef func_80235D48_Struct
#undef func_80236408
#undef func_80236408_Struct
#undef func_80236A3C
#undef func_80236BC8
#undef itemMenuSetProcDelayed
#define D_80234724 D_80234724__battleCmdItemMenu
#define D_80235D48 D_80235D48__battleCmdItemMenu
#define battleCmdComboSlotSelect_Part battleCmdComboSlotSelect_Part__battleCmdItemMenu
#define battleCmdComboSlotSelect_Struct battleCmdComboSlotSelect_Struct__battleCmdItemMenu
#define battleCmdDimmerCreate battleCmdDimmerCreate__battleCmdItemMenu
#define battleCmdItemScreenOpen battleCmdItemScreenOpen__battleCmdItemMenu
#define battleCmdItemScreenOpen_Struct battleCmdItemScreenOpen_Struct__battleCmdItemMenu
#define battleCmdTopMenu battleCmdTopMenu__battleCmdItemMenu
#define dobjListSetVisible dobjListSetVisible__battleCmdItemMenu
#define func_80235394 func_80235394__battleCmdItemMenu
#define func_80235D48_Inner func_80235D48_Inner__battleCmdItemMenu
#define func_80235D48_Struct func_80235D48_Struct__battleCmdItemMenu
#define func_80236408 func_80236408__battleCmdItemMenu
#define func_80236408_Struct func_80236408_Struct__battleCmdItemMenu
#define func_80236A3C func_80236A3C__battleCmdItemMenu
#define func_80236BC8 func_80236BC8__battleCmdItemMenu
#define itemMenuSetProcDelayed itemMenuSetProcDelayed__battleCmdItemMenu
#undef D_80234724
#undef D_80235D48
#undef dobjListSetVisible
#undef itemMenuSetProcDelayed
#undef func_80235394
#undef func_80235D48_Inner
#undef func_80235D48_Struct
#undef func_80236408
#undef func_80236408_Struct
#undef func_80236A3C
#undef func_80236BC8
#undef battleCmdDimmerCreate
#undef battleCmdTopMenu
#undef battleCmdItemScreenOpen
#undef battleCmdItemScreenOpen_Struct
#undef battleCmdComboSlotSelect_Part
#undef battleCmdComboSlotSelect_Struct

#define battleCmdItemScreenWait battleCmdItemScreenWait__battleCmdItemScreenOpen
extern void battleCmdItemScreenWait();


struct battleCmdItemScreenOpen_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad1[0x6];
    s32 unk98;
    s32 unk9C;
    u8 pad2[0xA];
    s8 unkAA;
};

void battleCmdItemScreenOpen(struct battleCmdItemScreenOpen_Struct *arg0, s32 arg1) {
    struct battleCmdItemScreenOpen_Struct *temp_v0;
    s32 sp20;
    s32 sp1C;

    sp20 = arg0->unk98;
    sp1C = arg0->unk9C;
    temp_v0 = (struct battleCmdItemScreenOpen_Struct *) gobjCreateChild(arg0, gItemMenuBattleDesc);
    temp_v0->unk91 = arg0->unkAA;
    temp_v0->unk98 = sp20;
    temp_v0->unk9C = sp1C;
    gobjSetMidProc(arg0, battleCmdItemScreenWait);
}
#undef battleCmdItemScreenWait

#define func_80236BC8 func_80236BC8__battleCmdItemScreenWait
#define func_80236C9C func_80236C9C__battleCmdItemScreenWait
#define battleCmdItemUsedClose battleCmdItemUsedClose__battleCmdItemScreenWait

typedef struct battleCmdItemScreenWait_Struct {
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
} battleCmdItemScreenWait_Struct;

typedef struct battleCmdItemScreenWait_Struct2 {
    u8 pad0[0x31];
    u8 unk31_hi : 1;
    u8 unk31_mid : 4;
    u8 unk31_lo : 3;
} battleCmdItemScreenWait_Struct2;

extern void func_80236BC8(s32);
extern s32 func_80236C9C(void);
extern void battleCmdItemUsedClose();

void battleCmdItemScreenWait(battleCmdItemScreenWait_Struct *arg0, s32 arg1) {
    battleCmdItemScreenWait_Struct2 *temp_a2;

    temp_a2 = arg0->unk98;
    if (arg0->unkAB != 0) {
        arg0->unkB0 = D_8038CD70;
        func_80376CCC(temp_a2);
        temp_a2->unk31_lo = 0;
        temp_a2->unk31_hi = 1;
        gobjSetMidProc(arg0, battleCmdItemUsedClose, temp_a2);
        return;
    }
    if (arg0->unk8 == 0 && func_80236A48(arg0) != 0) {
        func_80236BC8(1);
        arg0->unkA2 = 0;
        if (func_80236C9C() != 0) {
            gobjSetMidProc(arg0, battleCmdCButtonMenu);
            return;
        }
        gobjSetMidProc(arg0, battleCmdItemMenu);
    }
}
#undef func_80236BC8
#undef func_80236C9C
#undef battleCmdItemUsedClose


typedef struct battleCmdItemUsedClose_Struct {
    u8 pad[8];
    s32 unk8;
} battleCmdItemUsedClose_Struct;

struct battleCmdClose_Struct;
void battleCmdClose(struct battleCmdClose_Struct *arg0, s32 arg1);

void battleCmdItemUsedClose(s32 arg0, s32 arg1) {
    if ((itemMenuIsUnloaded() != 0) && (func_80236A48(arg0) != 0)) {
        func_80236BC8(1);
        if (((battleCmdItemUsedClose_Struct *)arg0)->unk8 == 0) {
            gobjSetMidProc(arg0, battleCmdClose);
        }
    }
}

#define battleCmdDimmerFadeIn battleCmdDimmerFadeIn__battleCmdDimmerInit

extern void battleCmdDimmerFadeIn();

void battleCmdDimmerInit(s32 arg0, s32 arg1) {
    u8 sp3F;

    dobjCreateFillRect(arg0, &sp3F, 0, 0, 0x140, 0xF0, 2, 0, 0, 0, 0);
    gobjSetMidProc(arg0, battleCmdDimmerFadeIn);
}
#undef battleCmdDimmerFadeIn


struct battleCmdDimmerFadeIn_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct battleCmdDimmerFadeIn_Node {
    u8 pad[0x30];
    struct battleCmdDimmerFadeIn_Part *unk30;
};

struct battleCmdDimmerFadeIn_Arg {
    u8 pad[0x24];
    struct battleCmdDimmerFadeIn_Node *unk24;
};


#define battleCmdDimmerFadeIn_Arg battleCmdDimmerFadeIn_Arg__battleCmdDimmerFadeIn
#define battleCmdDimmerFadeIn_Node battleCmdDimmerFadeIn_Node__battleCmdDimmerFadeIn
#define battleCmdDimmerFadeIn_Part battleCmdDimmerFadeIn_Part__battleCmdDimmerFadeIn



struct battleCmdDimmerFadeIn_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct battleCmdDimmerFadeIn_Node {
    u8 pad[0x30];
    struct battleCmdDimmerFadeIn_Part *unk30;
};

struct battleCmdDimmerFadeIn_Arg {
    u8 pad[0x24];
    struct battleCmdDimmerFadeIn_Node *unk24;
};

void battleCmdDimmerFadeIn(struct battleCmdDimmerFadeIn_Arg *arg0, s32 arg1)
{
  s16 var_v0;

  var_v0 = arg0->unk24->unk30->unkB + 0x14;
  if (D_802405A0 < ((f64) var_v0))
  {
    var_v0 = 0x66;
  }
  arg0->unk24->unk30->unkB = (u8) var_v0;
}
#undef battleCmdDimmerFadeIn_Arg
#undef battleCmdDimmerFadeIn_Node
#undef battleCmdDimmerFadeIn_Part

#define gobjDestroy gobjDestroy__battleCmdDimmerFadeOut
#define battleCmdDimmerFadeIn_Arg battleCmdDimmerFadeIn_Arg__battleCmdDimmerFadeOut
#define battleCmdDimmerFadeIn_Node battleCmdDimmerFadeIn_Node__battleCmdDimmerFadeOut
#define battleCmdDimmerFadeIn_Part battleCmdDimmerFadeIn_Part__battleCmdDimmerFadeOut
struct battleCmdDimmerFadeIn_Part {
    u8 pad[0xB];
    u8 unkB;
};
struct battleCmdDimmerFadeIn_Node {
    u8 pad[0x30];
    struct battleCmdDimmerFadeIn_Part *unk30;
};
struct battleCmdDimmerFadeIn_Arg {
    u8 pad[0x24];
    struct battleCmdDimmerFadeIn_Node *unk24;
};
extern void gobjDestroy(void *);

void battleCmdDimmerFadeOut(struct battleCmdDimmerFadeIn_Arg *arg0, s32 arg1) {
    s16 value;

    value = arg0->unk24->unk30->unkB - 0x14;
    if (value < 0) {
        D_8023E3C0 = 0;
        gobjDestroy(arg0);
    } else {
        arg0->unk24->unk30->unkB = value;
    }
}
#undef gobjDestroy
#undef battleCmdDimmerFadeIn_Arg
#undef battleCmdDimmerFadeIn_Node
#undef battleCmdDimmerFadeIn_Part

void func_802378D4(void) {
}

#define func_80234724 func_80234724__battleCmdAttackMenu
#define func_80235D48 func_80235D48__battleCmdAttackMenu
#define func_8023639C func_8023639C__battleCmdAttackMenu
#define func_80236408 func_80236408__battleCmdAttackMenu
#define func_80236700 func_80236700__battleCmdAttackMenu
#define battleCmdComboMenu battleCmdComboMenu__battleCmdAttackMenu

typedef struct battleCmdAttackMenu_Struct {
    u8 pad0[0x94];
    struct battleCmdAttackMenu_Struct1 *unk94;
    u8 pad98[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdAttackMenu_Struct;
struct battleCmdAttackMenu_Struct1 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct battleCmdComboSlotSelect_Struct;
extern void battleCmdComboMenu();
extern void func_80236700(struct battleCmdComboSlotSelect_Struct *, s32);
extern void func_80234724(struct battleCmdComboSlotSelect_Struct *, s32, s32);
extern s32 func_80235D48();
extern s32 func_8023639C();
extern void func_80236408();
#define V ((void *)arg0)

void battleCmdAttackMenu(battleCmdAttackMenu_Struct *arg0, s32 arg1) {
    struct battleCmdAttackMenu_Struct1 *v = arg0->unk94;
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
            gobjSetMidProc(V, battleCmdTopMenu);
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
                gobjSetMidProc(V, battleCmdComboMenu);
                arg0->unkA5 = 0;
                return;
            }
            gobjSetMidProc(V, battleCmdTechList);
            arg0->unkA5 = arg0->unkA3 / 2;
        }
    }
}
#undef func_80234724
#undef func_80235D48
#undef func_8023639C
#undef func_80236408
#undef func_80236700
#undef battleCmdComboMenu



#define D_80237B7C D_80237B7C__battleCmdTechList
#define D_80240570 D_80240570__battleCmdTechList
#define func_80234724 func_80234724__battleCmdTechList
#define battleCmdTechChosen battleCmdTechChosen__battleCmdTechList
#define battleCmdFreeComboHitChosen battleCmdFreeComboHitChosen__battleCmdTechList
#define battleCmdFreeComboHitChosen_A battleCmdFreeComboHitChosen_A__battleCmdTechList
#define battleCmdFreeComboHitChosen_B battleCmdFreeComboHitChosen_B__battleCmdTechList
#define battleCmdFreeComboHitChosen_D battleCmdFreeComboHitChosen_D__battleCmdTechList
#define battleCmdFreeComboHitChosen_E battleCmdFreeComboHitChosen_E__battleCmdTechList
#define battleCmdFreeComboHitChosen_F battleCmdFreeComboHitChosen_F__battleCmdTechList
#define battleCmdComboSlotChosen_Inner battleCmdComboSlotChosen_Inner__battleCmdTechList
typedef struct battleCmdTechChosen_StructData {
    u8 pad[0xA];
    u8 unkA;
} battleCmdTechChosen_StructData;
typedef struct battleCmdTechChosen_StructEntry {
    battleCmdTechChosen_StructData *data;
    u32 pad;
} battleCmdTechChosen_StructEntry;
struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct battleCmdTechChosen_StructArg {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdTechChosen_StructEntry *unkB0;
} battleCmdTechChosen_StructArg;
extern void battleCmdTechChosen(battleCmdTechChosen_StructArg *arg0, s32 arg1);
typedef struct battleCmdFreeComboHitChosen_B {
    u8 pad[0x74];
    u8 unk74;
} battleCmdFreeComboHitChosen_B;
typedef struct battleCmdFreeComboHitChosen_E {
    u8 pad[0xA];
    u8 unkA;
} battleCmdFreeComboHitChosen_E;
typedef struct battleCmdFreeComboHitChosen_F {
    battleCmdFreeComboHitChosen_E *unk0;
    s32 unk4;
} battleCmdFreeComboHitChosen_F;
typedef struct battleCmdFreeComboHitChosen_D {
    s32 unk0;
    s32 unk4;
    battleCmdFreeComboHitChosen_F arr[1];
} battleCmdFreeComboHitChosen_D;
typedef struct battleCmdFreeComboHitChosen_A {
    u8 pad0[0x90];
    battleCmdFreeComboHitChosen_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdFreeComboHitChosen_D *unkB0;
} battleCmdFreeComboHitChosen_A;
extern void battleCmdFreeComboHitChosen(battleCmdFreeComboHitChosen_A *arg0, s32 arg1);
extern void func_80234724();
extern u8 D_80240570[];

typedef struct battleCmdTechList_Struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
} battleCmdTechList_Struct;

typedef struct battleCmdTechList_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdTechList_Part;

typedef struct battleCmdTechList_Obj {
    u8 pad0[0x94];
    battleCmdTechList_Part *unk94;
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
} battleCmdTechList_Obj;

extern u8 D_80237B7C[];

#undef D_80237B7C
#undef battleCmdFreeComboMenu
#undef battleCmdTechChosen
#undef battleCmdFreeComboHitChosen
#undef battleCmdFreeComboHitChosen_A
#undef battleCmdFreeComboHitChosen_B
#undef battleCmdFreeComboHitChosen_D
#undef battleCmdFreeComboHitChosen_E
#undef battleCmdFreeComboHitChosen_F
#undef battleCmdComboSlotChosen_Inner
#define D_80237B7C D_80237B7C__battleCmdTechList_9254befd
#define func_80234724 func_80234724__battleCmdTechList_9254befd
#define func_80234ED4 func_80234ED4__battleCmdTechList_9254befd
#define func_80235394 func_80235394__battleCmdTechList_9254befd
#define func_80235EB4 func_80235EB4__battleCmdTechList_9254befd
#define func_80235EB4_Inner func_80235EB4_Inner__battleCmdTechList_9254befd
#define func_80235EB4_Struct func_80235EB4_Struct__battleCmdTechList_9254befd
#define func_8023648C func_8023648C__battleCmdTechList_9254befd
#define func_8023648C_Struct func_8023648C_Struct__battleCmdTechList_9254befd
#define func_802364E8 func_802364E8__battleCmdTechList_9254befd
#define battleCmdAttackMenu battleCmdAttackMenu__battleCmdTechList_9254befd
#define battleCmdAttackMenu_Struct battleCmdAttackMenu_Struct__battleCmdTechList_9254befd
#define battleCmdAttackMenu_Struct1 battleCmdAttackMenu_Struct1__battleCmdTechList_9254befd
#define battleCmdTechList_Obj battleCmdTechList_Obj__battleCmdTechList_9254befd
#define battleCmdTechList_Part battleCmdTechList_Part__battleCmdTechList_9254befd
#define battleCmdTechList_Struct battleCmdTechList_Struct__battleCmdTechList_9254befd
#define battleCmdComboSlotSelect_Part battleCmdComboSlotSelect_Part__battleCmdTechList_9254befd
#define battleCmdComboSlotSelect_Struct battleCmdComboSlotSelect_Struct__battleCmdTechList_9254befd
#define battleCmdFreeComboMenu battleCmdFreeComboMenu__battleCmdTechList_9254befd
#define battleCmdFreeComboMenu_Struct battleCmdFreeComboMenu_Struct__battleCmdTechList_9254befd
#define battleCmdFreeComboMenu_StructP battleCmdFreeComboMenu_StructP__battleCmdTechList_9254befd
#define battleCmdTechChosen battleCmdTechChosen__battleCmdTechList_9254befd
#define battleCmdTechChosen_StructArg battleCmdTechChosen_StructArg__battleCmdTechList_9254befd
#define battleCmdTechChosen_StructData battleCmdTechChosen_StructData__battleCmdTechList_9254befd
#define battleCmdTechChosen_StructEntry battleCmdTechChosen_StructEntry__battleCmdTechList_9254befd
#define battleCmdFreeComboHitChosen battleCmdFreeComboHitChosen__battleCmdTechList_9254befd
#define battleCmdFreeComboHitChosen_A battleCmdFreeComboHitChosen_A__battleCmdTechList_9254befd
#define battleCmdFreeComboHitChosen_B battleCmdFreeComboHitChosen_B__battleCmdTechList_9254befd
#define battleCmdFreeComboHitChosen_D battleCmdFreeComboHitChosen_D__battleCmdTechList_9254befd
#define battleCmdFreeComboHitChosen_E battleCmdFreeComboHitChosen_E__battleCmdTechList_9254befd
#define battleCmdFreeComboHitChosen_F battleCmdFreeComboHitChosen_F__battleCmdTechList_9254befd
#define battleCmdComboSlotChosen_Inner battleCmdComboSlotChosen_Inner__battleCmdTechList_9254befd
extern void func_80234ED4(void *arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4);
typedef struct battleCmdComboSlotSelect_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboSlotSelect_Part;
typedef struct battleCmdComboSlotSelect_Struct {
    u8 pad0[0x94];
    battleCmdComboSlotSelect_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} battleCmdComboSlotSelect_Struct;
void func_80235394(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1, s32 arg2);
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
struct battleCmdAttackMenu_Struct1 {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
typedef struct battleCmdAttackMenu_Struct {
    u8 pad0[0x94];
    struct battleCmdAttackMenu_Struct1 *unk94;
    u8 pad98[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    u8 pad4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdAttackMenu_Struct;
void battleCmdAttackMenu(battleCmdAttackMenu_Struct *arg0, s32 arg1);
typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
void battleCmdFreeComboMenu(battleCmdFreeComboMenu_Struct *arg0, s32 arg1);
typedef struct battleCmdTechChosen_StructData {
    u8 pad[0xA];
    u8 unkA;
} battleCmdTechChosen_StructData;
typedef struct battleCmdTechChosen_StructEntry {
    battleCmdTechChosen_StructData *data;
    u32 pad;
} battleCmdTechChosen_StructEntry;
struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct battleCmdTechChosen_StructArg {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdTechChosen_StructEntry *unkB0;
} battleCmdTechChosen_StructArg;
void battleCmdTechChosen(battleCmdTechChosen_StructArg *arg0, s32 arg1);
typedef struct battleCmdFreeComboHitChosen_B {
    u8 pad[0x74];
    u8 unk74;
} battleCmdFreeComboHitChosen_B;
typedef struct battleCmdFreeComboHitChosen_E {
    u8 pad[0xA];
    u8 unkA;
} battleCmdFreeComboHitChosen_E;
typedef struct battleCmdFreeComboHitChosen_F {
    battleCmdFreeComboHitChosen_E *unk0;
    s32 unk4;
} battleCmdFreeComboHitChosen_F;
typedef struct battleCmdFreeComboHitChosen_D {
    s32 unk0;
    s32 unk4;
    battleCmdFreeComboHitChosen_F arr[1];
} battleCmdFreeComboHitChosen_D;
typedef struct battleCmdFreeComboHitChosen_A {
    u8 pad0[0x90];
    battleCmdFreeComboHitChosen_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdFreeComboHitChosen_D *unkB0;
} battleCmdFreeComboHitChosen_A;
void battleCmdFreeComboHitChosen(battleCmdFreeComboHitChosen_A *arg0, s32 arg1);
extern void func_80234724();

typedef struct battleCmdTechList_Struct {
    s16 unk0;
    s16 unk2;
    s32 unk4;
    s32 unk8;
} battleCmdTechList_Struct;

typedef struct battleCmdTechList_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdTechList_Part;

typedef struct battleCmdTechList_Obj {
    u8 pad0[0x94];
    battleCmdTechList_Part *unk94;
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
} battleCmdTechList_Obj;

extern u8 D_80237B7C[];

void battleCmdTechList(battleCmdTechList_Obj *arg0, s32 arg1) {
    battleCmdTechList_Part *p;
    battleCmdTechList_Struct *e;
    s32 v;
extern void func_80020744(s32);
extern void gobjSetMidProc();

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
                e = (battleCmdTechList_Struct *)(D_80240828 + v * 12);
                func_8001B204(v & 0xFF, e->unk0 + 0x3E8, e->unk2, "%f%m%s", 8, 4, e->unk4);
                if (*(u8 *)(&D_8023E3A4) == 0) {
                    gobjSetMidProc(arg0, battleCmdTechChosen);
                    return;
                }
                gobjSetMidProc(arg0, battleCmdFreeComboHitChosen);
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
                    gobjSetMidProc(arg0, battleCmdAttackMenu);
                    return;
                }
                gobjSetMidProc(arg0, battleCmdFreeComboMenu);
                return;
            }
            arg0->unkA5 = arg0->unkA3 / 2;
            gobjSetMidProc(arg0, D_80237B7C);
        }
    } else if (arg0->unkA2 == -1) {
        func_80235394((void *)arg0, arg1, 3);
        if (arg0->unkA2 == 0) {
            arg0->unkA5 = arg0->unkA3 / 2;
            gobjSetMidProc(arg0, D_80237B7C);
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
#undef battleCmdAttackMenu
#undef battleCmdAttackMenu_Struct
#undef battleCmdAttackMenu_Struct1
#undef battleCmdTechList_Obj
#undef battleCmdTechList_Part
#undef battleCmdTechList_Struct
#undef battleCmdComboSlotSelect_Part
#undef battleCmdComboSlotSelect_Struct
#undef battleCmdFreeComboMenu
#undef battleCmdFreeComboMenu_Struct
#undef battleCmdFreeComboMenu_StructP
#undef battleCmdTechChosen
#undef battleCmdTechChosen_StructArg
#undef battleCmdTechChosen_StructData
#undef battleCmdTechChosen_StructEntry
#undef battleCmdFreeComboHitChosen
#undef battleCmdFreeComboHitChosen_A
#undef battleCmdFreeComboHitChosen_B
#undef battleCmdFreeComboHitChosen_D
#undef battleCmdFreeComboHitChosen_E
#undef battleCmdFreeComboHitChosen_F
#undef battleCmdComboSlotChosen_Inner
#define D_80237B7C D_80237B7C__battleCmdTechList
#define battleCmdFreeComboMenu battleCmdFreeComboMenu__decl
#define battleCmdTechChosen battleCmdTechChosen__battleCmdTechList
#define battleCmdFreeComboHitChosen battleCmdFreeComboHitChosen__battleCmdTechList
#define battleCmdFreeComboHitChosen_A battleCmdFreeComboHitChosen_A__battleCmdTechList
#define battleCmdFreeComboHitChosen_B battleCmdFreeComboHitChosen_B__battleCmdTechList
#define battleCmdFreeComboHitChosen_D battleCmdFreeComboHitChosen_D__battleCmdTechList
#define battleCmdFreeComboHitChosen_E battleCmdFreeComboHitChosen_E__battleCmdTechList
#define battleCmdFreeComboHitChosen_F battleCmdFreeComboHitChosen_F__battleCmdTechList
#define battleCmdComboSlotChosen_Inner battleCmdComboSlotChosen_Inner__battleCmdTechList
#undef D_80237B7C
#undef D_80240570
#undef func_80234724
#undef battleCmdTechChosen
#undef battleCmdFreeComboHitChosen
#undef battleCmdFreeComboHitChosen_A
#undef battleCmdFreeComboHitChosen_B
#undef battleCmdFreeComboHitChosen_D
#undef battleCmdFreeComboHitChosen_E
#undef battleCmdFreeComboHitChosen_F
#undef battleCmdComboSlotChosen_Inner

#define D_8023E3A4 D_8023E3A4__battleCmdComboMenu
#define func_80235D48 func_80235D48__battleCmdComboMenu
#define func_802364E8 func_802364E8__battleCmdComboMenu
#define battleCmdAttackMenu battleCmdAttackMenu__battleCmdComboMenu

typedef struct battleCmdComboMenu_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboMenu_Part;

typedef struct battleCmdComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdComboMenu_Part *unk94;
    u8 pad1[0x8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
} battleCmdComboMenu_Struct;

#define A ((battleCmdComboMenu_Struct *)arg0)

extern s32 func_80235D48();
extern void func_802364E8(void *, s32);
extern u8 D_8023E3A4;
extern u8 battleCmdAttackMenu[];

void battleCmdComboMenu(struct battleCmdComboSlotSelect_Struct *arg0, s32 arg1) {
    battleCmdComboMenu_Part *p = A->unk94;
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
            gobjSetMidProc(arg0, battleCmdAttackMenu);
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
            gobjSetMidProc(arg0, battleCmdFreeComboMenu);
            return;
        d1:
            A->unkA5 = 2;
            A->unkA0 = 1;
            A->unkA1 = A->unkA0;
            gobjSetMidProc(arg0, battleCmdComboSlotSelect);
        }
    }
}

#undef A
#undef D_8023E3A4
#undef func_80235D48
#undef func_802364E8
#undef battleCmdAttackMenu



/* Readonly diagnostics, formerly frozen rodata_80234450_80240578. */
const u8 D_80240578[0x28] =
    "%f%m%s\000\000"
    "kaihi_kettei select_no %d\n\000\000"
    "\000\000\000";

#define func_80234724 func_80234724__battleCmdComboSlotSelect
#define func_80235394 func_80235394__battleCmdComboSlotSelect
#define func_80235EB4 func_80235EB4__battleCmdComboSlotSelect
#define func_80236700 func_80236700__battleCmdComboSlotSelect
#define battleCmdComboMenu battleCmdComboMenu__battleCmdComboSlotSelect
#define battleCmdComboSlotChosen battleCmdComboSlotChosen__battleCmdComboSlotSelect

typedef struct battleCmdComboSlotSelect_Part {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdComboSlotSelect_Part;

typedef struct battleCmdComboSlotSelect_Struct {
    u8 pad0[0x94];
    battleCmdComboSlotSelect_Part *unk94;
    u8 pad1[0xA];
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    u8 pad2[6];
    u16 unkAC;
} battleCmdComboSlotSelect_Struct;

typedef struct battleCmdComboSlotSelect_Table {
    s16 unk0;
    s16 unk2;
    s32 unk4;
} battleCmdComboSlotSelect_Table;

extern s32 func_80235EB4();
extern void func_80236700(battleCmdComboSlotSelect_Struct *, s32);
extern void func_80234724(battleCmdComboSlotSelect_Struct *, s32, s32);
extern void func_80235394(battleCmdComboSlotSelect_Struct *, s32, s32);
extern void battleCmdComboMenu();
extern void battleCmdComboSlotChosen();

void battleCmdComboSlotSelect(battleCmdComboSlotSelect_Struct *arg0, s32 arg1) {
    battleCmdComboSlotSelect_Part *temp_v1;
    battleCmdComboSlotSelect_Table *temp_v0_2;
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
                temp_v0_2 = (battleCmdComboSlotSelect_Table *) (D_80240828 + (temp_v1_2 * 0xC));
                func_8001B204(temp_v1_2 & 0xFF, temp_v0_2->unk0 + 0x3E8, temp_v0_2->unk2, D_80240578, 8, 4, temp_v0_2->unk4);
                gobjSetMidProc(arg0, battleCmdComboSlotChosen);
            }
            func_80234724(arg0, arg1, 1);
        }
    }
    if (arg0->unkA2 == 1) {
        func_80235394(arg0, arg1, 1);
        arg0->unkA5 = 1;
        if (arg0->unkA2 == 0) {
            gobjSetMidProc(arg0, battleCmdComboMenu);
        }
    }
}
#undef func_80234724
#undef func_80235394
#undef func_80235EB4
#undef func_80236700
#undef battleCmdComboMenu
#undef battleCmdComboSlotChosen

#undef battleCmdFreeComboMenu
#define D_8023E3A4 D_8023E3A4__battleCmdFreeComboMenu
#define func_80235D48 func_80235D48__battleCmdFreeComboMenu
#define battleCmdTechList battleCmdTechList__battleCmdFreeComboMenu
#define battleCmdFreeComboFinish battleCmdFreeComboFinish__battleCmdFreeComboMenu

typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
extern u8 D_8023E3A4;
extern s32 func_80235D48();
extern void battleCmdFreeComboFinish();
extern void battleCmdTechList();

#undef D_8023E3A4
#undef func_80235D48
#undef battleCmdTechList
#undef battleCmdFreeComboFinish
#define D_8023E3A4 D_8023E3A4__battleCmdFreeComboMenu_4d34f99b
#define func_80235D48 func_80235D48__battleCmdFreeComboMenu_4d34f99b
#define battleCmdTechList battleCmdTechList__battleCmdFreeComboMenu_4d34f99b
#define battleCmdFreeComboMenu_Struct battleCmdFreeComboMenu_Struct__battleCmdFreeComboMenu_4d34f99b
#define battleCmdFreeComboMenu_StructP battleCmdFreeComboMenu_StructP__battleCmdFreeComboMenu_4d34f99b
#define battleCmdFreeComboFinish battleCmdFreeComboFinish__battleCmdFreeComboMenu_4d34f99b

typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
extern u8 D_8023E3A4;
extern s32 func_80235D48();
extern void battleCmdFreeComboFinish();
extern void battleCmdTechList();

#undef D_8023E3A4
#undef func_80235D48
#undef battleCmdTechList
#undef battleCmdFreeComboMenu_Struct
#undef battleCmdFreeComboMenu_StructP
#undef battleCmdFreeComboFinish
#define D_8023E3A4 D_8023E3A4__battleCmdFreeComboMenu_bdda993e
#define func_80235D48 func_80235D48__battleCmdFreeComboMenu_bdda993e
#define battleCmdTechList battleCmdTechList__battleCmdFreeComboMenu_bdda993e
#define battleCmdFreeComboMenu_Struct battleCmdFreeComboMenu_Struct__battleCmdFreeComboMenu_bdda993e
#define battleCmdFreeComboMenu_StructP battleCmdFreeComboMenu_StructP__battleCmdFreeComboMenu_bdda993e
#define battleCmdFreeComboFinish battleCmdFreeComboFinish__battleCmdFreeComboMenu_bdda993e

typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
extern u8 D_8023E3A4;
extern s32 func_80235D48();
extern void battleCmdFreeComboFinish();
extern void battleCmdTechList();

void battleCmdFreeComboMenu(battleCmdFreeComboMenu_Struct *arg0, s32 arg1) {
    battleCmdFreeComboMenu_StructP *p = arg0->unk94;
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
            gobjSetMidProc(arg0, battleCmdFreeComboFinish);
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
            gobjSetMidProc(arg0, battleCmdComboMenu);
        }
    } else if (arg0->unkA2 == -1) {
        func_80235394((void *)arg0, arg1, 2);
        if (arg0->unkA2 == 0) {
            arg0->unkA6 = arg0->unkA5;
            gobjSetMidProc(arg0, battleCmdTechList);
            arg0->unkA5 = arg0->unkA3 / 2;
        }
    }
}
#undef D_8023E3A4
#undef func_80235D48
#undef battleCmdTechList
#undef battleCmdFreeComboMenu_Struct
#undef battleCmdFreeComboMenu_StructP
#undef battleCmdFreeComboFinish
#define D_8023E3A4 D_8023E3A4__battleCmdFreeComboMenu_4d34f99b
#define func_80235D48 func_80235D48__battleCmdFreeComboMenu_4d34f99b
#define battleCmdTechList battleCmdTechList__battleCmdFreeComboMenu_4d34f99b
#define battleCmdFreeComboMenu_Struct battleCmdFreeComboMenu_Struct__battleCmdFreeComboMenu_4d34f99b
#define battleCmdFreeComboMenu_StructP battleCmdFreeComboMenu_StructP__battleCmdFreeComboMenu_4d34f99b
#define battleCmdFreeComboFinish battleCmdFreeComboFinish__battleCmdFreeComboMenu_4d34f99b
#undef D_8023E3A4
#undef func_80235D48
#undef battleCmdTechList
#undef battleCmdFreeComboMenu_Struct
#undef battleCmdFreeComboMenu_StructP
#undef battleCmdFreeComboFinish
#define D_8023E3A4 D_8023E3A4__battleCmdFreeComboMenu
#define func_80235D48 func_80235D48__battleCmdFreeComboMenu
#define battleCmdTechList battleCmdTechList__battleCmdFreeComboMenu
#define battleCmdFreeComboFinish battleCmdFreeComboFinish__battleCmdFreeComboMenu
#undef D_8023E3A4
#undef func_80235D48
#undef battleCmdTechList
#undef battleCmdFreeComboFinish
#define battleCmdFreeComboMenu battleCmdFreeComboMenu__decl

#undef battleCmdFreeComboMenu
#define D_801BBC8C D_801BBC8C__battleCmdFreeComboNextInit
#define D_801BBCAC D_801BBCAC__battleCmdFreeComboNextInit
#define D_8023E518 D_8023E518__battleCmdFreeComboNextInit
#define joySetRepeat joySetRepeat__battleCmdFreeComboNextInit
#define camera_create camera_create__battleCmdFreeComboNextInit
#define func_80234450 func_80234450__battleCmdFreeComboNextInit
#define func_8023448C func_8023448C__battleCmdFreeComboNextInit
#define func_802345B0 func_802345B0__battleCmdFreeComboNextInit
#define func_80235B40 func_80235B40__battleCmdFreeComboNextInit
#define func_80235B40_Struct func_80235B40_Struct__battleCmdFreeComboNextInit
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdFreeComboNextInit
#define battleCmdFreeComboMenu battleCmdFreeComboMenu__battleCmdFreeComboNextInit
#define battleCmdFreeComboMenu_Struct battleCmdFreeComboMenu_Struct__battleCmdFreeComboNextInit
#define battleCmdFreeComboMenu_StructP battleCmdFreeComboMenu_StructP__battleCmdFreeComboNextInit
#define battleCmdDefenseOpen_Glob battleCmdDefenseOpen_Glob__battleCmdFreeComboNextInit
#define func_80376B2C func_80376B2C__battleCmdFreeComboNextInit
void func_80234450(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
extern s32 func_8023448C(void *, s32 *, u8, s16, s16, u8, u8);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
typedef struct func_80235B40_Struct {
    u8 pad[0xA4];
    s8 unkA4;
    s8 unkA5;
} func_80235B40_Struct;
void func_80235B40(func_80235B40_Struct *arg0);
typedef struct battleCmdFreeComboMenu_StructP {
    u8 pad0[4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} battleCmdFreeComboMenu_StructP;
typedef struct battleCmdFreeComboMenu_Struct {
    u8 pad0[0x94];
    battleCmdFreeComboMenu_StructP *unk94;
    u8 pad1[8];
    s8 unkA0;
    s8 unkA1;
    s8 unkA2;
    s8 unkA3;
    s8 unkA4;
    s8 unkA5;
    s8 unkA6;
    u8 unkA7;
} battleCmdFreeComboMenu_Struct;
void battleCmdFreeComboMenu(battleCmdFreeComboMenu_Struct *arg0, s32 arg1);
struct battleCmdDefenseOpen_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xC];
    s32 unkEC;
    u8 pad2[0xF40];
    u8 unk1030;
};


typedef struct battleCmdFreeComboNextInit_Struct3 {
    u8 b[3];
} battleCmdFreeComboNextInit_Struct3;

typedef struct battleCmdFreeComboNextInit_StructC {
    u8 pad[0x5C];
    s32 unk5C;
} battleCmdFreeComboNextInit_StructC;

typedef struct battleCmdFreeComboNextInit_Struct {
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
} battleCmdFreeComboNextInit_Struct;

typedef struct battleCmdFreeComboNextInit_Node {
    u8 pad[0x22];
    u8 unk22;
} battleCmdFreeComboNextInit_Node;
extern void joySetRepeat(s32, s32, s32, u8);
extern s32 camera_create(u16);
extern void func_80376B2C(void *);
extern u8 D_801BBC8C[];
extern u8 D_801BBCAC[];
extern battleCmdFreeComboNextInit_Struct3 D_8023E518;

void battleCmdFreeComboNextInit(battleCmdFreeComboNextInit_Struct *arg0, s32 *arg1) {
    u8 buf[16];
#define sp71 buf[1]
#define sp72 ((s8 *)&buf[2])
    void *var_v0_2;
    battleCmdFreeComboNextInit_Struct3 sp68;
    void *var_v0;
    s16 temp_s4;
    u8 var_s1;
    s32 t5c;

    t5c = ((struct battleCmdDefenseOpen_Glob *)D_801BBBF0)->unkDC ^ arg0->unkC;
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
    t5c = ((battleCmdFreeComboNextInit_StructC *)arg0->unkC)->unk5C;
    arg0->unk90 = t5c;
    sp68 = D_8023E518;
    var_v0 = (void *)(*(s32 *)(D_801BBBF0 + 0xDC) ^ arg0->unkC);
    if (var_v0 == NULL) {
        arg0->unk94 = D_801BBC8C;
    } else {
        arg0->unk94 = D_801BBCAC;
    }
    joySetRepeat(0x0F000000, 8, 2, D_801BBBF0[0x1030]);
    camera_create(0x10);
    func_80376B2C(var_v0_2);
    D_8023E3A4 = 2;
    func_80234450();
    dobjCreateSprite((s32)arg0, sp72, 0xE6, 0x40, 0x72, 0x20, 0x20, 0x20, 0, 0xFF, 0x220, 0x15);
    dobjCreateSprite((s32)arg0, sp72, 0x66, 0xE0, 0x72, 0x20, 0x20, 0, 0, 0xFF, 0x220, 0x15);
    dobjSetPaletteColors(arg1[0], 1, 3);
    dobjSetPaletteColors(arg1[1], 1, 3);
    ((battleCmdFreeComboNextInit_Node *)arg1[0])->unk22 = 0;
    if (D_8023E3AC >= 2) {
        *(u8 *)&arg0->unkA4 = 3;
    } else {
        *(u8 *)&arg0->unkA4 = 2;
    }
    temp_s4 = arg0->unkA4 * -9 + 9;
    sp71 = gobjCollectDobjs(arg0);
    for (var_s1 = 0; var_s1 < arg0->unkA4; var_s1++) {
        func_8023448C((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, 0, temp_s4 + var_s1 * 0x12, 8, 9);
    }
    D_8024086C = (s32)(arg1 + sp71);
    sp71 = gobjCollectDobjs(arg0);
    for (var_s1 = 0; var_s1 < arg0->unkA4; var_s1++) {
        func_802345B0((s32)arg0, arg1, sp68.b[var_s1], 0, temp_s4 + var_s1 * 0x12, 1);
    }
    D_80240870 = (s32)(arg1 + sp71);
    arg0->unkA2 = 0;
    arg0->unkA5 = arg0->unkA4 - 2;
    func_80235B40((func_80235B40_Struct *)arg0);
    gobjSetMidProc(arg0, battleCmdFreeComboMenu);
}
#undef sp71
#undef sp72
#undef D_801BBC8C
#undef D_801BBCAC
#undef D_8023E518
#undef joySetRepeat
#undef camera_create
#undef func_80234450
#undef func_8023448C
#undef func_802345B0
#undef func_80235B40
#undef func_80235B40_Struct
#undef battleCmdTopMenuInit_Struct
#undef battleCmdFreeComboMenu
#undef battleCmdFreeComboMenu_Struct
#undef battleCmdFreeComboMenu_StructP
#undef battleCmdDefenseOpen_Glob
#undef func_80376B2C
#define battleCmdFreeComboMenu battleCmdFreeComboMenu__decl

#define D_801BBBF0 D_801BBBF0__battleCmdDefenseOpen
#define dobjCreateSprite dobjCreateSprite__battleCmdDefenseOpen
#define battleCmdDefenseMenuInit battleCmdDefenseMenuInit__battleCmdDefenseOpen

struct battleCmdDefenseOpen_Struct0 {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x74];
    struct battleCmdDefenseOpen_Struct1 *unk9C;
    u8 pad2[0x8];
    u8 unkA8;
    u8 pad3[3];
    u16 unkAC;
};
struct battleCmdDefenseOpen_Struct1 {
    u8 pad[0x38];
    u32 unk38;
};
struct battleCmdDefenseOpen_Glob {
    u8 pad0[0xDC];
    s32 unkDC;
    u8 pad1[0xC];
    s32 unkEC;
    u8 pad2[0xF40];
    u8 unk1030;
};
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
extern struct battleCmdDefenseOpen_Glob D_801BBBF0;
extern void battleCmdDefenseMenuInit();

void battleCmdDefenseOpen(struct battleCmdDefenseOpen_Struct0 *arg0, s32 *arg1) {
    s32 a0;
    s8 sp4B;
    struct battleCmdDefenseOpen_Struct1 *sp44;

    sp4B = 0;
    sp44 = arg0->unk9C;
    if (arg0->unk24 == 0) {
        dobjCreateSprite(arg0, &sp4B, 0x66, 0x78, 0x7A, 0x50, 0x10, 0, 0, 0xFF, 0x220, 0x16);
    }
    if (arg0->unkAC < 0x11) {
        dobjPulseColors(arg0->unk24, 0x300, 4, 0xB, 1, 4, 3);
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
        gobjSetMidProc(arg0, battleCmdDefenseDir8Init);
        return;
    }
    dobjDestroy(*arg1);
    gobjSetMidProc(arg0, battleCmdDefenseMenuInit);
}
#undef D_801BBBF0
#undef dobjCreateSprite
#undef battleCmdDefenseMenuInit


typedef struct battleCmdDefenseMenuInit_Struct98 {
    u8 pad[0x38];
    u32 unk38;
} battleCmdDefenseMenuInit_Struct98;

typedef struct battleCmdDefenseMenuInit_Struct {
    u8 pad0[0x98];
    battleCmdDefenseMenuInit_Struct98 *unk98;
    u8 pad1[0x6];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    s8 unkA5;
} battleCmdDefenseMenuInit_Struct;


void battleCmdDefenseMenuInit(battleCmdDefenseMenuInit_Struct *arg0, s32 *arg1) {
    u8 a;
    u8 b;
    u8 c;
    s16 sp5A;
    s8 sp59;
    battleCmdDefenseMenuInit_Struct98 *sp54;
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
    sp5A = gobjCollectDobjs(arg0);
    if (func_80236348((struct func_80236348_StructArg *)arg0) != 0) {
        dobjCreateSprite((s32)arg0, &sp59, 0xE6, 0x90, 0x7E, 8, 8, 8, 0, 0xFF, 0x209, 6);
        dobjCreateSprite((s32)arg0, &sp59, 0x66, 0xA8, 0x7E, 8, 8, 0, 0, 0xFF, 0x209, 6);
        arg0->unkA4 = 2;
    } else {
        dobjCreateSprite((s32)arg0, &sp59, 0xE6, 0x90, 0x90, 8, 8, 8, 0, 0xFF, 0x209, 6);
        dobjCreateSprite((s32)arg0, &sp59, 0x66, 0xA8, 0x90, 8, 8, 0, 0, 0xFF, 0x209, 6);
        dobjCreateSprite((s32)arg0, &sp59, 0x66, 0x9C, 0x7E, 8, 8, 0, 0, 0xFF, 0x209, 5);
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
            dobjSetPaletteColors(p[i], 0xF, 2);
        } else {
            dobjSetPaletteColors(p[i], 1, 3);
        }
    }
    sp5A = gobjCollectDobjs(arg0);
    if (func_80236348((struct func_80236348_StructArg *)arg0) != 0) {
        func_8023448C((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, -0x46, 0, 2, 4);
        func_8023448C((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, 0x46, 0, 2, 4);
    } else {
        func_8023448C((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, -0x46, 0x14, 2, 4);
        func_8023448C((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, 0x46, 0x14, 2, 4);
        func_8023448C((battleCmdTopMenuInit_Struct *)arg0, arg1, 1, 0, -0x14, 2, 4);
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
    gobjSetMidProc(arg0, battleCmdDefenseMenu);
}

#define func_80235C1C_Struct func_80235C1C_Struct__battleCmdDefenseMenu
#define func_80236348_StructArg func_80236348_StructArg__battleCmdDefenseMenu
#define func_80236348_StructNode func_80236348_StructNode__battleCmdDefenseMenu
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

typedef struct battleCmdDefenseMenu_Struct94 {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleCmdDefenseMenu_Struct94;

typedef struct battleCmdDefenseMenu_Struct98 {
    u8 pad[0x38];
    s32 unk38;
} battleCmdDefenseMenu_Struct98;

typedef struct battleCmdDefenseMenu_Struct {
    u8 pad[0x94];
    battleCmdDefenseMenu_Struct94 *unk94;
    battleCmdDefenseMenu_Struct98 *unk98;
    u8 pad2[0xA2 - 0x9C];
    s8 unkA2;
    u8 pad3;
    s8 unkA4;
    s8 unkA5;
    u8 pad4[0xAC - 0xA6];
    s16 unkAC;
} battleCmdDefenseMenu_Struct;
extern void battleCmdDefenseChosen();

#undef func_80235C1C_Struct
#undef func_80236348_StructArg
#undef func_80236348_StructNode
#define func_80235C1C func_80235C1C__battleCmdDefenseMenu_984692c6
#define func_80235C1C_Struct func_80235C1C_Struct__battleCmdDefenseMenu_984692c6
#define func_80236348 func_80236348__battleCmdDefenseMenu_984692c6
#define func_80236348_StructArg func_80236348_StructArg__battleCmdDefenseMenu_984692c6
#define func_80236348_StructNode func_80236348_StructNode__battleCmdDefenseMenu_984692c6
#define battleCmdDefenseMenu_Struct battleCmdDefenseMenu_Struct__battleCmdDefenseMenu_984692c6
#define battleCmdDefenseMenu_Struct94 battleCmdDefenseMenu_Struct94__battleCmdDefenseMenu_984692c6
#define battleCmdDefenseMenu_Struct98 battleCmdDefenseMenu_Struct98__battleCmdDefenseMenu_984692c6
#define battleCmdDefenseDir8Init battleCmdDefenseDir8Init__battleCmdDefenseMenu_984692c6
#define battleCmdDefenseDir2Init battleCmdDefenseDir2Init__battleCmdDefenseMenu_984692c6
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
extern void battleCmdDefenseDir8Init();
extern void battleCmdDefenseDir2Init();


typedef struct battleCmdDefenseMenu_Struct94 {
    u8 pad[4];
    u16 unk4;
    s16 unk6;
    s16 unk8;
} battleCmdDefenseMenu_Struct94;

typedef struct battleCmdDefenseMenu_Struct98 {
    u8 pad[0x38];
    s32 unk38;
} battleCmdDefenseMenu_Struct98;

typedef struct battleCmdDefenseMenu_Struct {
    u8 pad[0x94];
    battleCmdDefenseMenu_Struct94 *unk94;
    battleCmdDefenseMenu_Struct98 *unk98;
    u8 pad2[0xA2 - 0x9C];
    s8 unkA2;
    u8 pad3;
    s8 unkA4;
    s8 unkA5;
    u8 pad4[0xAC - 0xA6];
    s16 unkAC;
} battleCmdDefenseMenu_Struct;
extern void battleCmdDefenseChosen();

void battleCmdDefenseMenu(battleCmdDefenseMenu_Struct *arg0, s32 arg1) {
    battleCmdDefenseMenu_Struct98 *sp24;
    s32 temp_a1;
    battleCmdDefenseMenu_Struct94 *var_a3;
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
            gobjSetMidProc(arg0, battleCmdDefenseDir2Init);
            return;
        }
        if ((arg0->unkA5 == 2) && (((u32) sp24->unk38 >> 0x1F) == 0)) {
            gobjSetMidProc(arg0, battleCmdDefenseDir8Init);
            return;
        }
        gobjSetMidProc(arg0, battleCmdDefenseChosen);
    }
}
#undef func_80235C1C
#undef func_80235C1C_Struct
#undef func_80236348
#undef func_80236348_StructArg
#undef func_80236348_StructNode
#undef battleCmdDefenseMenu_Struct
#undef battleCmdDefenseMenu_Struct94
#undef battleCmdDefenseMenu_Struct98
#undef battleCmdDefenseDir8Init
#undef battleCmdDefenseDir2Init
#define func_80235C1C_Struct func_80235C1C_Struct__battleCmdDefenseMenu
#define func_80236348_StructArg func_80236348_StructArg__battleCmdDefenseMenu
#define func_80236348_StructNode func_80236348_StructNode__battleCmdDefenseMenu
#undef func_80235C1C_Struct
#undef func_80236348_StructArg
#undef func_80236348_StructNode



#define D_80164F40 D_80164F40__battleCmdDefenseDir8Init
#define D_8023E408 D_8023E408__battleCmdDefenseDir8Init
#define D_8023E468 D_8023E468__battleCmdDefenseDir8Init
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir8Init
#define D_802405A8 D_802405A8__battleCmdDefenseDir8Init
#define D_802405AC D_802405AC__battleCmdDefenseDir8Init
#define D_80240874 D_80240874__battleCmdDefenseDir8Init
#define D_80240878 D_80240878__battleCmdDefenseDir8Init
#define D_8024087C D_8024087C__battleCmdDefenseDir8Init
#define joySetRepeat joySetRepeat__battleCmdDefenseDir8Init
#define dobjCreate dobjCreate__battleCmdDefenseDir8Init
#define func_8012C89C func_8012C89C__battleCmdDefenseDir8Init
#define func_801302CC func_801302CC__battleCmdDefenseDir8Init
#define func_8023448C func_8023448C__battleCmdDefenseDir8Init
#define func_802345B0 func_802345B0__battleCmdDefenseDir8Init
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir8Init
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir8Init
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir8Init
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir8Init
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir8Init
#define battleCmdDefenseDir8Select battleCmdDefenseDir8Select__battleCmdDefenseDir8Init
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void joySetRepeat(s32, s32, s32, u8);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
s32 func_8023448C(battleCmdTopMenuInit_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void battleCmdDefenseDir8Select();


typedef struct battleCmdDefenseDir8Init_Copy {
    s32 v[4];
} battleCmdDefenseDir8Init_Copy;

typedef struct battleCmdDefenseDir8Init_Sub {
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
} battleCmdDefenseDir8Init_Sub;

typedef struct battleCmdDefenseDir8Init_Mdl {
    u8 pad0[0x2C];
    battleCmdDefenseDir8Init_Sub *unk2C;
} battleCmdDefenseDir8Init_Mdl;

typedef struct battleCmdDefenseDir8Init_Mid {
    u8 pad0[0x24];
    battleCmdDefenseDir8Init_Mdl *unk24;
} battleCmdDefenseDir8Init_Mid;

typedef struct battleCmdDefenseDir8Init_Obj {
    u8 pad0[0x14];
    func_80235FF8_S *unk14;
    u8 pad18[0x18];
    battleCmdDefenseDir8Init_Sub *unk30;
} battleCmdDefenseDir8Init_Obj;

typedef struct battleCmdDefenseDir8Init_Self {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} battleCmdDefenseDir8Init_Self;

extern battleCmdDefenseDir8Init_Copy D_80164F40;
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
extern f32 D_802405A8;
extern f32 D_802405AC;
extern void *dobjCreate(s32, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC(void);

#define PROBE 0
#define G1030 D_801BBBF0[0x1030]
#define GE0 ((battleCmdDefenseDir8Init_Mdl **)D_801BBBF0)[0xE0 / 4]
#define G448 ((battleCmdDefenseDir8Init_Mid ***)D_801BBBF0)[0x448 / 4]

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
#undef joySetRepeat
#undef dobjCreate
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir8Select
#define D_80164F40 D_80164F40__battleCmdDefenseDir8Init_86bb3af7
#define D_8023E408 D_8023E408__battleCmdDefenseDir8Init_86bb3af7
#define D_8023E468 D_8023E468__battleCmdDefenseDir8Init_86bb3af7
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir8Init_86bb3af7
#define D_80240874 D_80240874__battleCmdDefenseDir8Init_86bb3af7
#define D_80240878 D_80240878__battleCmdDefenseDir8Init_86bb3af7
#define D_8024087C D_8024087C__battleCmdDefenseDir8Init_86bb3af7
#define joySetRepeat joySetRepeat__battleCmdDefenseDir8Init_86bb3af7
#define dobjCreate dobjCreate__battleCmdDefenseDir8Init_86bb3af7
#define func_8012C89C func_8012C89C__battleCmdDefenseDir8Init_86bb3af7
#define func_801302CC func_801302CC__battleCmdDefenseDir8Init_86bb3af7
#define func_8023448C func_8023448C__battleCmdDefenseDir8Init_86bb3af7
#define func_802345B0 func_802345B0__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Copy battleCmdDefenseDir8Init_Copy__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Mdl battleCmdDefenseDir8Init_Mdl__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Mid battleCmdDefenseDir8Init_Mid__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Obj battleCmdDefenseDir8Init_Obj__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Self battleCmdDefenseDir8Init_Self__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Sub battleCmdDefenseDir8Init_Sub__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Select battleCmdDefenseDir8Select__battleCmdDefenseDir8Init_86bb3af7
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void joySetRepeat(s32, s32, s32, u8);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
s32 func_8023448C(battleCmdTopMenuInit_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void battleCmdDefenseDir8Select();


typedef struct battleCmdDefenseDir8Init_Copy {
    s32 v[4];
} battleCmdDefenseDir8Init_Copy;

typedef struct battleCmdDefenseDir8Init_Sub {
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
} battleCmdDefenseDir8Init_Sub;

typedef struct battleCmdDefenseDir8Init_Mdl {
    u8 pad0[0x2C];
    battleCmdDefenseDir8Init_Sub *unk2C;
} battleCmdDefenseDir8Init_Mdl;

typedef struct battleCmdDefenseDir8Init_Mid {
    u8 pad0[0x24];
    battleCmdDefenseDir8Init_Mdl *unk24;
} battleCmdDefenseDir8Init_Mid;

typedef struct battleCmdDefenseDir8Init_Obj {
    u8 pad0[0x14];
    func_80235FF8_S *unk14;
    u8 pad18[0x18];
    battleCmdDefenseDir8Init_Sub *unk30;
} battleCmdDefenseDir8Init_Obj;

typedef struct battleCmdDefenseDir8Init_Self {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} battleCmdDefenseDir8Init_Self;

extern battleCmdDefenseDir8Init_Copy D_80164F40;
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
extern void *dobjCreate(s32, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC(void);

#define PROBE 0
#define G1030 D_801BBBF0[0x1030]
#define GE0 ((battleCmdDefenseDir8Init_Mdl **)D_801BBBF0)[0xE0 / 4]
#define G448 ((battleCmdDefenseDir8Init_Mid ***)D_801BBBF0)[0x448 / 4]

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
#undef joySetRepeat
#undef dobjCreate
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir8Init_Copy
#undef battleCmdDefenseDir8Init_Mdl
#undef battleCmdDefenseDir8Init_Mid
#undef battleCmdDefenseDir8Init_Obj
#undef battleCmdDefenseDir8Init_Self
#undef battleCmdDefenseDir8Init_Sub
#undef battleCmdDefenseDir8Select
#define D_80164F40 D_80164F40__battleCmdDefenseDir8Init_51142261
#define D_8023E408 D_8023E408__battleCmdDefenseDir8Init_51142261
#define D_8023E468 D_8023E468__battleCmdDefenseDir8Init_51142261
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir8Init_51142261
#define D_80240874 D_80240874__battleCmdDefenseDir8Init_51142261
#define D_80240878 D_80240878__battleCmdDefenseDir8Init_51142261
#define D_8024087C D_8024087C__battleCmdDefenseDir8Init_51142261
#define joySetRepeat joySetRepeat__battleCmdDefenseDir8Init_51142261
#define dobjCreate dobjCreate__battleCmdDefenseDir8Init_51142261
#define func_8012C89C func_8012C89C__battleCmdDefenseDir8Init_51142261
#define func_801302CC func_801302CC__battleCmdDefenseDir8Init_51142261
#define func_8023448C func_8023448C__battleCmdDefenseDir8Init_51142261
#define func_802345B0 func_802345B0__battleCmdDefenseDir8Init_51142261
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir8Init_51142261
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir8Init_51142261
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir8Init_51142261
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir8Init_51142261
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir8Init_Copy battleCmdDefenseDir8Init_Copy__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir8Init_Mdl battleCmdDefenseDir8Init_Mdl__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir8Init_Mid battleCmdDefenseDir8Init_Mid__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir8Init_Obj battleCmdDefenseDir8Init_Obj__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir8Init_Self battleCmdDefenseDir8Init_Self__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir8Init_Sub battleCmdDefenseDir8Init_Sub__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir2Init_Vec battleCmdDefenseDir2Init_Vec__battleCmdDefenseDir8Init_51142261
#define battleCmdDefenseDir8Select battleCmdDefenseDir8Select__battleCmdDefenseDir8Init_51142261
typedef struct battleCmdDefenseDir2Init_Vec {
    s32 a[4];
} battleCmdDefenseDir2Init_Vec;
extern battleCmdDefenseDir2Init_Vec D_80164F40;
extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
typedef struct func_80235FF8_StructP { s16 x; s16 y; s16 w; s16 h; } func_80235FF8_P;
typedef struct func_80235FF8_StructS { u8 pad[0x10]; s32 unk10; u8 pad2[0x1C]; func_80235FF8_P *unk30; } func_80235FF8_S;
extern func_80235FF8_S *D_80240874;
extern func_80235FF8_S *D_80240878;
extern func_80235FF8_S *D_8024087C;
extern void *dobjCreate(s32, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC();
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
s32 func_8023448C(battleCmdTopMenuInit_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void battleCmdDefenseDir8Select();
extern void joySetRepeat(s32, s32, s32, u8);


typedef struct battleCmdDefenseDir8Init_Copy {
    s32 v[4];
} battleCmdDefenseDir8Init_Copy;

typedef struct battleCmdDefenseDir8Init_Sub {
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
} battleCmdDefenseDir8Init_Sub;

typedef struct battleCmdDefenseDir8Init_Mdl {
    u8 pad0[0x2C];
    battleCmdDefenseDir8Init_Sub *unk2C;
} battleCmdDefenseDir8Init_Mdl;

typedef struct battleCmdDefenseDir8Init_Mid {
    u8 pad0[0x24];
    battleCmdDefenseDir8Init_Mdl *unk24;
} battleCmdDefenseDir8Init_Mid;

typedef struct battleCmdDefenseDir8Init_Obj {
    u8 pad0[0x14];
    func_80235FF8_S *unk14;
    u8 pad18[0x18];
    battleCmdDefenseDir8Init_Sub *unk30;
} battleCmdDefenseDir8Init_Obj;

typedef struct battleCmdDefenseDir8Init_Self {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} battleCmdDefenseDir8Init_Self;


#define G1030 D_801BBBF0[0x1030]
#define GE0 ((battleCmdDefenseDir8Init_Mdl **)D_801BBBF0)[0xE0 / 4]
#define G448 ((battleCmdDefenseDir8Init_Mid ***)D_801BBBF0)[0x448 / 4]

void battleCmdDefenseDir8Init(battleCmdDefenseDir8Init_Self *arg0, battleCmdDefenseDir8Init_Obj **arg1) {
    s8 i;
    f32 k1;
    f32 k05;
    battleCmdDefenseDir2Init_Vec sp74;

    sp74 = D_80164F40;
    gobjDestroyDobjs(arg0);
    joySetRepeat(0x0F000000, 8, 2, G1030 ^ 1);
    k05 = 0.05f;
    k1 = 0.1f;
    for (i = 0; i < 8; i = (s8)(i + 1)) {
        dobjCreate(arg0, &sp74);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, i, 0x220, 0);
        arg1[i]->unk30->unk24 |= 0x300;
        if (func_801302CC() != 0) {
            arg1[i]->unk30->unk30 = (s32)D_8023E468 | 0x40000000;
            arg1[i]->unk30->unk34 = (s32)D_8023E4D0 | 0x40000000;
        } else {
            arg1[i]->unk30->unk30 = (s32)D_8023E408 | 0x40000000;
        }
        dobjSetPaletteColors((s32)arg1[i], 0xD, 0xD);
        if (G1030 == 1) {
            arg1[i]->unk30->unk4 = GE0->unk2C->unk4;
            arg1[i]->unk30->unk8 = GE0->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = GE0->unk2C->unkC;
            arg1[i]->unk30->unk12 = GE0->unk2C->unk12 + (i << 10);
        } else {
            arg1[i]->unk30->unk4 = (*G448)->unk24->unk2C->unk4;
            arg1[i]->unk30->unk8 = (*G448)->unk24->unk2C->unk8 + 1.0f;
            arg1[i]->unk30->unkC = (*G448)->unk24->unk2C->unkC;
            arg1[i]->unk30->unk12 = (*G448)->unk24->unk2C->unk12 + (i << 10);
        }
        arg1[i]->unk30->unk18 = 0.02f;
        arg1[i]->unk30->unk1C = k1;
        arg1[i]->unk30->unk20 = k05;
        arg1[i]->unk30->unk10 = 0;
        arg1[i]->unk30->unk14 = 0;
    }
    func_8023448C((battleCmdTopMenuInit_Struct *)arg0, (s32 *)arg1, 1, 0, -0x14, 1, 3);
    func_802345B0((s32)arg0, (s32 *)arg1, 0xC, 0, -0x14, 1);
    D_80240874 = (func_80235FF8_S *)arg1[i];
    D_80240878 = (func_80235FF8_S *)arg1[i + 1];
    D_8024087C = ((battleCmdDefenseDir8Init_Obj *)D_80240874)->unk14;
    arg0->unkAC = 0;
    arg0->unkA3 = 8;
    arg0->unkA5 = 0;
    gobjSetMidProc(arg0, battleCmdDefenseDir8Select);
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
#undef joySetRepeat
#undef dobjCreate
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir8Init_Copy
#undef battleCmdDefenseDir8Init_Mdl
#undef battleCmdDefenseDir8Init_Mid
#undef battleCmdDefenseDir8Init_Obj
#undef battleCmdDefenseDir8Init_Self
#undef battleCmdDefenseDir8Init_Sub
#undef battleCmdDefenseDir2Init_Vec
#undef battleCmdDefenseDir8Select
#define D_80164F40 D_80164F40__battleCmdDefenseDir8Init_86bb3af7
#define D_8023E408 D_8023E408__battleCmdDefenseDir8Init_86bb3af7
#define D_8023E468 D_8023E468__battleCmdDefenseDir8Init_86bb3af7
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir8Init_86bb3af7
#define D_80240874 D_80240874__battleCmdDefenseDir8Init_86bb3af7
#define D_80240878 D_80240878__battleCmdDefenseDir8Init_86bb3af7
#define D_8024087C D_8024087C__battleCmdDefenseDir8Init_86bb3af7
#define G1030 D_801BBBF0[0x1030]
#define G448 ((battleCmdDefenseDir8Init_Mid ***)D_801BBBF0)[0x448 / 4]
#define GE0 ((battleCmdDefenseDir8Init_Mdl **)D_801BBBF0)[0xE0 / 4]
#define joySetRepeat joySetRepeat__battleCmdDefenseDir8Init_86bb3af7
#define dobjCreate dobjCreate__battleCmdDefenseDir8Init_86bb3af7
#define func_8012C89C func_8012C89C__battleCmdDefenseDir8Init_86bb3af7
#define func_801302CC func_801302CC__battleCmdDefenseDir8Init_86bb3af7
#define func_8023448C func_8023448C__battleCmdDefenseDir8Init_86bb3af7
#define func_802345B0 func_802345B0__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir8Init_86bb3af7
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Copy battleCmdDefenseDir8Init_Copy__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Mdl battleCmdDefenseDir8Init_Mdl__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Mid battleCmdDefenseDir8Init_Mid__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Obj battleCmdDefenseDir8Init_Obj__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Self battleCmdDefenseDir8Init_Self__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Init_Sub battleCmdDefenseDir8Init_Sub__battleCmdDefenseDir8Init_86bb3af7
#define battleCmdDefenseDir8Select battleCmdDefenseDir8Select__battleCmdDefenseDir8Init_86bb3af7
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
#undef joySetRepeat
#undef dobjCreate
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir8Init_Copy
#undef battleCmdDefenseDir8Init_Mdl
#undef battleCmdDefenseDir8Init_Mid
#undef battleCmdDefenseDir8Init_Obj
#undef battleCmdDefenseDir8Init_Self
#undef battleCmdDefenseDir8Init_Sub
#undef battleCmdDefenseDir8Select
#define D_80164F40 D_80164F40__battleCmdDefenseDir8Init
#define D_8023E408 D_8023E408__battleCmdDefenseDir8Init
#define D_8023E468 D_8023E468__battleCmdDefenseDir8Init
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir8Init
#define D_80240874 D_80240874__battleCmdDefenseDir8Init
#define D_80240878 D_80240878__battleCmdDefenseDir8Init
#define D_8024087C D_8024087C__battleCmdDefenseDir8Init
#define G1030 D_801BBBF0[0x1030]
#define G448 ((battleCmdDefenseDir8Init_Mid ***)D_801BBBF0)[0x448 / 4]
#define GE0 ((battleCmdDefenseDir8Init_Mdl **)D_801BBBF0)[0xE0 / 4]
#define PROBE 0
#define joySetRepeat joySetRepeat__battleCmdDefenseDir8Init
#define dobjCreate dobjCreate__battleCmdDefenseDir8Init
#define func_8012C89C func_8012C89C__battleCmdDefenseDir8Init
#define func_801302CC func_801302CC__battleCmdDefenseDir8Init
#define func_8023448C func_8023448C__battleCmdDefenseDir8Init
#define func_802345B0 func_802345B0__battleCmdDefenseDir8Init
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir8Init
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir8Init
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir8Init
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir8Init
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir8Init
#define battleCmdDefenseDir8Select battleCmdDefenseDir8Select__battleCmdDefenseDir8Init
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
#undef joySetRepeat
#undef dobjCreate
#undef func_8012C89C
#undef func_801302CC
#undef func_8023448C
#undef func_802345B0
#undef func_80235FF8_P
#undef func_80235FF8_S
#undef func_80235FF8_StructP
#undef func_80235FF8_StructS
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir8Select

#undef G
#define D_80164F40 D_80164F40__battleCmdDefenseDir2Init
#define D_8023E408 D_8023E408__battleCmdDefenseDir2Init
#define D_8023E468 D_8023E468__battleCmdDefenseDir2Init
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir2Init
#define D_80240874 D_80240874__battleCmdDefenseDir2Init
#define D_80240878 D_80240878__battleCmdDefenseDir2Init
#define D_8024087C D_8024087C__battleCmdDefenseDir2Init
#define joySetRepeat joySetRepeat__battleCmdDefenseDir2Init
#define dobjCreate dobjCreate__battleCmdDefenseDir2Init
#define func_8012C89C func_8012C89C__battleCmdDefenseDir2Init
#define func_801302CC func_801302CC__battleCmdDefenseDir2Init
#define func_8023448C func_8023448C__battleCmdDefenseDir2Init
#define func_802345B0 func_802345B0__battleCmdDefenseDir2Init
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir2Init
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir2Init
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir2Init
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir2Init
#define func_80236788_Part func_80236788_Part__battleCmdDefenseDir2Init
#define func_80236788_Struct func_80236788_Struct__battleCmdDefenseDir2Init
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir2Init
#define battleCmdDefenseDir2Select battleCmdDefenseDir2Select__battleCmdDefenseDir2Init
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
extern void joySetRepeat(s32, s32, s32, u8);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
s32 func_8023448C(battleCmdTopMenuInit_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void battleCmdDefenseDir2Select();


typedef struct battleCmdDefenseDir2Init_Struct3 {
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
} battleCmdDefenseDir2Init_Struct3;

typedef struct battleCmdDefenseDir2Init_Struct2 {
    u8 pad0[0x30];
    battleCmdDefenseDir2Init_Struct3 *unk30;
} battleCmdDefenseDir2Init_Struct2;

typedef struct battleCmdDefenseDir2Init_Struct4 {
    u8 pad0[0x24];
    struct battleCmdDefenseDir2Init_Struct5 *unk24;
    u8 pad28[0x4];
    battleCmdDefenseDir2Init_Struct3 *unk2C;
} battleCmdDefenseDir2Init_Struct4;

typedef struct battleCmdDefenseDir2Init_Struct5 {
    u8 pad0[0x2C];
    battleCmdDefenseDir2Init_Struct3 *unk2C;
} battleCmdDefenseDir2Init_Struct5;

typedef struct battleCmdDefenseDir2Init_Glob {
    u8 pad0[0xE0];
    battleCmdDefenseDir2Init_Struct4 *unkE0;
    u8 padE4[0x448 - 0xE4];
    battleCmdDefenseDir2Init_Struct4 **unk448;
    u8 pad44C[0x1030 - 0x44C];
    u8 unk1030;
} battleCmdDefenseDir2Init_Glob;

typedef struct battleCmdDefenseDir2Init_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} battleCmdDefenseDir2Init_Struct;

typedef struct battleCmdDefenseDir2Init_Vec {
    s32 a[4];
} battleCmdDefenseDir2Init_Vec;

extern battleCmdDefenseDir2Init_Vec D_80164F40;

extern u8 D_8023E408[];
extern u8 D_8023E468[];
extern u8 D_8023E4D0[];
extern void *dobjCreate(s32, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC();

#undef G
#define G ((battleCmdDefenseDir2Init_Glob *)D_801BBBF0)

#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef G
#undef joySetRepeat
#undef dobjCreate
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
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir2Select
#define D_80164F40 D_80164F40__battleCmdDefenseDir2Init_98c789e6
#define D_8023E408 D_8023E408__battleCmdDefenseDir2Init_98c789e6
#define D_8023E468 D_8023E468__battleCmdDefenseDir2Init_98c789e6
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir2Init_98c789e6
#define D_80240874 D_80240874__battleCmdDefenseDir2Init_98c789e6
#define D_80240878 D_80240878__battleCmdDefenseDir2Init_98c789e6
#define D_8024087C D_8024087C__battleCmdDefenseDir2Init_98c789e6
#define joySetRepeat joySetRepeat__battleCmdDefenseDir2Init_98c789e6
#define dobjCreate dobjCreate__battleCmdDefenseDir2Init_98c789e6
#define func_8012C89C func_8012C89C__battleCmdDefenseDir2Init_98c789e6
#define func_801302CC func_801302CC__battleCmdDefenseDir2Init_98c789e6
#define func_8023448C func_8023448C__battleCmdDefenseDir2Init_98c789e6
#define func_802345B0 func_802345B0__battleCmdDefenseDir2Init_98c789e6
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir2Init_98c789e6
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir2Init_98c789e6
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir2Init_98c789e6
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir2Init_98c789e6
#define func_80236788_Part func_80236788_Part__battleCmdDefenseDir2Init_98c789e6
#define func_80236788_Struct func_80236788_Struct__battleCmdDefenseDir2Init_98c789e6
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir2Init_98c789e6
#define battleCmdDefenseDir8Init_Copy battleCmdDefenseDir8Init_Copy__battleCmdDefenseDir2Init_98c789e6
#define battleCmdDefenseDir2Init_Struct battleCmdDefenseDir2Init_Struct__battleCmdDefenseDir2Init_98c789e6
#define battleCmdDefenseDir2Init_Struct2 battleCmdDefenseDir2Init_Struct2__battleCmdDefenseDir2Init_98c789e6
#define battleCmdDefenseDir2Init_Struct3 battleCmdDefenseDir2Init_Struct3__battleCmdDefenseDir2Init_98c789e6
#define battleCmdDefenseDir2Init_Struct4 battleCmdDefenseDir2Init_Struct4__battleCmdDefenseDir2Init_98c789e6
#define battleCmdDefenseDir2Init_Struct5 battleCmdDefenseDir2Init_Struct5__battleCmdDefenseDir2Init_98c789e6
#define battleCmdDefenseDir2Select battleCmdDefenseDir2Select__battleCmdDefenseDir2Init_98c789e6
#define G ((struct func_80236788_Struct *)D_8023E3B8)
typedef struct battleCmdDefenseDir8Init_Copy {
    s32 v[4];
} battleCmdDefenseDir8Init_Copy;
extern battleCmdDefenseDir8Init_Copy D_80164F40;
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
extern void joySetRepeat(s32, s32, s32, u8);
extern void *dobjCreate(s32, void *);
extern void func_8012C89C(void *, s32, s32, s32);
extern s32 func_801302CC(void);
typedef struct battleCmdTopMenuInit_Struct {
    u8 pad[0xA2];
    s8 unkA2;
    u8 pad2;
    s8 unkA4;
    u8 pad3[3];
    u8 unkA8;
    u8 unkA9;
} battleCmdTopMenuInit_Struct;
s32 func_8023448C(battleCmdTopMenuInit_Struct *arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5, u8 arg6);
s32 func_802345B0(s32 arg0, s32 *arg1, u8 arg2, s16 arg3, s16 arg4, u8 arg5);
extern void battleCmdDefenseDir2Select();


typedef struct battleCmdDefenseDir2Init_Struct3 {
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
} battleCmdDefenseDir2Init_Struct3;

typedef struct battleCmdDefenseDir2Init_Struct2 {
    u8 pad0[0x14];
    void *unk14;
    u8 pad18[0x18];
    battleCmdDefenseDir2Init_Struct3 *unk30;
} battleCmdDefenseDir2Init_Struct2;

typedef struct battleCmdDefenseDir2Init_Struct4 {
    u8 pad0[0x24];
    struct battleCmdDefenseDir2Init_Struct5 *unk24;
    u8 pad28[0x4];
    battleCmdDefenseDir2Init_Struct3 *unk2C;
} battleCmdDefenseDir2Init_Struct4;

typedef struct battleCmdDefenseDir2Init_Struct5 {
    u8 pad0[0x2C];
    battleCmdDefenseDir2Init_Struct3 *unk2C;
} battleCmdDefenseDir2Init_Struct5;

typedef struct battleCmdDefenseDir2Init_StructGlob {
    u8 pad0[0xE0];
    battleCmdDefenseDir2Init_Struct4 *unkE0;
    u8 padE4[0x448 - 0xE4];
    battleCmdDefenseDir2Init_Struct4 **unk448;
    u8 pad44C[0x1030 - 0x44C];
    u8 unk1030;
} battleCmdDefenseDir2Init_StructGlob;

typedef struct battleCmdDefenseDir2Init_Struct {
    u8 pad0[0xA3];
    s8 unkA3;
    u8 padA4;
    s8 unkA5;
    u8 padA6[0x6];
    s16 unkAC;
} battleCmdDefenseDir2Init_Struct;

#undef G
#define G ((battleCmdDefenseDir2Init_StructGlob *)D_801BBBF0)

void battleCmdDefenseDir2Init(battleCmdDefenseDir2Init_Struct *arg0, battleCmdDefenseDir2Init_Struct2 **arg1) {
    s8 i;
    f32 scale;
    battleCmdDefenseDir8Init_Copy sp78;

    sp78 = D_80164F40;
    gobjDestroyDobjs(arg0);
    joySetRepeat(0x0F000000, 8, 2, G->unk1030 ^ 1);
    scale = 0.02f;
    for (i = 0; i < 2; i = (s8)(i + 1)) {
        dobjCreate(arg0, &sp78);
        gobjCollectDobjs(arg0);
        func_8012C89C(arg0, i, 0x220, 0);
        arg1[i]->unk30->unk24 |= 0x300;
        if (func_801302CC() != 0) {
            arg1[i]->unk30->unk30 = (s32)D_8023E468 | 0x40000000;
            arg1[i]->unk30->unk34 = (s32)D_8023E4D0 | 0x40000000;
        } else {
            arg1[i]->unk30->unk30 = (s32)D_8023E408 | 0x40000000;
        }
        dobjSetPaletteColors((s32)arg1[i], 0xD, 0xD);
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
    func_8023448C((battleCmdTopMenuInit_Struct *)arg0, (s32 *)arg1, 1, -0x46, 0, 1, 3);
    func_802345B0((s32)arg0, (s32 *)arg1, 0xF, -0x46, 0, 1);
    D_80240874 = (void *)arg1[i];
    D_80240878 = (void *)arg1[i + 1];
    D_8024087C = ((battleCmdDefenseDir2Init_Struct2 *)D_80240874)->unk14;
    arg0->unkAC = 0;
    arg0->unkA3 = 2;
    arg0->unkA5 = 0;
    gobjSetMidProc(arg0, battleCmdDefenseDir2Select);
}
#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef joySetRepeat
#undef dobjCreate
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
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir8Init_Copy
#undef battleCmdDefenseDir2Init_Struct
#undef battleCmdDefenseDir2Init_Struct2
#undef battleCmdDefenseDir2Init_Struct3
#undef battleCmdDefenseDir2Init_Struct4
#undef battleCmdDefenseDir2Init_Struct5
#undef battleCmdDefenseDir2Select
#define D_80164F40 D_80164F40__battleCmdDefenseDir2Init
#define D_8023E408 D_8023E408__battleCmdDefenseDir2Init
#define D_8023E468 D_8023E468__battleCmdDefenseDir2Init
#define D_8023E4D0 D_8023E4D0__battleCmdDefenseDir2Init
#define D_80240874 D_80240874__battleCmdDefenseDir2Init
#define D_80240878 D_80240878__battleCmdDefenseDir2Init
#define D_8024087C D_8024087C__battleCmdDefenseDir2Init
#define G ((battleCmdDefenseDir2Init_Glob *)D_801BBBF0)
#define joySetRepeat joySetRepeat__battleCmdDefenseDir2Init
#define dobjCreate dobjCreate__battleCmdDefenseDir2Init
#define func_8012C89C func_8012C89C__battleCmdDefenseDir2Init
#define func_801302CC func_801302CC__battleCmdDefenseDir2Init
#define func_8023448C func_8023448C__battleCmdDefenseDir2Init
#define func_802345B0 func_802345B0__battleCmdDefenseDir2Init
#define func_80235FF8_P func_80235FF8_P__battleCmdDefenseDir2Init
#define func_80235FF8_S func_80235FF8_S__battleCmdDefenseDir2Init
#define func_80235FF8_StructP func_80235FF8_StructP__battleCmdDefenseDir2Init
#define func_80235FF8_StructS func_80235FF8_StructS__battleCmdDefenseDir2Init
#define func_80236788_Part func_80236788_Part__battleCmdDefenseDir2Init
#define func_80236788_Struct func_80236788_Struct__battleCmdDefenseDir2Init
#define battleCmdTopMenuInit_Struct battleCmdTopMenuInit_Struct__battleCmdDefenseDir2Init
#define battleCmdDefenseDir2Select battleCmdDefenseDir2Select__battleCmdDefenseDir2Init
#undef D_80164F40
#undef D_8023E408
#undef D_8023E468
#undef D_8023E4D0
#undef D_80240874
#undef D_80240878
#undef D_8024087C
#undef joySetRepeat
#undef dobjCreate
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
#undef battleCmdTopMenuInit_Struct
#undef battleCmdDefenseDir2Select
#define G ((struct func_80236788_Struct *)D_8023E3B8)

#define D_8023E51C D_8023E51C__battleCmdDefenseDir8Select
typedef struct battleCmdDefenseDir8Select_StructA { u8 b[9]; } battleCmdDefenseDir8Select_StructA;
extern battleCmdDefenseDir8Select_StructA D_8023E51C;
typedef struct battleCmdDefenseDir8Select_StructB { u8 pad[0xC]; u16 unkC; } battleCmdDefenseDir8Select_StructB;
typedef struct battleCmdDefenseDir8Select_StructC { u8 pad[4]; u16 unk4; } battleCmdDefenseDir8Select_StructC;
typedef struct battleCmdDefenseDir8Select_Struct {
    u8 pad[0x94];
    battleCmdDefenseDir8Select_StructC *unk94;
    u8 pad2[0xA5-0x98];
    s8 unkA5;
    u8 pad3[2];
    u8 unkA8;
} battleCmdDefenseDir8Select_Struct;

#undef D_8023E51C
#define D_8023E51C D_8023E51C__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_Struct battleCmdDefenseDir8Select_Struct__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_StructA battleCmdDefenseDir8Select_StructA__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_StructB battleCmdDefenseDir8Select_StructB__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_StructC battleCmdDefenseDir8Select_StructC__battleCmdDefenseDir8Select_22d05693
typedef struct battleCmdDefenseDir8Select_StructA { u8 b[9]; } battleCmdDefenseDir8Select_StructA;
extern battleCmdDefenseDir8Select_StructA D_8023E51C;
typedef struct battleCmdDefenseDir8Select_StructB { u8 pad[0xC]; u16 unkC; } battleCmdDefenseDir8Select_StructB;
typedef struct battleCmdDefenseDir8Select_StructC { u8 pad[4]; u16 unk4; } battleCmdDefenseDir8Select_StructC;
typedef struct battleCmdDefenseDir8Select_Struct {
    u8 pad[0x94];
    battleCmdDefenseDir8Select_StructC *unk94;
    u8 pad2[0xA5-0x98];
    s8 unkA5;
    u8 pad3[2];
    u8 unkA8;
} battleCmdDefenseDir8Select_Struct;

#undef D_8023E51C
#undef battleCmdDefenseDir8Select_Struct
#undef battleCmdDefenseDir8Select_StructA
#undef battleCmdDefenseDir8Select_StructB
#undef battleCmdDefenseDir8Select_StructC
#define D_8023E51C D_8023E51C__battleCmdDefenseDir8Select_cd9481de
#define func_8023466C func_8023466C__battleCmdDefenseDir8Select_cd9481de
#define func_8023466C_Struct func_8023466C_Struct__battleCmdDefenseDir8Select_cd9481de
#define func_80235FF8 func_80235FF8__battleCmdDefenseDir8Select_cd9481de
#define battleCmdDefenseMenuInit battleCmdDefenseMenuInit__battleCmdDefenseDir8Select_cd9481de
#define battleCmdDefenseDir8Select_Struct battleCmdDefenseDir8Select_Struct__battleCmdDefenseDir8Select_cd9481de
#define battleCmdDefenseDir8Select_StructA battleCmdDefenseDir8Select_StructA__battleCmdDefenseDir8Select_cd9481de
#define battleCmdDefenseDir8Select_StructB battleCmdDefenseDir8Select_StructB__battleCmdDefenseDir8Select_cd9481de
#define battleCmdDefenseDir8Select_StructC battleCmdDefenseDir8Select_StructC__battleCmdDefenseDir8Select_cd9481de
#define battleCmdDefenseDirChosen battleCmdDefenseDirChosen__battleCmdDefenseDir8Select_cd9481de
struct func_8023466C_Struct {
    u8 pad[0xA3];
    s8 unkA3;
    u8 unkA4;
    s8 unkA5;
};
void func_8023466C(struct func_8023466C_Struct *arg0, s32 *arg1);
extern void func_80235FF8(void *, s32 *, s32);
extern void battleCmdDefenseMenuInit();
extern void battleCmdDefenseDirChosen();

typedef struct battleCmdDefenseDir8Select_StructA { u8 b[9]; } battleCmdDefenseDir8Select_StructA;
extern battleCmdDefenseDir8Select_StructA D_8023E51C;
typedef struct battleCmdDefenseDir8Select_StructB { u8 pad[0xC]; u16 unkC; } battleCmdDefenseDir8Select_StructB;
typedef struct battleCmdDefenseDir8Select_StructC { u8 pad[4]; u16 unk4; } battleCmdDefenseDir8Select_StructC;
typedef struct battleCmdDefenseDir8Select_Struct {
    u8 pad[0x94];
    battleCmdDefenseDir8Select_StructC *unk94;
    u8 pad2[0xA5-0x98];
    s8 unkA5;
    u8 pad3[2];
    u8 unkA8;
} battleCmdDefenseDir8Select_Struct;

void battleCmdDefenseDir8Select(battleCmdDefenseDir8Select_Struct *arg0, s32 *arg1) {
    battleCmdDefenseDir8Select_StructC *sp3C;
    u16 sp3A;
    s32 rows;
    battleCmdDefenseDir8Select_StructA sp28;
    sp3C = arg0->unk94;
    sp3A = ((battleCmdDefenseDir8Select_StructB *)sp3C)->unkC;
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
        gobjDestroyDobjs(arg0);
        arg0->unkA5 = 2;
        gobjSetMidProc(arg0, battleCmdDefenseMenuInit);
    }
    if (sp3C->unk4 & 0x8000) {
        func_80020744(0x104);
        gobjSetMidProc(arg0, battleCmdDefenseDirChosen);
    }
}
#undef D_8023E51C
#undef func_8023466C
#undef func_8023466C_Struct
#undef func_80235FF8
#undef battleCmdDefenseMenuInit
#undef battleCmdDefenseDir8Select_Struct
#undef battleCmdDefenseDir8Select_StructA
#undef battleCmdDefenseDir8Select_StructB
#undef battleCmdDefenseDir8Select_StructC
#undef battleCmdDefenseDirChosen
#define D_8023E51C D_8023E51C__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_Struct battleCmdDefenseDir8Select_Struct__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_StructA battleCmdDefenseDir8Select_StructA__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_StructB battleCmdDefenseDir8Select_StructB__battleCmdDefenseDir8Select_22d05693
#define battleCmdDefenseDir8Select_StructC battleCmdDefenseDir8Select_StructC__battleCmdDefenseDir8Select_22d05693
#undef D_8023E51C
#undef battleCmdDefenseDir8Select_Struct
#undef battleCmdDefenseDir8Select_StructA
#undef battleCmdDefenseDir8Select_StructB
#undef battleCmdDefenseDir8Select_StructC
#define D_8023E51C D_8023E51C__battleCmdDefenseDir8Select
#undef D_8023E51C

#define battleCmdDefenseDirChosen battleCmdDefenseDirChosen__battleCmdDefenseDir2Select

extern void battleCmdDefenseDirChosen();

struct battleCmdDefenseDir2Select_Part {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[0x6];
    u16 unkC;
};

struct battleCmdDefenseDir2Select_Struct {
    u8 pad0[0x94];
    struct battleCmdDefenseDir2Select_Part *unk94;
    u8 pad1[0xD];
    s8 unkA5;
};

void battleCmdDefenseDir2Select(struct battleCmdDefenseDir2Select_Struct *arg0, s32 *arg1) {
    struct battleCmdDefenseDir2Select_Part *sp24;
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
        gobjDestroyDobjs(arg0);
        arg0->unkA5 = 0;
        gobjSetMidProc(arg0, battleCmdDefenseMenuInit);
        var_v0 = sp24->unk4;
    }
    if (var_v0 & 0x8000) {
        func_80020744(0x104);
        gobjSetMidProc(arg0, battleCmdDefenseDirChosen);
    }
}
#undef battleCmdDefenseDirChosen

#define battleCmdDecide battleCmdDecide__battleCmdDefenseDirChosen

typedef struct battleCmdDefenseDirChosen_Struct {
    u8 pad0[0x98];
    struct battleCmdDefenseDirChosen_Struct2 *unk98;
    u8 pad1[0x9];
    s8 unkA5;
    u8 pad2[0xA];
    void *unkB0;
} battleCmdDefenseDirChosen_Struct;

typedef struct battleCmdDefenseDirChosen_Struct2 {
    u8 pad0[0x2D4];
    void *unk2D4;
    u8 unk2D8;
    s8 unk2D9;
} battleCmdDefenseDirChosen_Struct2;

extern void battleCmdDecide();

void battleCmdDefenseDirChosen(battleCmdDefenseDirChosen_Struct *arg0, s32 arg1) {
    battleCmdDefenseDirChosen_Struct2 *temp_v0;

    temp_v0 = arg0->unk98;
    temp_v0->unk2D4 = arg0->unkB0;
    temp_v0->unk2D9 = arg0->unkA5;
    temp_v0->unk2D8 = 0xE;
    gobjSetMidProc(arg0, battleCmdDecide);
}
#undef battleCmdDecide


#define battleCmdDecide battleCmdDecide__battleCmdDefenseChosen
#define battleCmdDecide_Struct battleCmdDecide_Struct__battleCmdDefenseChosen
#define battleCmdDecide_StructInner battleCmdDecide_StructInner__battleCmdDefenseChosen
typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;
typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1);


typedef struct battleCmdDefenseChosen_StructInner {
    u8 pad0[0x30];
    u32 unk30;
    u8 pad34[4];
    u32 unk38;
    u8 pad3C[0x2D4 - 0x3C];
    u32 unk2D4;
    s8 unk2D8;
    u8 unk2D9;
} battleCmdDefenseChosen_StructInner;

typedef struct battleCmdDefenseChosen_StructArg {
    u8 pad0[0x98];
    battleCmdDefenseChosen_StructInner *unk98;
    u8 pad9C[0xA5 - 0x9C];
    u8 unkA5;
    u8 padA6[0xAC - 0xA6];
    u16 unkAC;
} battleCmdDefenseChosen_StructArg;

typedef struct battleCmdDefenseChosen_StructNode {
    u8 pad[0x22];
    u8 unk22;
} battleCmdDefenseChosen_StructNode;

void battleCmdDefenseChosen(battleCmdDefenseChosen_StructArg *arg0, s32 arg1) {
    battleCmdDefenseChosen_StructInner *inner;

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
            inner->unk2D4 = (u32)(gTechTable + inner->unk2D9 * 0x1C);
            break;
        default:
            goto dflt;
        }
        goto call;
    dflt:
        inner->unk2D8 = 0xD;
    call:
        gobjSetMidProc(arg0, battleCmdDecide);
        return;
    }
    if ((u8) arg0->unkAC & 4) {
        ((battleCmdDefenseChosen_StructNode **) D_80240870)[(s8) arg0->unkA5]->unk22 = 0;
    } else {
        ((battleCmdDefenseChosen_StructNode **) D_80240870)[(s8) arg0->unkA5]->unk22 = 1;
    }
}
#undef battleCmdDecide
#undef battleCmdDecide_Struct
#undef battleCmdDecide_StructInner

#define func_80231CE4 func_80231CE4__battleCmdTechChosen
#define battleCmdTechChosen_StructArg battleCmdTechChosen_StructArg__battleCmdTechChosen
#define battleCmdTechChosen_StructData battleCmdTechChosen_StructData__battleCmdTechChosen
#define battleCmdTechChosen_StructEntry battleCmdTechChosen_StructEntry__battleCmdTechChosen
#define battleCmdComboSlotChosen_Inner battleCmdComboSlotChosen_Inner__battleCmdTechChosen
#define func_80376BE4 func_80376BE4__battleCmdTechChosen
struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};

typedef struct battleCmdTechChosen_StructData {
    u8 pad[0xA];
    u8 unkA;
} battleCmdTechChosen_StructData;
typedef struct battleCmdTechChosen_StructEntry {
    battleCmdTechChosen_StructData *data;
    u32 pad;
} battleCmdTechChosen_StructEntry;
typedef struct battleCmdTechChosen_StructArg {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdTechChosen_StructEntry *unkB0;
} battleCmdTechChosen_StructArg;
typedef struct battleCmdTechChosen_StructGlobal {
    u8 pad[0x2D4];
    battleCmdTechChosen_StructData *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdTechChosen_StructGlobal;
extern void func_80376BE4(void *);
extern void func_80231CE4(void *);

#undef func_80231CE4
#undef battleCmdTechChosen_StructArg
#undef battleCmdTechChosen_StructData
#undef battleCmdTechChosen_StructEntry
#undef battleCmdComboSlotChosen_Inner
#undef func_80376BE4
#define func_80231CE4 func_80231CE4__battleCmdTechChosen_192dcae5
#define battleCmdTechChosen_StructArg battleCmdTechChosen_StructArg__battleCmdTechChosen_192dcae5
#define battleCmdTechChosen_StructData battleCmdTechChosen_StructData__battleCmdTechChosen_192dcae5
#define battleCmdTechChosen_StructEntry battleCmdTechChosen_StructEntry__battleCmdTechChosen_192dcae5
#define battleCmdTechChosen_StructGlobal battleCmdTechChosen_StructGlobal__battleCmdTechChosen_192dcae5
#define battleCmdComboSlotChosen_Inner battleCmdComboSlotChosen_Inner__battleCmdTechChosen_192dcae5
#define battleCmdDecide battleCmdDecide__battleCmdTechChosen_192dcae5
#define battleCmdDecide_Struct battleCmdDecide_Struct__battleCmdTechChosen_192dcae5
#define battleCmdDecide_StructInner battleCmdDecide_StructInner__battleCmdTechChosen_192dcae5
#define func_80376BE4 func_80376BE4__battleCmdTechChosen_192dcae5
typedef struct battleCmdTechChosen_StructData {
    u8 pad[0xA];
    u8 unkA;
} battleCmdTechChosen_StructData;
typedef struct battleCmdTechChosen_StructEntry {
    battleCmdTechChosen_StructData *data;
    u32 pad;
} battleCmdTechChosen_StructEntry;
struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};
typedef struct battleCmdTechChosen_StructArg {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0xD];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdTechChosen_StructEntry *unkB0;
} battleCmdTechChosen_StructArg;
typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;
typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1);


typedef struct battleCmdTechChosen_StructGlobal {
    u8 pad[0x2D4];
    battleCmdTechChosen_StructData *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdTechChosen_StructGlobal;
extern void func_80376BE4(void *);
extern void func_80231CE4(void *);

void battleCmdTechChosen(battleCmdTechChosen_StructArg *arg0, s32 arg1) {
    struct battleCmdComboSlotChosen_Inner *inner;
    s32 state;
    battleCmdTechChosen_StructGlobal *global;
    u8 index;
    battleCmdTechChosen_StructEntry *table;

    inner = arg0->unk90;
    state = inner->unk74;
    global = (state == 0 || state == 2) ? (battleCmdTechChosen_StructGlobal *) D_801BC03C
                                        : (battleCmdTechChosen_StructGlobal *) D_801BC3D8;
    table = arg0->unkB0;
    if (arg0->unkAC >= 0x20) {
        index = arg0->unkA5 + arg0->unkA1 * 5 - 5;
        global->unk2D4 = table[index + 1].data;
        global->unk2D9 = global->unk2D4->unkA;
        func_80376BE4(global);
        func_80231CE4(global);
        gobjSetMidProc(arg0, battleCmdDecide);
    }
}
#undef func_80231CE4
#undef battleCmdTechChosen_StructArg
#undef battleCmdTechChosen_StructData
#undef battleCmdTechChosen_StructEntry
#undef battleCmdTechChosen_StructGlobal
#undef battleCmdComboSlotChosen_Inner
#undef battleCmdDecide
#undef battleCmdDecide_Struct
#undef battleCmdDecide_StructInner
#undef func_80376BE4
#define func_80231CE4 func_80231CE4__battleCmdTechChosen
#define battleCmdTechChosen_StructArg battleCmdTechChosen_StructArg__battleCmdTechChosen
#define battleCmdTechChosen_StructData battleCmdTechChosen_StructData__battleCmdTechChosen
#define battleCmdTechChosen_StructEntry battleCmdTechChosen_StructEntry__battleCmdTechChosen
#define battleCmdComboSlotChosen_Inner battleCmdComboSlotChosen_Inner__battleCmdTechChosen
#define func_80376BE4 func_80376BE4__battleCmdTechChosen
#undef func_80231CE4
#undef battleCmdTechChosen_StructArg
#undef battleCmdTechChosen_StructData
#undef battleCmdTechChosen_StructEntry
#undef battleCmdComboSlotChosen_Inner
#undef func_80376BE4



typedef struct battleCmdFreeComboFinish_StructInner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdFreeComboFinish_StructInner;

typedef struct battleCmdFreeComboFinish_Struct {
    u8 pad[0x90];
    battleCmdFreeComboFinish_StructInner *unk90;
} battleCmdFreeComboFinish_Struct;

void battleCmdFreeComboFinish(battleCmdFreeComboFinish_Struct *arg0, s32 arg1)
{
  u8 *var_a0;
  u8 temp_v1;
  battleCmdFreeComboFinish_StructInner *temp_v0;
  temp_v0 = arg0->unk90;
 temp_v1 = temp_v0->unk74; if ((temp_v1 == 0) || (temp_v1 == 2)) { var_a0 = D_801BC03C;
  }
  else
  {
    var_a0 = D_801BC3D8;
  }
  battleComboEndAtStep(var_a0);
  gobjSetMidProc(arg0, battleCmdDecide);
}


typedef struct battleCmdFreeComboHitChosen_B {
    u8 pad[0x74];
    u8 unk74;
} battleCmdFreeComboHitChosen_B;
typedef struct battleCmdFreeComboHitChosen_E {
    u8 pad[0xA];
    u8 unkA;
} battleCmdFreeComboHitChosen_E;
typedef struct battleCmdFreeComboHitChosen_F {
    battleCmdFreeComboHitChosen_E *unk0;
    s32 unk4;
} battleCmdFreeComboHitChosen_F;
typedef struct battleCmdFreeComboHitChosen_D {
    s32 unk0;
    s32 unk4;
    battleCmdFreeComboHitChosen_F arr[1];
} battleCmdFreeComboHitChosen_D;
typedef struct battleCmdFreeComboHitChosen_A {
    u8 pad0[0x90];
    battleCmdFreeComboHitChosen_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdFreeComboHitChosen_D *unkB0;
} battleCmdFreeComboHitChosen_A;
typedef struct battleCmdFreeComboHitChosen_C {
    u8 pad[0x2D4];
    battleCmdFreeComboHitChosen_E *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdFreeComboHitChosen_C;

#define func_80231CE4 func_80231CE4__battleCmdFreeComboHitChosen
#define battleCmdFreeComboHitChosen_A battleCmdFreeComboHitChosen_A__battleCmdFreeComboHitChosen
#define battleCmdFreeComboHitChosen_B battleCmdFreeComboHitChosen_B__battleCmdFreeComboHitChosen
#define battleCmdFreeComboHitChosen_C battleCmdFreeComboHitChosen_C__battleCmdFreeComboHitChosen
#define battleCmdFreeComboHitChosen_D battleCmdFreeComboHitChosen_D__battleCmdFreeComboHitChosen
#define battleCmdFreeComboHitChosen_E battleCmdFreeComboHitChosen_E__battleCmdFreeComboHitChosen
#define battleCmdFreeComboHitChosen_F battleCmdFreeComboHitChosen_F__battleCmdFreeComboHitChosen
#define battleCmdDecide battleCmdDecide__battleCmdFreeComboHitChosen
#define battleCmdDecide_Struct battleCmdDecide_Struct__battleCmdFreeComboHitChosen
#define battleCmdDecide_StructInner battleCmdDecide_StructInner__battleCmdFreeComboHitChosen
extern void func_80231CE4(void *);
typedef struct battleCmdFreeComboHitChosen_B {
    u8 pad[0x74];
    u8 unk74;
} battleCmdFreeComboHitChosen_B;
typedef struct battleCmdFreeComboHitChosen_E {
    u8 pad[0xA];
    u8 unkA;
} battleCmdFreeComboHitChosen_E;
typedef struct battleCmdFreeComboHitChosen_F {
    battleCmdFreeComboHitChosen_E *unk0;
    s32 unk4;
} battleCmdFreeComboHitChosen_F;
typedef struct battleCmdFreeComboHitChosen_D {
    s32 unk0;
    s32 unk4;
    battleCmdFreeComboHitChosen_F arr[1];
} battleCmdFreeComboHitChosen_D;
typedef struct battleCmdFreeComboHitChosen_A {
    u8 pad0[0x90];
    battleCmdFreeComboHitChosen_B *unk90;
    u8 pad1[0xA1 - 0x94];
    s8 unkA1;
    u8 pad2[3];
    s8 unkA5;
    u8 pad3[0xAC - 0xA6];
    u16 unkAC;
    u8 pad4[2];
    battleCmdFreeComboHitChosen_D *unkB0;
} battleCmdFreeComboHitChosen_A;
typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;
typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;
void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1);


typedef struct battleCmdFreeComboHitChosen_C {
    u8 pad[0x2D4];
    battleCmdFreeComboHitChosen_E *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdFreeComboHitChosen_C;

typedef struct battleCmdFreeComboHitChosen_Struct_S {
    battleCmdFreeComboHitChosen_D *b;
    u8 idx;
} battleCmdFreeComboHitChosen_Struct_S;

void battleCmdFreeComboHitChosen(battleCmdFreeComboHitChosen_A *arg0, s32 arg1) {
    battleCmdFreeComboHitChosen_Struct_S s;
    battleCmdFreeComboHitChosen_C *a;
    u8 t;
    battleCmdFreeComboHitChosen_B *p;

    p = arg0->unk90;
    t = p->unk74;
    a = (t == 0 || t == 2) ? (battleCmdFreeComboHitChosen_C *)D_801BC03C : (battleCmdFreeComboHitChosen_C *)D_801BC3D8;
    s.b = arg0->unkB0;
    if (arg0->unkAC >= 0x20) {
        s.idx = arg0->unkA5 + arg0->unkA1 * 5 - 5;
        a->unk2D4 = s.b->arr[s.idx].unk0;
        a->unk2D9 = a->unk2D4->unkA;
        a->unk2D8 = 9;
        if ((u8)D_8023E3A4 == 1) {
            battleComboStart(a, 0, 1, arg0);
        }
        D_8023E3A4 = 2;
        D_8023E3AC += 1;
        func_80231CE4(a);
        gobjSetMidProc(arg0, battleCmdDecide);
    }
}
#undef func_80231CE4
#undef battleCmdFreeComboHitChosen_A
#undef battleCmdFreeComboHitChosen_B
#undef battleCmdFreeComboHitChosen_C
#undef battleCmdFreeComboHitChosen_D
#undef battleCmdFreeComboHitChosen_E
#undef battleCmdFreeComboHitChosen_F
#undef battleCmdDecide
#undef battleCmdDecide_Struct
#undef battleCmdDecide_StructInner



struct battleCmdComboSlotChosen_Inner {
    u8 pad[0x74];
    u8 unk74;
};

struct battleCmdComboSlotChosen_Struct {
    u8 pad0[0x90];
    struct battleCmdComboSlotChosen_Inner *unk90;
    u8 pad1[0x11];
    u8 unkA5;
    u8 pad2[0x6];
    u16 unkAC;
};

void battleCmdComboSlotChosen(struct battleCmdComboSlotChosen_Struct *arg0, s32 arg1) {
    u8 *var_a0;
    struct battleCmdComboSlotChosen_Inner *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk90;
    temp_v1 = temp_v0->unk74;
    var_a0 = ((temp_v1 == 0) || (temp_v1 == 2)) ? D_801BC03C : D_801BC3D8;
    if (arg0->unkAC >= 0x20) {
        var_a0[0x2D8] = 0xA;
        battleComboStart(var_a0, arg0->unkA5, 0, arg0);
        gobjSetMidProc(arg0, &battleCmdDecide);
    }
}


typedef struct battleCmdApplyPresetCommand_StructQ {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
    u8 pad2[0x2D8 - 0x32];
    u8 unk2D8;
} battleCmdApplyPresetCommand_StructQ;
typedef struct battleCmdApplyPresetCommand_StructG {
    u8 pad[0x2D4];
    u8 *unk2D4;
    u8 unk2D8;
    u8 unk2D9;
} battleCmdApplyPresetCommand_StructG;
typedef struct battleCmdApplyPresetCommand_StructR {
    u8 pad[0x74];
    u8 unk74;
} battleCmdApplyPresetCommand_StructR;
typedef struct battleCmdApplyPresetCommand_Struct {
    u8 pad[0x90];
    battleCmdApplyPresetCommand_StructR *unk90;
    u8 pad2[0x4];
    battleCmdApplyPresetCommand_StructQ *unk98;
} battleCmdApplyPresetCommand_Struct;


extern void func_80231CE4(s32);
void battleCmdApplyPresetCommand(battleCmdApplyPresetCommand_Struct *arg0, s32 arg1) {
    battleCmdApplyPresetCommand_StructG *p;
    battleCmdApplyPresetCommand_StructQ *q;
    battleCmdApplyPresetCommand_StructR *r;
    u8 u;

    r = arg0->unk90;
    p = (r->unk74 == 0 || r->unk74 == 2) ? (battleCmdApplyPresetCommand_StructG *)D_801BC03C : (battleCmdApplyPresetCommand_StructG *)D_801BC3D8;
    if (p->unk2D8 == 0xA) {
        battleComboStart(p, p->unk2D9, 0, arg0);
        gobjSetMidProc(arg0, battleCmdDecide);
        return;
    }
    if (p->unk2D8 != 0xB && p->unk2D8 != 0xC) {
        p->unk2D4 = gTechTable + p->unk2D9 * 0x1C;
        func_80231CE4(p);
        gobjSetMidProc(arg0, battleCmdDecide);
        return;
    }
    q = arg0->unk98;
    u = q->unk2D8;
    if (u == 0xB || u == 0xC) {
        D_801BCC25 = 1;
        q->low = 0;
        q->high = 1;
    }
    gobjSetMidProc(arg0, battleCmdClose);
}


typedef struct battleCmdCountFrames_Struct {
    u8 pad[0xAC];
    u16 unkAC;
} battleCmdCountFrames_Struct;

void battleCmdCountFrames(battleCmdCountFrames_Struct *arg0, s32 arg1) {
    arg0->unkAC = arg0->unkAC + 1;
}

#define battleCmdCancel battleCmdCancel__battleCmdTopMenuFadeOut

struct battleCmdTopMenuFadeOut_Part {
    u8 pad[0xB];
    u8 unkB;
};

struct battleCmdTopMenuFadeOut_Node {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0xD];
    struct battleCmdTopMenuFadeOut_Part *unk30;
};

struct battleCmdTopMenuFadeOut_Arg1 {
    struct battleCmdTopMenuFadeOut_Node *unk0;
    struct battleCmdTopMenuFadeOut_Node *unk4;
};

struct battleCmdTopMenuFadeOut_Arg0 {
    u8 pad[0xA4];
    s8 unkA4;
};

extern void battleCmdCancel();

void battleCmdTopMenuFadeOut(struct battleCmdTopMenuFadeOut_Arg0 *arg0, struct battleCmdTopMenuFadeOut_Arg1 *arg1)
{
  s32 temp_v0;
  s8 var_a2;
  u8 temp_v1;
  arg1->unk4->unk22 = 0;
 arg1->unk0->unk22 = arg1->unk4->unk22; var_a2 = 0; if (arg0->unkA4 > 0) { do {
      temp_v0 = var_a2 * 4;
      var_a2 += 1;
      (*((struct battleCmdTopMenuFadeOut_Node **) (D_8024086C + temp_v0)))->unk30->unkB -= 0x10;
      (*((struct battleCmdTopMenuFadeOut_Node **) (D_80240870 + temp_v0)))->unk30->unkB -= 0x10;
    }
    while (var_a2 < arg0->unkA4);
  }
  temp_v1 = (*((struct battleCmdTopMenuFadeOut_Node **) D_8024086C))->unk30->unkB;
  if (temp_v1 < 0x11)
  {
    gobjSetMidProc(arg0, battleCmdCancel, var_a2, &D_8024086C);
  }
}
#undef battleCmdCancel


typedef struct battleCmdDecide_StructInner {
    u8 pad[0x31];
    u8 high : 1;
    u8 middle : 4;
    u8 low : 3;
} battleCmdDecide_StructInner;

typedef struct battleCmdDecide_Struct {
    u8 pad[0x98];
    battleCmdDecide_StructInner *unk98;
} battleCmdDecide_Struct;

void battleCmdDecide(battleCmdDecide_Struct *arg0, s32 arg1) {
    extern void msgClearLines();
    battleCmdDecide_StructInner *temp;

    temp = arg0->unk98;
    temp->low = 0;
    temp->high = 1;
    msgClearLines(10);
    gobjSetMidProc(arg0, battleCmdClose);
}

#define D_8023E3A0 D_8023E3A0__battleCmdClose
#define joyResetRepeatAll joyResetRepeatAll__battleCmdClose
#define gobjDestroy gobjDestroy__battleCmdClose
extern void joyResetRepeatAll();
extern void gobjDestroy(void *);
extern s8 D_8023E3A0;

typedef struct battleCmdClose_Inner {
    u8 pad[0x74];
    u8 unk74;
} battleCmdClose_Inner;

typedef struct battleCmdClose_Struct {
    u8 pad[0x90];
    battleCmdClose_Inner *unk90;
} battleCmdClose_Struct;

void battleCmdClose(battleCmdClose_Struct *arg0, s32 arg1) {
    battleCmdClose_Inner *temp_v0;
    u8 temp_v1;

    temp_v0 = arg0->unk90;
    temp_v1 = temp_v0->unk74;
    if (temp_v1 == 0 || temp_v1 == 1 || temp_v1 == 2) {
        joyResetRepeatAll();
        D_8023E3A0 = 0;
        D_8023E3B8 = 0;
    }
    D_8023E3BC = 0;
    gobjDestroy(arg0);
}
#undef D_8023E3A0
#undef joyResetRepeatAll
#undef gobjDestroy


typedef struct battleCmdCancel_Struct90 {
    u8 pad[0x74];
    u8 unk74;
} battleCmdCancel_Struct90;

typedef struct battleCmdCancel_Struct98 {
    u8 pad[0x31];
    u8 unk31;
} battleCmdCancel_Struct98;

typedef struct battleCmdCancel_Struct {
    u8 pad[0x90];
    battleCmdCancel_Struct90 *unk90;
    u8 pad2[0x4];
    battleCmdCancel_Struct98 *unk98;
} battleCmdCancel_Struct;


extern void joyResetRepeatAll();
extern void gobjDestroy(void *);
void battleCmdCancel(battleCmdCancel_Struct *arg0, s32 arg1) {
    s32 temp_a1;
    battleCmdCancel_Struct98 *temp_v0;
    battleCmdCancel_Struct90 *temp_v1;

    temp_v0 = arg0->unk98;
    temp_v1 = arg0->unk90;
    D_801BCC21 = 5;
    temp_v0->unk31 = temp_v0->unk31 & 0xFFF8;
    temp_a1 = temp_v1->unk74;
    if (temp_a1 == 0 || temp_a1 == 1 || temp_a1 == 2) {
        joyResetRepeatAll(arg0);
        D_8023E3A0 = 0;
        D_8023E3B8 = 0;
    }
    gobjDestroy(arg0);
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


/* hh-owned-pool battleCmdDimmerFadeIn 802405A0 802405A8 */
/* hh-owned-pool battleCmdDefenseDir8Init 802405A8 802405B4 */
/* hh-owned-pool battleCmdDefenseDir2Init 802405B4 802405C0 */
/* Readonly constants retained after the last ASM donor became C. */
static const f64 D_802405A0__rodata[] = {102.0};


/* hh-placed-function battleCmdTechList */
/* hh-placed-function battleCmdDefenseChosen */
