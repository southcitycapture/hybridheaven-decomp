#include "common.h"


extern u8 D_802407DC[];




s32 battleGaugePowerLow(u8 arg0) {
    if (D_802407DC[arg0] != 0) {
        return 1;
    }
    return 0;
}


extern s8 D_8023C920;

void battleGaugeSetShown(s32 arg0) {
    s32 *p = &arg0;
    D_8023C920 = arg0;
}

#define D_8023C920 D_8023C920__battleGaugeIsShown

extern u8 D_8023C920;

u8 battleGaugeIsShown(void) {
    return D_8023C920;
}
#undef D_8023C920


extern u8 D_802407DA;

u8 battleGaugeOpponentVisible(void) {
    return D_802407DA;
}


s32 func_80126944();                                /* extern */
extern u16 D_801BBC1C;

void battleGaugeUpdateOpponentVisible(void) {
    if (func_80126944() == 1) {
        D_802407DA = 0;
    }
    if ((D_801BBC1C == 0xA) || (D_801BBC1C == 0xB)) {
        D_802407DA = 1;
    }
}


struct battleGaugeSetOpponentPartsVisible_StructState {
    u8 pad[0x1E];
    u8 start;
    u8 end;
};

struct battleGaugeSetOpponentPartsVisible_StructEntry {
    u8 pad[0x22];
    u8 value;
};

extern struct battleGaugeUpdate_Glob D_801BEC68;

#define STATE ((struct battleGaugeSetOpponentPartsVisible_StructState *)&D_801BEC68)

void battleGaugeSetOpponentPartsVisible(s32 arg0) {
    u8 i;

    for (i = STATE->start; i < STATE->end; i++) {
        ((struct battleGaugeSetOpponentPartsVisible_StructEntry **)arg0)[i]->value = battleGaugeOpponentVisible();
    }
}

/* Readonly diagnostics, formerly D_8023F070.s. */
const u8 D_8023F070[0x20] =
    "err = %d\n\000\000\000"
    "gauge objects %d\n\000\000";

extern u8 D_801BBBF0[];

extern u8 gobjCollectDobjs(s32);
extern void dobjSetPaletteColor(void *, s32);
extern void dobjSetPaletteColors(void *, s32, s32);
extern s32 dobjCreateFillRect(s32, u8 *, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern s32 dobjCreateSprite(s32, u8 *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);
extern void hudCreateNumber(s32, s32, u16, s32, s32);
extern u8 hudGaugeCreateDial(void *, s32, u8 *, f32, f32, s8);

struct battleGaugeCreateParts_Struct { u8 pad[0x28]; s16 unk28; };


#define D_8023F090 D_8023F090__battleGaugeCreateParts
#define gameIsBattleMode gameIsBattleMode__battleGaugeCreateParts
#define battleGaugeCreateParts_Struct battleGaugeCreateParts_Struct__battleGaugeCreateParts
extern s32 gameIsBattleMode();
extern f32 D_8023F090;

struct battleGaugeCreateParts_Struct { u8 pad[0x28]; s16 unk28; };

#define g ((u8 *)&D_801BEC68)
#define O(x) ((struct battleGaugeCreateParts_Struct *)(x))
u8 battleGaugeCreateParts(s32 arg0, s32 *arg1, u8 *arg2) {
    u32 s1;
    u8 s2;
    s8 i;

    s2 = 0;
    g[0] = *arg2;
    for (i = 0; i < 3; i++) {
        s1 = gobjCollectDobjs(arg0) & 0xFF;
        if (gameIsBattleMode() != 0) {
            s2 += (dobjCreateSprite(arg0, arg2, 0x66, (s16)((i << 6) + 0x144), 0x17, 0x40, 0x20, 0, 0, 0xFF, 0x20C, i + 2));
        } else {
            s2 += (dobjCreateSprite(arg0, arg2, 0x66, (s16)((i << 6) + 0x144), 0x17, 0x40, 0x20, 0, 0, 0xFF, 0x20A, i));
        }
        dobjSetPaletteColors((void *)arg1[s1], 1, 0);
    }
    g[5] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, 0x16C, 0x22, 0x50, 4, 2, 0, 0, 0xFF, 0x80));
    g[4] = *arg2;
    s2 += (dobjCreateSprite(arg0, arg2, 0x66, 0x16C, 0x22, 0x20, 4, 0, 0, 0xFF, 0x209, 4));
    dobjSetPaletteColors((void *)arg1[g[4]], 5, 3);
    g[1] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, 0x16C, 0x18, 0x77, 3, 2, 0xFA, 0x14, 0xA, 0xA0));
    g[2] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, 0x16C, 0x18, 0x77, 3, 2, 0x80, 0x80, 0, 0x80));
    i = 0;
    g[0x1C] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(i * 0x1E + 0x16C), 0x1C, 0x1C, 2, 0, 0, 0, 0x80, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    i = 0;
    g[0x1A] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(i * 0x1E + 0x16C), 0x1C, 0x1C, 2, 0, 0xFF, 0, 0, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    if (gameIsBattleMode() == 0) {
        g[6] = *arg2;
        hudCreateNumber(arg0, (s32)arg1, *(u16 *)(D_801BBBF0 + 0x44E), 0x193, 0x2D);
        *arg2 = *arg2 + 4;
        g[7] = *arg2;
        hudCreateNumber(arg0, (s32)arg1, *(u16 *)(D_801BBBF0 + 0x44C), 0x1BB, 0x2D);
        *arg2 += 4;
    }
    if (gameIsBattleMode() != 0) {
        g[0xA] = *arg2;
        s1 = gobjCollectDobjs(arg0) & 0xFF;
        s2 += (dobjCreateSprite(arg0, arg2, 0x26, 0x147, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 0));
        O(arg1[s1])->unk28 = 0x800;
        dobjSetPaletteColor((void *)arg1[s1], 0);
        g[0xB] = *arg2;
        s2 += (hudGaugeCreateDial(arg0, 1, arg2, 342.0f, 35.0f, 0xB));
        g[0xC] = *arg2;
        s2 += (dobjCreateSprite(arg0, arg2, 4, 0x147, 0x13, 0x20, 0x20, 0, 0, 0xFF, 0x209, 2));
    }
    i = 0;
    g[0x1E] = *arg2;
    g[0xD] = *arg2;
    do {
        s1 = gobjCollectDobjs(arg0) & 0xFF;
        s2 += (dobjCreateSprite(arg0, arg2, 0x66, (s16)((i << 6) - 0xC4), 0xB9, 0x40, 0x20, 0, 0, 0xFF, 0x20C, i + 5));
        dobjSetPaletteColors((void *)arg1[s1], 1, 0);
        i += 1;
    } while (i < 3);
    g[0x12] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, -0x7C, 0xCA, 0x50, 4, 2, 0, 0, 0xFF, 0x80));
    g[0x11] = *arg2;
    s2 += (dobjCreateSprite(arg0, arg2, 0xE6, -0x7C, 0xCA, 0x20, 4, 0x20, 0, 0xFF, 0x209, 4));
    dobjSetPaletteColors((void *)arg1[g[0x11]], 5, 3);
    g[0xE] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, -0xA3, 0xD2, 0x77, 3, 2, 0xFA, 0x14, 0xA, 0xA0));
    g[0xF] = *arg2;
    s2 += (dobjCreateFillRect(arg0, arg2, -0xA3, 0xD2, 0x77, 3, 2, 0x80, 0x80, 0, 0x80));
    i = 0;
    g[0x1D] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(-0x48 - i * 0x1E), 0xD6, 0x1C, 2, 0, 0, 0, 0x80, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    i = 0;
    g[0x1B] = *arg2;
    do {
        s1 = dobjCreateFillRect(arg0, arg2, (s16)(-0x48 - i * 0x1E), 0xD6, 0x1C, 2, 0, 0xFF, 0, 0, 0xFF);
        i += 1;
        s2 = (s2 + s1) & 0xFF;
    } while (i < 4);
    g[0x17] = *arg2;
    s1 = gobjCollectDobjs(arg0) & 0xFF;
    s2 += (dobjCreateSprite(arg0, arg2, 0x26, -0x27, 0xBB, 0x20, 0x20, 0, 0, 0xFF, 0x209, 0));
    O(arg1[s1])->unk28 = 0x800;
    dobjSetPaletteColor((void *)arg1[s1], 0);
    g[0x18] = *arg2;
    s2 += (hudGaugeCreateDial(arg0, 1, arg2, -24.5f, D_8023F090, 0x18));
    g[0x19] = *arg2;
    s2 += (dobjCreateSprite(arg0, arg2, 4, -0x27, 0xBB, 0x20, 0x20, 0, 0, 0xFF, 0x209, 2));
    g[0x1F] = *arg2;
    gobjCollectDobjs(arg0);
    return s2;
}
#undef g
#undef O
#undef D_8023F090
#undef gameIsBattleMode
#undef battleGaugeCreateParts_Struct

#define dobjSetPaletteColor dobjSetPaletteColor__battleGaugeDrawStamina

struct battleGaugeDrawStamina_Struct2 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad[0x2E];
    f32 unk34;
};
struct battleGaugeDrawStamina_Struct1 {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct battleGaugeDrawStamina_Struct2 *unk30;
};
struct battleGaugeDrawStamina_Struct3 {
    u8 pad[8];
    s16 unk8;
    s16 unkA;
    u8 pad2[0x36];
    s16 unk42;
    u8 pad3[6];
    s16 unk4A;
};
struct battleGaugeDrawStamina_List {
    struct battleGaugeDrawStamina_Struct1 *e[1];
};

extern void dobjSetPaletteColor();
extern s32 dobjPulseColors();
extern u8 D_801BCC21;

void battleGaugeDrawStamina(struct battleGaugeDrawStamina_List *arg0, struct battleGaugeDrawStamina_Struct3 *arg1, s8 arg2) {
    u8 idx;
    u8 sp4E;
    s16 c;
    s16 a;
    s16 b;
    u8 r;
    struct battleGaugeDrawStamina_Struct1 **s0;
    struct battleGaugeDrawStamina_Struct1 **v1;

    a = arg1->unkA;
    b = arg1->unk4A;
    if (arg2 == 0) {
        idx = ((u8 *)&D_801BEC68)[4];
        sp4E = ((u8 *)&D_801BEC68)[5];
    } else {
        idx = ((u8 *)&D_801BEC68)[0x11];
        sp4E = ((u8 *)&D_801BEC68)[0x12];
    }
    if (a < b && arg1->unk42 > 0) {
        arg1->unk4A = a;
    }
    if (D_801BCC21 != 5 && a < b) {
        s0 = &arg0->e[idx];
        dobjPulseColors(*s0, 0x100, (arg2 + 2) & 0xFF, 0x14, 0xE, 0x14, 0xE);
    } else if (a < b) {
        s0 = &arg0->e[idx];
        dobjSetPaletteColors(*s0, 0x14, 0x14);
    } else {
        s0 = &arg0->e[idx];
        dobjSetPaletteColor(*s0, 0x14);
        dobjPulseColors(*s0, 0x100, (arg2 + 2) & 0xFF, 0x22, 0x22, 0x14, 3);
    }
    if (arg2 == 0) {
        v1 = &arg0->e[sp4E];
        (*v1)->unk22 = 1;
        (*s0)->unk22 = (*v1)->unk22;
    } else {
        r = battleGaugeOpponentVisible();
        v1 = &arg0->e[sp4E];
        (*v1)->unk22 = r;
        (*s0)->unk22 = r;
    }
    c = (s32)(((f32)arg1->unkA / (f32)arg1->unk8) * 80.0f);
    (*s0)->unk30->unk34 = (f32)c / 32;
    a = (s32)(((f32)arg1->unk4A / (f32)arg1->unk8) * 80.0f);
    (*v1)->unk30->unk4 = a - c;
    (*v1)->unk30->unk0 = c + 0x40;
    dobjSetPaletteColor(*v1, 0x15, c);
    if (arg2 == 1) {
        (*s0)->unk30->unk0 = 0x100 - c;
        (*v1)->unk30->unk0 = (*s0)->unk30->unk0 - (*v1)->unk30->unk4;
    }
}
#undef dobjSetPaletteColor


struct battleGaugeRandomColor_Inner {
    u8 pad[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
};

struct battleGaugeRandomColor_Outer {
    u8 pad[0x30];
    struct battleGaugeRandomColor_Inner *unk30;
};

extern s8 randInt(s32 arg0);

void battleGaugeRandomColor(struct battleGaugeRandomColor_Outer *arg0) {
    struct battleGaugeRandomColor_Inner *sp1C;

    sp1C = arg0->unk30;
    sp1C->unk8 = randInt(0xFF);
    sp1C->unk9 = randInt(0xFF);
    sp1C->unkA = randInt(0xFF);
}

extern f32 gHudGaugeEased[];
extern u8 D_802407C8[];

typedef struct battleGaugeUpdatePowerStocks_Struct {
    u8 pad0[4];
    s16 unk4;
    u8 pad6[0x46];
    s16 unk4C;
} battleGaugeUpdatePowerStocks_Struct;

typedef struct battleGaugeUpdatePowerStocks_Ent {
    u8 pad[0x22];
    u8 unk22;
} battleGaugeUpdatePowerStocks_Ent;

extern void func_80020744(s32);
extern u8 D_802407D0[][5];
#define T2 ((u8 (*)[4])D_802407C8)

void battleGaugeUpdatePowerStocks(u8 *arg0, battleGaugeUpdatePowerStocks_Ent **arg1, battleGaugeUpdatePowerStocks_Struct *arg2) {
    s32 s7;
    u8 s5;
    u8 *sp54;
    u8 *sp50;
    u16 *sp4C;
    s8 i;

    if (arg2 == (battleGaugeUpdatePowerStocks_Struct *)(D_801BBBF0 + 0x44C)) {
        s7 = ((u8 *)&gHudGaugeEased)[0x22];
        sp54 = arg0 + 0x98;
        sp50 = arg0 + 0x9A;
        sp4C = (u16 *)(arg0 + 0x94);
        s5 = 0;
    } else {
        s7 = ((u8 *)&gHudGaugeEased)[0x23];
        sp54 = arg0 + 0x99;
        sp50 = arg0 + 0x9B;
        sp4C = (u16 *)(arg0 + 0x96);
        s5 = 1;
    }
    for (i = 0; i < 5; i++) {
    if (arg2->unk4C >= i * 0x64 + 0x64) {
        if (D_802407D0[s5][i] == 0) {
            if (s5 == 0) {
                func_80020744(0x3BE);
            } else if (s5 == 1 && (D_801BBC1C == 0xA || D_801BBC1C == 0xB)) {
                func_80020744(0x3BE);
            }
            D_802407D0[s5][i] = 1;
        }
    } else {
        D_802407D0[s5][i] = 0;
    }
    }
    for (i = 0; i < 4; i++) {
        if (i * 0x64 + 0x64 < arg2->unk4C) {
            if (T2[s5][i] == 0) {
                *sp4C = 0;
                *sp54 = 1;
                *sp50 = i;
            }
            T2[s5][i] = 1;
            if (arg2->unk4C < arg2->unk4) {
                if (s5 == 0) {
                    (arg1 + s7)[i]->unk22 = 1;
                } else {
                    (arg1 + s7)[i]->unk22 = battleGaugeOpponentVisible();
                }
            }
        } else {
            T2[s5][i] = 0;
            (arg1 + s7)[i]->unk22 = 0;
        }
    }
    if (*sp54 == 1) {
        if (*sp4C < 0x28) {
            battleGaugeRandomColor((void *)(arg1 + *sp50)[s7]);
            return;
        }
        if (*sp4C >= 0x28) {
            dobjSetPaletteColor((arg1 + *sp50)[s7], 3);
            *sp54 = 0;
        }
    }
}



struct battleGaugeDrawPower_Inner { s16 unk0; s16 unk2; s16 unk4; };
struct battleGaugeDrawPower_Outer { u8 pad[0x30]; struct battleGaugeDrawPower_Inner *unk30; };
#define MAXV (*(s16 *)(arg0 + 0x4C))
#define CURV (*(s16 *)(arg0 + 6))

void battleGaugeDrawPower(u8 *arg0, struct battleGaugeDrawPower_Outer *arg1, struct battleGaugeDrawPower_Outer *arg2, u8 arg3) {
    s16 a0;
    s16 v1;
    s16 d;
    s32 lo;
    struct battleGaugeDrawPower_Inner *i1;
    struct battleGaugeDrawPower_Inner *i2;

    i1 = arg1->unk30;
    i2 = arg2->unk30;
    if (MAXV == 0) {
        a0 = 0;
    } else {
        a0 = (MAXV - 1) / 100;
    }
    lo = a0 * 100;
    d = MAXV - lo;
    v1 = CURV - lo;
    if (v1 < 0) {
        v1 = 0;
    }
    i1->unk4 = (u32)(((f32)v1 / 100.0f) * 119.0f);
    i2->unk4 = (u32)(((f32)d / 100.0f) * 119.0f);
    i2->unk0 = i1->unk0 + i1->unk4;
    i2->unk4 = i2->unk4 - i1->unk4;
    if (CURV < 100 && (f64)v1 < 30.0) {
        dobjSetPaletteColor(arg1, 3);
        D_802407DC[arg3] = 1;
        return;
    }
    if (v1 == 100) {
        dobjPulseColors(arg1, 0x200, arg3, 0x17, 0x18, 0x22, 0x22);
        return;
    }
    dobjSetPaletteColor(arg1, 0x18);
    D_802407DC[arg3] = 0;
}

#define battleGaugeOpponentVisible battleGaugeOpponentVisible__battleGaugeUpdateFighter
#define battleGaugeDrawStamina battleGaugeDrawStamina__battleGaugeUpdateFighter
#define battleGaugeDrawStamina_List battleGaugeDrawStamina_List__battleGaugeUpdateFighter
#define battleGaugeDrawStamina_Struct1 battleGaugeDrawStamina_Struct1__battleGaugeUpdateFighter
#define battleGaugeDrawStamina_Struct2 battleGaugeDrawStamina_Struct2__battleGaugeUpdateFighter
#define battleGaugeDrawStamina_Struct3 battleGaugeDrawStamina_Struct3__battleGaugeUpdateFighter
#define battleGaugeUpdatePowerStocks battleGaugeUpdatePowerStocks__battleGaugeUpdateFighter
#define battleGaugeUpdatePowerStocks_Ent battleGaugeUpdatePowerStocks_Ent__battleGaugeUpdateFighter
#define battleGaugeUpdatePowerStocks_Struct battleGaugeUpdatePowerStocks_Struct__battleGaugeUpdateFighter
#define battleGaugeDrawPower battleGaugeDrawPower__battleGaugeUpdateFighter
#define battleGaugeDrawPower_Inner battleGaugeDrawPower_Inner__battleGaugeUpdateFighter
#define battleGaugeDrawPower_Outer battleGaugeDrawPower_Outer__battleGaugeUpdateFighter
struct battleGaugeUpdate_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
extern void hudGaugeSetColor(s16, s32);
extern void hudGaugeSetDial(s16, s32);
extern s32 gameIsBattleMode();
u8 battleGaugeOpponentVisible(void);
struct battleGaugeDrawStamina_Struct2 {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    u8 pad[0x2E];
    f32 unk34;
};
struct battleGaugeDrawStamina_Struct1 {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0xD];
    struct battleGaugeDrawStamina_Struct2 *unk30;
};
struct battleGaugeDrawStamina_List {
    struct battleGaugeDrawStamina_Struct1 *e[1];
};
struct battleGaugeDrawStamina_Struct3 {
    u8 pad[8];
    s16 unk8;
    s16 unkA;
    u8 pad2[0x36];
    s16 unk42;
    u8 pad3[6];
    s16 unk4A;
};
void battleGaugeDrawStamina(struct battleGaugeDrawStamina_List *arg0, struct battleGaugeDrawStamina_Struct3 *arg1, s8 arg2);
typedef struct battleGaugeUpdatePowerStocks_Ent {
    u8 pad[0x22];
    u8 unk22;
} battleGaugeUpdatePowerStocks_Ent;
typedef struct battleGaugeUpdatePowerStocks_Struct {
    u8 pad0[4];
    s16 unk4;
    u8 pad6[0x46];
    s16 unk4C;
} battleGaugeUpdatePowerStocks_Struct;
void battleGaugeUpdatePowerStocks(u8 *arg0, battleGaugeUpdatePowerStocks_Ent **arg1, battleGaugeUpdatePowerStocks_Struct *arg2);
struct battleGaugeDrawPower_Inner { s16 unk0; s16 unk2; s16 unk4; };
struct battleGaugeDrawPower_Outer { u8 pad[0x30]; struct battleGaugeDrawPower_Inner *unk30; };
void battleGaugeDrawPower(u8 *arg0, struct battleGaugeDrawPower_Outer *arg1, struct battleGaugeDrawPower_Outer *arg2, u8 arg3);

extern void hudSetNumber(void *, u8, u16);
extern f32 hudGaugeEase(void *, u8);

struct battleGaugeUpdateFighter_StructState {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    s16 unk8;
    s16 unkA;
    u8 padC[0x34];
    s16 unk40;
    s16 unk42;
    s16 unk44;
    u16 unk46;
    u8 pad48[2];
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[0x10];
    u16 unk5E;
    u16 unk60;
};

struct battleGaugeUpdateFighter_StructInner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

struct battleGaugeUpdateFighter_StructEntry {
    u8 pad[0x22];
    u8 unk22;
    u8 pad23[0xD];
    struct battleGaugeUpdateFighter_StructInner *unk30;
};

#define TABLE_80227D44 ((u8 *) &D_801BEC68)
#define state ((struct battleGaugeUpdateFighter_StructState *) arg2)
#define list ((struct battleGaugeUpdateFighter_StructEntry **) arg1)

void battleGaugeUpdateFighter(void *arg0, void *arg1, void *arg2) {
    struct battleGaugeUpdateFighter_StructEntry *sp3C;
    struct battleGaugeUpdateFighter_StructEntry *sp38;
    s32 sp34;
    s16 sp32;
    u16 sp30;
    u16 sp2E;
    s8 sp2D;
    u8 *table;

    if (arg2 == (void *)((s32) D_801BBBF0 + 0x44C)) {
        table = TABLE_80227D44;
        sp3C = list[table[1]];
        sp38 = list[table[2]];
        sp34 = (s32) list[table[0xB]];
        sp30 = 6;
        sp2E = 7;
        sp2D = 0;
    } else {
        table = TABLE_80227D44;
        sp3C = list[table[0xE]];
        sp38 = list[table[0xF]];
        sp34 = (s32) list[table[0x18]];
        sp30 = 0x13;
        sp2E = 0x14;
        sp2D = 1;
    }

    state->unk2 -= state->unk40;
    if (state->unk2 < 0) {
        state->unk2 = 0;
    } else if (state->unk0 < state->unk2) {
        state->unk2 = state->unk0;
    }
    state->unk40 = 0;
    battleGaugeDrawStamina((struct battleGaugeDrawStamina_List *) arg1, (struct battleGaugeDrawStamina_Struct3 *) state, sp2D);

    state->unkA -= state->unk42;
    if (state->unkA < 0) {
        state->unkA = 0;
    } else if (state->unk8 < state->unkA) {
        state->unkA = state->unk8;
    }
    state->unk42 = 0;
    state->unk6 -= state->unk44;
    if (state->unk6 < 0) {
        state->unk6 = 0;
    } else if (state->unk4 < state->unk6) {
        state->unk6 = state->unk4;
    }
    state->unk44 = 0;
    if (state->unk6 < state->unk4C) {
        state->unk4C -= 4;
    } else {
        state->unk4C = state->unk6;
    }
    if (D_801BCC21 == 5) {
        if (state->unkA < state->unk4A) {
            state->unkA += state->unk60;
        } else {
            state->unkA += state->unk60;
        }
        if (state->unk8 < state->unkA) {
            state->unk4A = state->unk8;
            state->unkA = state->unk8;
        }
        if (state->unk6 >= state->unk4C) {
            state->unk6 += state->unk5E;
            if (state->unk4 < state->unk6) {
                state->unk6 = state->unk4;
            }
        }
    }
    if (state->unk6 == state->unk4) {
        sp3C->unk30->unk4 = 0x77;
        if (sp2D == 0) {
            sp3C->unk22 = 1;
        } else {
            sp3C->unk22 = battleGaugeOpponentVisible();
        }
        sp38->unk22 = 0;
    } else if (sp2D == 0) {
        sp3C->unk22 = sp38->unk22 = 1;
    } else {
        sp3C->unk22 = sp38->unk22 = battleGaugeOpponentVisible();
    }
    battleGaugeDrawPower((u8 *) state, (struct battleGaugeDrawPower_Outer *) sp3C, (struct battleGaugeDrawPower_Outer *) sp38, (u8) sp2D);
    battleGaugeUpdatePowerStocks(arg0, (battleGaugeUpdatePowerStocks_Ent **) arg1, (battleGaugeUpdatePowerStocks_Struct *) state);
    if (gameIsBattleMode() != 0) {
        sp32 = (s16) ((hudGaugeEase(state, (u8) sp2D) / (f32) state->unk0) * 8192.0f);
        hudGaugeSetDial(sp32, sp2D);
        hudGaugeSetColor(sp32, sp34);
    }
    if ((sp2D == 0) && (gameIsBattleMode() == 0)) {
        hudSetNumber(arg1, ((u8 *) &D_801BEC68)[sp30], state->unk46);
        hudSetNumber(arg1, ((u8 *) &D_801BEC68)[sp2E], (u16) state->unk0);
    }
}
#undef battleGaugeOpponentVisible
#undef battleGaugeDrawStamina
#undef battleGaugeDrawStamina_List
#undef battleGaugeDrawStamina_Struct1
#undef battleGaugeDrawStamina_Struct2
#undef battleGaugeDrawStamina_Struct3
#undef battleGaugeUpdatePowerStocks
#undef battleGaugeUpdatePowerStocks_Ent
#undef battleGaugeUpdatePowerStocks_Struct
#undef battleGaugeDrawPower
#undef battleGaugeDrawPower_Inner
#undef battleGaugeDrawPower_Outer

#define battleGaugeUpdateFighter battleGaugeUpdateFighter__battleGaugeUpdate
#define battleGaugeUpdate_Glob battleGaugeUpdate_Glob__battleGaugeUpdate

struct battleGaugeUpdate_Inner {
    s16 unk0;
    s16 unk2;
    s16 unk4;
};

struct battleGaugeUpdate_Outer {
    u8 pad[0x30];
    struct battleGaugeUpdate_Inner *unk30;
};

struct battleGaugeUpdate_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};

extern void battleGaugeUpdateFighter(void *arg0, void *arg1, void *arg2);
extern u8 D_801BC03C[];
extern u8 D_801BC3D8[];

void battleGaugeUpdate(void *arg0, struct battleGaugeUpdate_Outer **arg1) {
    struct battleGaugeUpdate_Inner *temp_v0;
    struct battleGaugeUpdate_Inner *sp18;

    temp_v0 = arg1[D_801BEC68.unkE]->unk30;
    sp18 = arg1[D_801BEC68.unkF]->unk30;
    battleGaugeUpdateFighter(arg0, arg1, D_801BC03C);
    battleGaugeUpdateFighter(arg0, arg1, D_801BC3D8);
    temp_v0->unk0 = 0x100 - temp_v0->unk4;
    sp18->unk0 = temp_v0->unk0 - sp18->unk4;
}
#undef battleGaugeUpdateFighter
#undef battleGaugeUpdate_Glob

extern void dobjArraySetVisible(s32 a, s32 b, s32 c, u8 d);
extern u8 B_801BEC68[];

void battleGaugeSetBarsVisible(s32 arg0, u8 arg1)
{
    dobjArraySetVisible(arg0, B_801BEC68[5], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[1], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1A], 4, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1C], 4, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x12], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0xE], 2, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1B], 4, arg1);
    dobjArraySetVisible(arg0, B_801BEC68[0x1D], 4, arg1);
}



void battleGaugeSyncPowerStocks(void *arg0) {
    u8 i;
    s32 k;

    if (arg0 == D_801BBBF0 + 0x44C) {
        k = 0;
    } else {
        k = 1;
    }
    for (i = 0; i < 4; i++) {
        if (i * 100 + 100 < ((BattleFighter *)arg0)->power) {
            (D_802407C8 + k * 4)[i] = 1;
        } else {
            (D_802407C8 + k * 4)[i] = 0;
        }
    }
}

#define battleGaugeOpponentVisible battleGaugeOpponentVisible__battleGaugeShowPowerStocks
#define battleGaugeUpdate_Glob battleGaugeUpdate_Glob__battleGaugeShowPowerStocks
struct battleGaugeUpdate_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
u8 battleGaugeOpponentVisible(void);


#undef battleGaugeOpponentVisible
#undef battleGaugeUpdate_Glob
#define D_801BEC68 D_801BEC68__battleGaugeShowPowerStocks_8bcadb77
#define battleGaugeOpponentVisible battleGaugeOpponentVisible__battleGaugeShowPowerStocks_8bcadb77
#define battleGaugeUpdate_Glob battleGaugeUpdate_Glob__battleGaugeShowPowerStocks_8bcadb77
struct battleGaugeUpdate_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
extern struct battleGaugeUpdate_Glob D_801BEC68;
u8 battleGaugeOpponentVisible(void);



void battleGaugeShowPowerStocks(u8 *arg0, u8 *arg1) {
    u16 a2;
    u16 t0;
    u8 a1;
    u8 i;
    u8 *d;

    d = arg1 - 0x44C;
    if (d == D_801BBBF0) {
        a2 = ((u8 *)&D_801BEC68)[0x1A];
    } else {
        a2 = ((u8 *)&D_801BEC68)[0x1B];
    }
    if (d == D_801BBBF0) {
        t0 = ((u8 *)&D_801BEC68)[0x1C];
    } else {
        t0 = ((u8 *)&D_801BEC68)[0x1D];
    }
    if (d == D_801BBBF0) {
        a1 = 1;
    } else {
        a1 = battleGaugeOpponentVisible();
    }
    for (i = 0; i < 4; i++) {
        if (i * 100 + 100 < *(s16 *)(arg1 + 6)) {
            ((u8 **)arg0 + a2)[(s32)i][0x22] = a1;
        } else {
            ((u8 **)arg0 + a2)[(s32)i][0x22] = 0;
        }
    }
    for (i = 0; i < 4; i++) {
        if (i * 100 + 100 < *(s16 *)(arg1 + 4)) {
            ((u8 **)arg0 + t0)[(s32)i][0x22] = a1;
        } else {
            ((u8 **)arg0 + t0)[(s32)i][0x22] = 0;
        }
    }
}
#undef D_801BEC68
#undef battleGaugeOpponentVisible
#undef battleGaugeUpdate_Glob
#define battleGaugeOpponentVisible battleGaugeOpponentVisible__battleGaugeShowPowerStocks
#define battleGaugeUpdate_Glob battleGaugeUpdate_Glob__battleGaugeShowPowerStocks
#undef battleGaugeOpponentVisible
#undef battleGaugeUpdate_Glob

#define gHudGaugeEased gHudGaugeEased__battleGaugeInit
#define battleGaugeSetOpponentPartsVisible battleGaugeSetOpponentPartsVisible__battleGaugeInit
#define battleGaugeCreateParts battleGaugeCreateParts__battleGaugeInit
#define battleGaugeSyncPowerStocks battleGaugeSyncPowerStocks__battleGaugeInit
#define battleGaugeDelay battleGaugeDelay__battleGaugeInit

struct battleGaugeInit_Struct { f32 f0; f32 f4; u8 pad[0xB]; u8 u13; u8 pad2[0xC]; u8 u20; };
extern struct battleGaugeInit_Struct gHudGaugeEased;
extern void joySetRepeat(s32, s32, s32, s32);
extern void gobjDestroy(void *);
extern void gobjSetMidProc(void *, void *);
extern s32 camera_create(u16);
extern s32 camera_delete(u16);
extern void hudGaugeSetAlarmMute(s32);
extern void hudGaugeSetAlarmOn(s32);
extern void battleGaugeSetOpponentPartsVisible(s32);
extern u8 battleGaugeCreateParts(void *, s32, s8 *);
extern void battleGaugeSyncPowerStocks(void *);
extern u8 battleGaugeDelay[];

#define H(o) (*(s16 *)(D_801BBBF0 + (o)))

#undef gHudGaugeEased
#undef battleGaugeSetOpponentPartsVisible
#undef battleGaugeCreateParts
#undef battleGaugeSyncPowerStocks
#undef battleGaugeDelay
#define gHudGaugeEased gHudGaugeEased__battleGaugeInit_34561feb
#define battleGaugeSetShown battleGaugeSetShown__battleGaugeInit_34561feb
#define battleGaugeUpdateOpponentVisible battleGaugeUpdateOpponentVisible__battleGaugeInit_34561feb
#define battleGaugeSetOpponentPartsVisible battleGaugeSetOpponentPartsVisible__battleGaugeInit_34561feb
#define battleGaugeCreateParts battleGaugeCreateParts__battleGaugeInit_34561feb
#define battleGaugeSyncPowerStocks battleGaugeSyncPowerStocks__battleGaugeInit_34561feb
#define battleGaugeInit_Struct battleGaugeInit_Struct__battleGaugeInit_34561feb
#define battleGaugeDelay battleGaugeDelay__battleGaugeInit_34561feb
#define battleGaugeDelay_Struct battleGaugeDelay_Struct__battleGaugeInit_34561feb
extern u8 gHudGaugeEased[];
void battleGaugeSetShown(s32 arg0);
void battleGaugeUpdateOpponentVisible(void);
void battleGaugeSetOpponentPartsVisible(s32 arg0);
u8 battleGaugeCreateParts(void *arg0p, s32 arg1p, s8 *arg2p);
void battleGaugeSyncPowerStocks(void *arg0);
struct battleGaugeDelay_Struct { u8 pad[0x3C]; u16 unk3C; };
void battleGaugeDelay(struct battleGaugeDelay_Struct *arg0, s32 arg1);


struct battleGaugeInit_Struct { f32 f0; f32 f4; u8 pad[0xB]; u8 u13; u8 pad2[0xC]; u8 u20; };
#define STR ((struct battleGaugeInit_Struct *)gHudGaugeEased)

struct battleGaugeInit_StructFighter {
    s16 max;
    s16 cur;
    u8 pad4[2];
    s16 unk6;
    u8 pad8[2];
    s16 unkA;
    u8 padC[0x3A];
    s16 unk46;
    s16 unk48;
    s16 unk4A;
    s16 unk4C;
    u8 pad4E[0x34E];
};
struct battleGaugeInit_StructState {
    u8 pad[0x44C];
    struct battleGaugeInit_StructFighter fighter[2];
};
#define BS ((struct battleGaugeInit_StructState *)D_801BBBF0)

void battleGaugeInit(u8 *arg0, s32 arg1)
{
  u8 sp2F;
  s8 sp2E;
  s16 sp2C;
  s32 max0;
  s32 max1;
  sp2E = 0;
  joySetRepeat(0x0F000000, 8, 2, 3);
  *((u16 *) (arg0 + 0x94)) = (*((u16 *) (arg0 + 0x96)) = 0);
  arg0[0x98] = (arg0[0x99] = 0);
  arg0[0x9A] = (arg0[0x9B] = 0);
  battleGaugeSyncPowerStocks(D_801BC03C);
  battleGaugeSyncPowerStocks(D_801BC3D8);
  arg0[0x90] = 0;
  STR->f0 = (f32) BS->fighter[0].unk46;
  STR->f4 = (f32) BS->fighter[1].unk46;
  battleGaugeSetShown(0);
  battleGaugeUpdateOpponentVisible();
  hudGaugeSetAlarmOn(0);
  hudGaugeSetAlarmMute(0);
  camera_create(0x200);
  camera_create(0x400);
  camera_create(0x800);
  sp2F = battleGaugeCreateParts(arg0, arg1, &sp2E);
  battleGaugeSetOpponentPartsVisible(arg1);
  if (gameIsBattleMode() != 0)
  {
    max0 = BS->fighter[0].max;
    if (max0 != 0)
    {
      sp2C = (s16) ((s32) ((((f32) BS->fighter[0].cur) / ((f32) max0)) * 8192.0f));
    }
    hudGaugeSetDial(sp2C, 0);
    hudGaugeSetColor(sp2C, ((s32 *) arg1)[STR->u13]);
  }
  max1 = BS->fighter[1].max;
  if (max1 != 0)
  {
    sp2C = (s16) ((s32) ((((f32) BS->fighter[1].cur) / ((f32) max1)) * 8192.0f));
  }
  hudGaugeSetDial(sp2C, 1);
  hudGaugeSetColor(sp2C, ((s32 *) arg1)[STR->u20]);
  BS->fighter[0].unk48 = BS->fighter[0].unkA;
  BS->fighter[0].unk4A = BS->fighter[0].unk48;
  BS->fighter[1].unk48 = BS->fighter[1].unkA;
  BS->fighter[1].unk4A = BS->fighter[1].unk48;
  BS->fighter[0].unk4C = BS->fighter[0].unk6;
  BS->fighter[1].unk4C = BS->fighter[1].unk6;
  if (sp2F != 0)
  {
    gobjDestroy(arg0);
    camera_delete(0x200);
    camera_delete(0x400);
    return;
  }
  *((s16 *) (arg0 + 0x3C)) = 0;
  gobjSetMidProc(arg0, battleGaugeDelay);
}
#undef STR
#undef BS
#undef gHudGaugeEased
#undef battleGaugeSetShown
#undef battleGaugeUpdateOpponentVisible
#undef battleGaugeSetOpponentPartsVisible
#undef battleGaugeCreateParts
#undef battleGaugeSyncPowerStocks
#undef battleGaugeInit_Struct
#undef battleGaugeDelay
#undef battleGaugeDelay_Struct
#define gHudGaugeEased gHudGaugeEased__battleGaugeInit
#define battleGaugeSetOpponentPartsVisible battleGaugeSetOpponentPartsVisible__battleGaugeInit
#define battleGaugeCreateParts battleGaugeCreateParts__battleGaugeInit
#define battleGaugeSyncPowerStocks battleGaugeSyncPowerStocks__battleGaugeInit
#define battleGaugeDelay battleGaugeDelay__battleGaugeInit
#undef gHudGaugeEased
#undef battleGaugeSetOpponentPartsVisible
#undef battleGaugeCreateParts
#undef battleGaugeSyncPowerStocks
#undef battleGaugeDelay

#define battleGaugeSetSlideTargets battleGaugeSetSlideTargets__battleGaugeDelay
#define CAT2(a,b) a##b
#define CAT(a,b) CAT2(a,b)


struct battleGaugeDelay_Struct { u8 pad[0x3C]; u16 unk3C; };
extern u8 battleGaugeSetSlideTargets[];

void battleGaugeDelay(struct battleGaugeDelay_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    if (arg0->unk3C >= 0x12) {
        gobjSetMidProc(arg0, battleGaugeSetSlideTargets);
    }
}
#undef battleGaugeSetSlideTargets

#define battleGaugeUpdate_Glob battleGaugeUpdate_Glob__battleGaugeSetSlideTargets
#define battleGaugeSetBarsVisible battleGaugeSetBarsVisible__battleGaugeSetSlideTargets
#define battleGaugeSlideIn battleGaugeSlideIn__battleGaugeSetSlideTargets
struct battleGaugeUpdate_Glob {
    u8 pad[0xE];
    u8 unkE;
    u8 unkF;
};
extern s16 D_80240760[];
void battleGaugeSetBarsVisible(s32 arg0, u8 arg1);
struct battleGaugeSlideIn_Obj {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2C[4];
    void *unk30;
};
struct battleGaugeSlideIn_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[3];
    u16 unk94;
};
void battleGaugeSlideIn(struct battleGaugeSlideIn_Struct *arg0, struct battleGaugeSlideIn_Obj **arg1);


struct battleGaugeSetSlideTargets_StructInner {
    s16 unk0;
    s16 unk2;
    f32 unk4;
};

struct battleGaugeSetSlideTargets_StructEntry {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2[4];
    struct battleGaugeSetSlideTargets_StructInner *unk30;
};

void battleGaugeSetSlideTargets(void *arg0, struct battleGaugeSetSlideTargets_StructEntry **arg1) {
    struct battleGaugeSetSlideTargets_StructEntry *entry;
    s8 i;

    for (i = 0; i < (&D_801BEC68)[1].unkE; i++) {
        entry = arg1[i];
        if (entry->unk2A == 12) {
            D_80240760[i] = (s16)entry->unk30->unk4 - 300;
        } else if (entry->unk2A == 13) {
            D_80240760[i] = entry->unk30->unk0 - 300;
        }
    }
    for (; i < (&D_801BEC68)[1].unkF; i++) {
        entry = arg1[i];
        if (entry->unk2A == 12) {
            D_80240760[i] = (s16)entry->unk30->unk4 + 300;
        } else if (entry->unk2A == 13) {
            D_80240760[i] = entry->unk30->unk0 + 300;
        }
    }
    battleGaugeSetBarsVisible((s32)arg1, 0);
    gobjSetMidProc(arg0, (void *)battleGaugeSlideIn);
}
#undef battleGaugeUpdate_Glob
#undef battleGaugeSetBarsVisible
#undef battleGaugeSlideIn

#define gobjSetMidProc gobjSetMidProc__battleGaugeSlideIn
#define battleGaugeSlideIn_Obj battleGaugeSlideIn_Obj__battleGaugeSlideIn
#define battleGaugeSlideIn_Struct battleGaugeSlideIn_Struct__battleGaugeSlideIn
#define battleGaugeMain battleGaugeMain__battleGaugeSlideIn

struct battleGaugeSlideIn_Struct {
    u8 pad[0x90];
    u8 unk90;
    u8 pad91[3];
    u16 unk94;
};
struct battleGaugeSlideIn_Obj {
    u8 pad[0x2A];
    u16 unk2A;
    u8 pad2C[4];
    void *unk30;
};
struct battleGaugeSlideIn_F {
    s16 s0;
    s16 s2;
    f32 f4;
};
extern s8 D_801BCC25;
extern u8 battleGaugeMain[];
extern void gobjSetMidProc(void *a, void *b);

void battleGaugeSlideIn(struct battleGaugeSlideIn_Struct *arg0, struct battleGaugeSlideIn_Obj **arg1) {
    s8 i;
    f32 v;
    f32 a;
    struct battleGaugeSlideIn_F *fp;
    s16 *sp;
    s16 s;

    arg0->unk94 = arg0->unk94 + 1;
    for (i = 0; i < ((u8 *)&gHudGaugeEased)[0x27]; i++) {
        if (arg1[i]->unk2A == 0xC) {
            fp = arg1[i]->unk30;
            a = fp->f4;
            v = (f32)(D_80240760[i] - (s16)(s32)a) / 12.0f;
            if (v != 0.0f) {
                if ((v < 0.0f ? -v : v) < 1.0f) {
                    v /= (v < 0.0f ? -v : v);
                }
            }
            fp->f4 += (f32)(s16)(s32)v;
        } else if (arg1[i]->unk2A == 0xD) {
            sp = (s16 *)arg1[i]->unk30;
            s = *sp;
            v = (f32)(D_80240760[i] - s) / 12.0f;
            if (v != 0.0f) {
                if ((v < 0.0f ? -v : v) < 1.0f) {
                    v /= (v < 0.0f ? -v : v);
                }
            }
            *sp = s + (s16)(s32)v;
        }
    }
    if (arg0->unk94 >= 0x3D) {
        arg0->unk90 = 1;
        gobjSetMidProc(arg0, battleGaugeMain);
    }
    D_801BCC25 = 0;
}
#undef gobjSetMidProc
#undef battleGaugeSlideIn_Obj
#undef battleGaugeSlideIn_Struct
#undef battleGaugeMain

#define gHudGaugeEased gHudGaugeEased__battleGaugeMain
#define battleGaugeShowPowerStocks battleGaugeShowPowerStocks__battleGaugeMain
extern s32 func_80236BA4();
extern void dobjListSetVisible(s32, s32);
extern void battleGaugeShowPowerStocks(u8 *, u8 *);
extern u8 gHudGaugeEased[];

typedef struct battleGaugeMain_Struct { u8 pad0[0x24]; s32 u24; u8 pad[0x6C]; u16 u94; u16 u96; } battleGaugeMain_Struct;

void battleGaugeMain(battleGaugeMain_Struct *arg0, u8 *arg1)
{
  u8 i;
  u8 *p;
  s32 off;
  u8 one;
  u8 *new_var;
  new_var = gHudGaugeEased;
  arg0->u94 = arg0->u94 + 1;
  arg0->u96 = arg0->u96 + 1;
  battleGaugeUpdate(arg0, (void *) arg1);
  if (func_80236BA4() == 0)
  {
    dobjListSetVisible(arg0->u24, 0);
    battleGaugeSetShown(0);
    return;
  }
  if (battleGaugeIsShown() == 0)
  {
    battleGaugeShowPowerStocks(arg1, D_801BC03C);
    battleGaugeShowPowerStocks(arg1, D_801BC3D8);
    p = new_var + 8;
 i = 0; one = 1; do { off = i << 2; (*((u8 **) ((arg1 + (p[0] << 2)) + off)))[0x22] = one; (*((u8 **) ((arg1 + (p[0xD] << 2)) + off)))[0x22] = battleGaugeOpponentVisible(); (*((u8 **) ((arg1 + (p[0x17] << 2)) + off)))[0x22] = battleGaugeOpponentVisible();
      if (gameIsBattleMode() != 0)
      {
        (*((u8 **) ((arg1 + (p[0xA] << 2)) + off)))[0x22] = one;
      }
      i++;
    }
    while (i < 3);
    battleGaugeSetShown(1);
  }
}
#undef gHudGaugeEased
#undef battleGaugeShowPowerStocks

/* Readonly constants retained after the last ASM donor became C. */
static const f32 D_8023F090__rodata[] = {203.5f};
