#include "common.h"


f32 pauseTextWidth(u8 *arg0) {
    f32 var_fv1;
    u8 *var_v0;

    var_fv1 = 0.0f;
    var_v0 = arg0;
    while (*var_v0 != 0) {
        if (*var_v0 >= 0x20 && *var_v0 < 0x81) {
            var_fv1 = (f32) ((f64) var_fv1 + 1.0);
        } else {
            var_v0 += 1;
            var_fv1 = (f32) ((f64) var_fv1 + 0.5);
        }
        var_v0 += 1;
    }
    return var_fv1;
}


void pauseTextPadRight(u8 *arg0, u8 *arg1, s32 arg2) {
    s16 temp_a0;
    s16 var_v1;
    u8 var_v0;

    temp_a0 = 0xF5 - (s16) (s32) (pauseTextWidth(arg1) * 10.0f);
    var_v1 = temp_a0;
    var_v0 = *arg1;
    if (var_v0 != 0) {
        do {
            *arg0 = var_v0;
            var_v0 = arg1[1];
            arg0 += 1;
            arg1 += 1;
        } while (var_v0 != 0);
    }
    if ((temp_a0 % 10) == 5) {
        arg0[0] = 0xA1;
        arg0[1] = 0xB8;
        arg0 += 2;
        var_v1 = temp_a0 - 5;
    }
    if (var_v1 > 0) {
        do {
            var_v1 -= 0xA;
            *arg0 = 0x20;
            arg0 += 1;
        } while (var_v1 > 0);
    }
    *arg0 = 0;
}


typedef struct pauseMenuOpen_Struct {
    s32 unk0[5];
} pauseMenuOpen_Struct;

extern s32 func_8012C4D0(s32, pauseMenuOpen_Struct, s32);
extern s32 gPauseHolder;
extern pauseMenuOpen_Struct gPauseHolderDesc;

s32 pauseMenuOpen(void) {
    if (gPauseHolder == 0) {
        gPauseHolder = func_8012C4D0(0, gPauseHolderDesc, 3);
        if (gPauseHolder != 0) {
            return 1;
        }
    }
    return 0;
}



s32 pauseMenuIsClosed(void) {
    if (gPauseHolder == 0) {
        return 1;
    }
    return 0;
}

void func_8037D5BC(void) {
}


extern u8 gobjCollectDobjs(void);
extern void gobjSetLastDobjColors(s32, s32, s32);
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);

typedef struct pauseDrawNumber_StructB { u8 pad[0x22]; u8 f22; } pauseDrawNumber_StructB;

void pauseDrawNumber(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7)
    s32 arg0;
    s32 arg1;
    u16 arg2;
    s16 arg3;
    s16 arg4;
    s32 arg5;
    s32 arg6;
    u8 arg7;
{
    u8 i;
    s8 sp76;
    s16 leadingDone;
    u8 digit;
    u8 sp72;
    u8 digits[4];

    sp76 = 0;
    leadingDone = 0;
    sp72 = gobjCollectDobjs();
    for (i = 0; i < 4; i++) {
        digit = arg2 % 10;
        digits[i] = digit;
        if (arg7 == 0) {
            dobjCreateSprite(arg0, &sp76, 0x26, (s16)(arg3 - i * 6), arg4, 7, 8, digits[i] * 7, 0, 0xFF, 0x21D, 8);
        } else if (arg7 == 1) {
            dobjCreateSprite(arg0, &sp76, 0x66, (s16)(arg3 - i * 8), arg4, 8, 0xC, digits[i] * 8, 0, 0xFF, 0x21D, 9);
        }
        gobjSetLastDobjColors(arg0, *((u8 *)&arg5 + 3), *((u8 *)&arg6 + 3));
        arg2 = arg2 / 10;
    }
    for (i = 0; i < 3; i++) {
        if (digits[3 - i] == 0 && leadingDone == 0) {
            ((pauseDrawNumber_StructB **)arg1 + sp72)[3 - i]->f22 = 0;
        } else {
            leadingDone = 1;
        }
    }
}

#define pauseDrawNumber pauseDrawNumber__pauseStatusDrawStats
extern void pauseDrawNumber(s32, s32, u16, s32, s32, s32, s32, s32);


typedef struct pauseStatusDrawStats_Struct {
    u16 *ptr[4];
} pauseStatusDrawStats_Struct;

extern pauseStatusDrawStats_Struct D_80388C78;

void pauseStatusDrawStats(s32 arg0, s32 arg1) {
    u8 row;
    u8 bytes[4];
    pauseStatusDrawStats_Struct sp40;

    sp40 = D_80388C78;
    pauseDrawNumber(arg0, arg1, *sp40.ptr[0], 0x82, 0x45, 0x17, 0, 1);
    pauseDrawNumber(arg0, arg1, *sp40.ptr[2], 0x82, 0x55, 0x19, 0, 1);
    dobjCreateSprite(arg0, &bytes[3], 0x26, 0x62, 0x55, 8, 0xC, 0x50, 0, 0xFF, 0x21D, 9);
    gobjSetLastDobjColors(arg0, 0x19, 0);
    row = 1;
    if (row == 1) {
    pauseDrawNumber(arg0, arg1, *sp40.ptr[1], 0x5A, 0x55, 0x19, 0, row++);
    }
    pauseDrawNumber(arg0, arg1, *sp40.ptr[3], 0x82, (row * 0x10) + 0x45, 0x14, 0, 1);
}
#undef pauseDrawNumber

#define pauseDrawNumber pauseDrawNumber__pauseStatusDrawCounters

typedef struct pauseStatusDrawCounters_Struct {
    s32 unk0[4];
} pauseStatusDrawCounters_Struct;

extern void pauseDrawNumber(s32, s32, u16, s32, s32, s32, s32, s32);
extern pauseStatusDrawCounters_Struct D_80388C88;

void pauseStatusDrawCounters(s32 arg0, s32 arg1) {
    s32 var_s0;
    pauseStatusDrawCounters_Struct sp44;
    s32 var_s1;

    sp44 = D_80388C88;
    var_s0 = 0;
    var_s1 = 0;
    do {
        pauseDrawNumber(arg0, arg1, *(u16 *) sp44.unk0[var_s0], 0x7C, (var_s1 * 0x10) + 0x86, 1, 0, 0);
        var_s0 = (var_s0 + 1) & 0xFF;
        var_s1 = var_s0;
    } while (var_s0 < 4);
}
#undef pauseDrawNumber

#define pauseDrawNumber pauseDrawNumber__pauseStatusDrawPage
extern s32 D_8038A9A4;
extern void pauseDrawNumber(s32, s32, u16, s32, s32, s32, s32, s32);


typedef struct { s16 x, y; } pauseStatusDrawPage_P;
typedef struct { pauseStatusDrawPage_P v[6]; } pauseStatusDrawPage_SA;
typedef struct { u16 *p[4]; } pauseStatusDrawPage_SB;
typedef struct { u8 v[4][2]; } pauseStatusDrawPage_SC;
typedef struct { u8 pad[0x91]; s8 k; } pauseStatusDrawPage_S;
extern pauseStatusDrawPage_SA D_80388C98;
extern pauseStatusDrawPage_SB D_80388CB0;
extern pauseStatusDrawPage_SB D_80388CC0;
extern pauseStatusDrawPage_SC D_80388CD0;

#define arg0 ((pauseStatusDrawPage_S *)a0)
#define arg1 ((s32 *)a1)
void pauseStatusDrawPage(void *a0, void *a1) {
    pauseStatusDrawPage_SA a;
    s16 x;
    s16 s74;
    u8 k;
    u8 r;
    s32 i;
    pauseStatusDrawPage_SB b;
    pauseStatusDrawPage_SB c;
    pauseStatusDrawPage_SC d;
    u16 *q;

    a = D_80388C98;
    s74 = 1;
    k = 0;
    b = D_80388CB0;
    c = D_80388CC0;
    d = D_80388CD0;
    b.p[2] = (u16 *)&s74;
    b.p[3] = (u16 *)&s74;
    r = gobjCollectDobjs();
    q = c.p[arg0->k];
    for (i = 0; i < 6; i = (i + 1) & 0xFF) {
        x = a.v[i].x + 0x1B;
        pauseDrawNumber((s32)arg0, (s32)arg1, *q, x, a.v[i].y + 0x23, d.v[arg0->k][0], d.v[arg0->k][1], k);
        q += 1;
    }
    D_8038A9A4 = arg1[r];
}
#undef arg0
#undef arg1
#undef pauseDrawNumber


extern s32 D_8008DA88[];

s32 pauseTechCursorCreate(s32 arg0, s16 arg1, s16 arg2) {
    s8 sp3F;
    u8 sp3E;

    sp3E = gobjCollectDobjs();
    dobjCreateSprite(arg0, &sp3F, 0x66, arg1, arg2, 0x50, 0x10, 0, 0, 0xFF, 0x21E, 1);
    gobjSetLastDobjColors(arg0, 0x10, 0x11);
    return D_8008DA88[sp3E];
}


extern u8 D_80388C00[];

typedef struct pauseTechLabelCreate_Arg0 {
    u8 pad0[0x97];
    s8 unk97;
} pauseTechLabelCreate_Arg0;
s32 pauseTechLabelCreate(pauseTechLabelCreate_Arg0 *arg0, s16 arg1, s16 arg2) {
    u8 sp3F;
    u8 sp3E;

    sp3E = gobjCollectDobjs();
    dobjCreateSprite((s32) arg0, &sp3F, 0x66, arg1, arg2, 0x50, 0x10, 0, 0, 0xFF, 0x21E, D_80388C00[arg0->unk97]);
    gobjSetLastDobjColors((s32) arg0, 1, 0);
    return D_8008DA88[sp3E];
}

#define pauseTechCursorCreate pauseTechCursorCreate__pauseTechSlide
#define pauseTechLabelCreate pauseTechLabelCreate__pauseTechSlide
extern s32 D_8038A9B0;
extern s32 D_8038A9B4;
typedef struct pauseTechSlide_StructSub {
    s16 unk0;
    s16 unk2;
} pauseTechSlide_StructSub;
typedef struct pauseTechSlide_Struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x1C];
    pauseTechSlide_StructSub *unk30;
} pauseTechSlide_Struct;
extern pauseTechSlide_Struct *D_8038A9C4;
extern void dobjDestroy();
s32 pauseTechCursorCreate(s32 arg0, s16 arg1, s16 arg2);
s32 pauseTechLabelCreate(void *arg0, s16 arg1, s16 arg2);

extern void dobjListFadeOut(void *);

#define pauseTechSlide_ABS(x) ((x) < 0.0f ? -(x) : (x))

s32 pauseTechSlide(arg0, arg1, arg2, arg3)
    void *arg0;
    s32 arg1;
    s32 arg2;
    s16 arg3;
{
    s32 handle;
    u8 speed;
    u8 sp22;
    s16 sp20;
    f32 sp1C;

    sp22 = 0;
    speed = 0x78;
    sp20 = ((pauseTechSlide_Struct *)arg1)->unk30->unk2;
    sp1C = (f32)((f64)((f32)arg3 - sp20) * 0.5);
    if (pauseTechSlide_ABS(sp1C) < 1.0f) {
        if (pauseTechSlide_ABS(sp1C) > 0.0f) {
            sp1C = sp1C / pauseTechSlide_ABS(sp1C);
        }
    }
    sp20 = sp20 + sp1C;
    dobjDestroy(arg1);
    dobjDestroy(arg2);
    if (pauseTechSlide_ABS(sp1C) > 2.0f) {
        pauseTechCursorCreate((s32)arg0, speed, sp20);
        pauseTechLabelCreate(arg0, speed, sp20);
    }
    handle = D_8038A9C4->unk10;
    if (handle != 0) {
        dobjListFadeOut(handle);
        sp22 = 1;
    }
    D_8038A9B0 = pauseTechCursorCreate((s32)arg0, speed, sp20);
    D_8038A9B4 = pauseTechLabelCreate(arg0, speed, sp20);
    return sp22;
}
#undef pauseTechCursorCreate
#undef pauseTechLabelCreate


typedef struct pauseTechHighlight_Struct {
    u8 pad0[0x10];
    struct pauseTechHighlight_Struct *unk10;
    u8 pad1[0x83];
    s8 unk97;
} pauseTechHighlight_Struct;

extern void dobjSetPaletteColors(void *, s32, s32);

void pauseTechHighlight(pauseTechHighlight_Struct *arg0) {
    s8 var_s2;
    pauseTechHighlight_Struct *var_s0;
    pauseTechHighlight_Struct *var_s1;

    var_s0 = (pauseTechHighlight_Struct *)D_8038A9B0;
    var_s1 = (pauseTechHighlight_Struct *)D_8038A9B4;
    var_s2 = 0;
    do {
        if (var_s2 == arg0->unk97) {
            dobjSetPaletteColors(var_s0, 0x10, 0x11);
            dobjSetPaletteColors(var_s1, 1, 0);
        } else {
            dobjSetPaletteColors(var_s0, 2, 0);
            dobjSetPaletteColors(var_s1, 2, 0);
        }
        var_s2 += 1;
        var_s0 = var_s0->unk10;
        var_s1 = var_s1->unk10;
    } while (var_s2 < 4);
}


struct pauseComboHighlight_Sub {
    s16 unk0;
    s16 unk2;
};

struct pauseComboHighlight_Obj {
    u8 pad0[0x10];
    struct pauseComboHighlight_Obj *unk10;
    u8 pad1[0x1C];
    struct pauseComboHighlight_Sub *unk30;
    u8 pad2[0x63];
    s8 unk97;
};

extern s32 func_8001B204(s32, s32, s16, void *, ...);
extern s32 gPauseComboNames[];
extern u8 D_803899D0[];
extern u8 D_803899D8[];
extern struct pauseComboHighlight_Obj *D_8038A9B8;
extern struct pauseComboHighlight_Obj *D_8038A9BC;

void pauseComboHighlight(struct pauseComboHighlight_Obj *arg0) {
    s8 var_s0;
    struct pauseComboHighlight_Obj *var_s2;
    struct pauseComboHighlight_Obj *var_s3;
    struct pauseComboHighlight_Sub *temp_s1;

    var_s2 = D_8038A9B8;
    var_s3 = D_8038A9BC;
    for (var_s0 = 0; var_s0 < 5; var_s0++) {
        temp_s1 = var_s3->unk30;
        if (var_s0 == arg0->unk97) {
            dobjSetPaletteColors(var_s2, 0x10, 0x11);
            func_8001B204((var_s0 + 2) & 0xFF, 0x7D0, temp_s1->unk2, D_803899D0, 0xFF, 0, gPauseComboNames[var_s0]);
        } else {
            dobjSetPaletteColors(var_s2, 2, 0);
            func_8001B204((var_s0 + 2) & 0xFF, 0x7D0, temp_s1->unk2, D_803899D8, 0x82, 0, gPauseComboNames[var_s0]);
        }
        var_s2 = var_s2->unk10;
        var_s3 = var_s3->unk10;
    }
}

#define pauseTechHighlight pauseTechHighlight__pauseTechCategoryInit
#define pauseTechHighlight_Struct pauseTechHighlight_Struct__pauseTechCategoryInit
extern s32 D_8038A99C;
typedef struct pauseTechHighlight_Struct {
    u8 pad0[0x10];
    struct pauseTechHighlight_Struct *unk10;
    u8 pad1[0x83];
    s8 unk97;
} pauseTechHighlight_Struct;
void pauseTechHighlight(pauseTechHighlight_Struct *arg0);


extern u8 D_80006214(void *);

s32 pauseTechCategoryInit(void *arg0, s32 arg1) {
    s16 sp5E;
    s32 *table;
    u8 r;
    u8 i;

    table = (s32 *)arg1;
    r = D_80006214(arg0);
    dobjCreateSprite((s32)arg0, &sp5E, 0x26, 0x70, 0x25, 0x60, 0x14, 0, 0, 0xFF, 0x20E, 6);
    dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x70, 0x28, 0x60, 0x10, 0, 0, 0xFF, 0x21E, 0);
    gobjSetLastDobjColors((s32)arg0, 1, 0);
    D_8038A99C = table[r];
    r = D_80006214(arg0);
    for (i = 0; i < 4; i++) {
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, i * 30 + 0x4B, 0x50, 0x10, 0, 0, 0xFF, 0x21E, 1);
        gobjSetLastDobjColors((s32)arg0, 2, 0);
    }
    D_8038A9B0 = table[r];
    r = D_80006214(arg0);
    for (i = 0; i < 4; i++) {
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, i * 30 + 0x4B, 0x50, 0x10, 0, 0, 0xFF, 0x21E, D_80388C00[i]);
        gobjSetLastDobjColors((s32)arg0, 2, 0);
    }
    D_8038A9B4 = table[r];
    pauseTechHighlight(arg0);
}
#undef pauseTechHighlight
#undef pauseTechHighlight_Struct


#define arg1 ((u8 **)a1)
void pauseComboListInit(void *arg0, s32 a1) {
    s16 sp5E;
    u8 sp5D;
    u8 i;
    extern u8 gobjCollectDobjs();

    dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, 0x28, 0x50, 0x10, 0, 0, 0xFF, 0x21E, 1);
    gobjSetLastDobjColors((s32)arg0, 0x10, 0x11);
    D_8038A9B0 = (s32)arg1[gobjCollectDobjs(arg0) - 1];
    dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, 0x28, 0x50, 0x10, 0, 0, 0xFF, 0x21E, D_80388C00[3]);
    gobjSetLastDobjColors((s32)arg0, 1, 0);
    D_8038A9B4 = (s32)arg1[gobjCollectDobjs(arg0) - 1];
    sp5D = gobjCollectDobjs(arg0);
    for (i = 0; i < 5; i++) {
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, i * 0x16 + 0x4B, 0x50, 0x10, 0, 0, 0xFF, 0x21E, 1);
        gobjSetLastDobjColors((s32)arg0, 2, 0);
    }
    D_8038A9B8 = (void *)arg1[sp5D];
    sp5D = gobjCollectDobjs(arg0);
    for (i = 0; i < 5; i++) {
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x78, i * 0x16 + 0x4B, 0x50, 0x10, 0, 0, 0xFF, 0x21E, D_80388C00[i]);
        (*(u8 **)(a1 + gobjCollectDobjs(arg0) * 4 - 4))[0x22] = 0;
    }
    D_8038A9BC = (void *)arg1[sp5D];
    pauseComboHighlight(arg0);
}
#undef arg1

#define D_80006214 D_80006214__pauseComboDrawPreset

typedef struct pauseComboDrawPreset_Struct {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad92[5];
    u8 unk97;
} pauseComboDrawPreset_Struct;

typedef struct pauseComboDrawPreset_Struct2 {
    u8 pad0[0x22];
    u8 unk22;
} pauseComboDrawPreset_Struct2;

extern s32 dobjCreateFillRect();
extern s32 battleComboTechName(u8, u8, u8);
extern u8 D_803899E0[];
extern u8 D_803899EC[];
extern s32 D_8001B204(u8, s16, s16, u8 *, ...);
extern u8 D_80006214();
extern struct pauseTechScrollArrows_Struct *D_8038A9C0;

void pauseComboDrawPreset(pauseComboDrawPreset_Struct *arg0, pauseComboDrawPreset_Struct2 **arg1) {
    s16 sp6E;
    s32 temp_s1;
    u8 j;

    D_8001B204(3, 0x7D0, 0x3B, D_803899E0, 1, arg0->unk91);
    dobjCreateSprite((s32)arg0, &sp6E, 0xE6, 0x7E, 0x3F, 8, 8, 8, 0, 0xFF, 0x209, 6);
    gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
    D_8038A9C0 = (struct pauseTechScrollArrows_Struct *)arg1[D_80006214(arg0) - 1];
    if (arg0->unk91 == 2) {
        arg1[D_80006214(arg0) - 1]->unk22 = 0;
    }
    dobjCreateSprite((s32)arg0, &sp6E, 0x66, 0xBA, 0x3F, 8, 8, 0, 0, 0xFF, 0x209, 6);
    gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
    if (arg0->unk91 == 5) {
        arg1[D_80006214(arg0) - 1]->unk22 = 0;
    }
    dobjCreateFillRect(arg0, &sp6E, 0x50, 0x4B, 0xA0, 0x82, 2, 0, 0, 0, 0x66);
    for (j = 0; arg0->unk91 > j; j++) {
        temp_s1 = j * 0x1A + 0x3C;
        func_8001B204((u8)(j + 4), 0x7D0, temp_s1 + 0x13, D_803899EC, 0xFF, 0, battleComboTechName(arg0->unk91, arg0->unk97, j));
        dobjCreateSprite((s32)arg0, &sp6E, 0xE6, 0x9C, temp_s1 + 0x24, 8, 8, 0, 8, 0xFF, 0x209, 5);
        gobjSetLastDobjColors((s32)arg0, 0x19, 0xD);
    }
    arg1[D_80006214(arg0) - 1]->unk22 = 0;
}
#undef D_80006214


extern u8 D_803899F4[];

void pauseComboDrawCustom(void *arg0, s32 arg1) {
    s16 sp6E;
    u8 i;
    s32 s1;

    dobjCreateFillRect(arg0, &sp6E, 0x50, 0x4B, 0xA0, 0x82, 2, 0, 0, 0, 0x66);
    for (i = 0; i < 5; i++) {
        s1 = i * 0x1A + 0x3C;
        func_8001B204((u8)(i + 4), 0x7D0, s1 + 0x13, D_803899F4, 0xFF, 0, battleComboTechName(5, ((pauseComboDrawPreset_Struct *)arg0)->unk97, i));
        dobjCreateSprite((s32)arg0, &sp6E, 0xE6, 0x9C, s1 + 0x24, 8, 8, 0, 8, 0xFF, 0x209, 5);
        gobjSetLastDobjColors((s32)arg0, 0x19, 0xD);
        if (battleComboTechName(5, ((pauseComboDrawPreset_Struct *)arg0)->unk97, i + 1) == 0) break;
    }
    ((pauseComboDrawPreset_Struct2 **)arg1)[D_80006214(arg0) - 1]->unk22 = 0;
}


struct pauseTechScrollArrows_Struct {
    u8 pad0[0x10];
    struct pauseTechScrollArrows_Struct *unk10;
    u8 pad1[0xE];
    u8 unk22;
    u8 pad2[0x72];
    u8 unk95;
    s8 unk96;
};

extern s16 dobjPulseColors(void *, s16, u8, u8, u8, u8, u8);

void pauseTechScrollArrows(struct pauseTechScrollArrows_Struct *arg0) {
    struct pauseTechScrollArrows_Struct *temp_s0;

    temp_s0 = D_8038A9C0;
    temp_s0->unk22 = 1;
    dobjPulseColors(temp_s0, 0x180, 0, 0x1A, 1, 3, 0x1A);
    if (arg0->unk96 == 0) {
        temp_s0->unk22 = 0;
        dobjSetPaletteColors(temp_s0, 0, 1);
    }
    temp_s0 = temp_s0->unk10;
    temp_s0->unk22 = 1;
    dobjPulseColors(temp_s0, 0, 0, 0x1A, 1, 3, 0x1A);
    if (((s32) arg0->unk95 < 0xA) || (arg0->unk95 == (arg0->unk96 + 0xA))) {
        temp_s0->unk22 = 0;
        dobjSetPaletteColors(temp_s0, 0, 1);
    }
}

#define pauseTextPadRight pauseTextPadRight__pauseTechDrawList
typedef struct pauseTechListBuild_StructEnt {
    u8 unk0;
    u8 pad[5];
} pauseTechListBuild_StructEnt;
extern pauseTechListBuild_StructEnt D_80183CE0[];
extern u8 D_8038A960[];
void pauseTextPadRight(u8 *arg0, u8 *arg1, s32 arg2);


typedef struct pauseTechDrawList_StructEntry {
    u8 pad0[3];
    u8 unk3;
    u8 pad4[2];
} pauseTechDrawList_StructEntry;

extern u8 *gTechNames[];
extern u8 D_803899FC[];
extern u8 D_80389A08[];
extern void B_8001B204(u8, ...);

typedef struct pauseTechDrawList_Struct {
    u8 pad0[0x96];
    u8 unk96;
} pauseTechDrawList_Struct;

void pauseTechDrawList(void *arg0) {
    u32 v;
    u8 sp60[0x24];
    s32 s1;
    u8 j;
    s16 y;
    u8 i;
    u8 done;
    u8 idx;

    done = 0;
    y = 0x46;
    j = 2;
    for (i = 0, idx = ((pauseTechDrawList_Struct *)arg0)->unk96; i < 10; idx++, i++) {
        v = D_8038A960[idx];
        if ((s32)v < 0xFF && done == 0) {
            pauseTextPadRight(sp60, gTechNames[v], (u8)(s1 = ((pauseTechDrawList_StructEntry *)D_80183CE0)[v].unk3));
            B_8001B204(j++, 0x37, (y << 16) >> 16, D_803899FC, 0xFF, 0, sp60, s1);
        } else {
            done = 1;
            B_8001B204(j++, 0, 0, D_80389A08);
        }
        y += 0xD;
        if (j >= 0x1C) break;
    }
}
#undef pauseTextPadRight

#define D_80183CE0 D_80183CE0__pauseTechListBuild
#define pauseTechDrawList pauseTechDrawList__pauseTechListBuild
#define pauseTechListBuild_StructEnt pauseTechListBuild_StructEnt__pauseTechListBuild
void pauseTechDrawList(void *arg0);
typedef struct pauseTechListBuild_StructTable {
    u8 data[4];
} pauseTechListBuild_StructTable;
typedef struct pauseTechListBuild_StructObj {
    u8 pad[0x96];
    s8 unk96;
    s8 unk97;
} pauseTechListBuild_StructObj;
typedef struct pauseTechListBuild_StructEnt {
    u8 unk0;
    u8 pad[5];
} pauseTechListBuild_StructEnt;

extern pauseTechListBuild_StructEnt D_80183CE0[];
extern pauseTechListBuild_StructTable D_80388CD8;
extern pauseTechListBuild_StructTable D_80388CDC;

u8 pauseTechListBuild(void *arg0) {
    pauseTechListBuild_StructTable sp34 = D_80388CD8;
    pauseTechListBuild_StructTable sp30 = D_80388CDC;
    u8 saved;
    u8 count;
    u8 i;

    count = 0;
    for (i = sp34.data[((pauseTechListBuild_StructObj *)arg0)->unk97];
         i < sp30.data[((pauseTechListBuild_StructObj *)arg0)->unk97]; i++) {
        if (D_80183CE0[i].unk0 != 0) {
            D_8038A960[count] = i;
            count++;
        }
    }
    D_8038A960[count] = 0xFF;
    ((pauseTechListBuild_StructObj *)arg0)->unk96 = 0;
    saved = count;
    pauseTechDrawList(arg0);
    return saved;
}
#undef D_80183CE0
#undef pauseTechDrawList
#undef pauseTechListBuild_StructEnt

extern u8 D_8038A950[];
extern s32 D_8038A9C8;

struct pauseOptionsDrawMarks_Struct {
    u8 pad0[0x10];
    struct pauseOptionsDrawMarks_Struct *unk10;
    struct pauseOptionsDrawMarks_Struct *unk14;
    u8 pad1[0x18];
    u8 *unk30;
};

void pauseOptionsDrawMarks(void *arg0) {
    u8 i;
    u8 v;
    struct pauseOptionsDrawMarks_Struct *s;
    struct pauseOptionsDrawMarks_Struct *t;
    s = (struct pauseOptionsDrawMarks_Struct *)D_8038A9C8;
    for (i = 0; i < 6; i++) {
        if (D_8038A950[i] == 1) {
            dobjSetPaletteColors(s, 0x10, 0x11);
        } else {
            dobjSetPaletteColors(s, 2, 0);
        }
        s = s->unk10;
        if (D_8038A950[i] == 2U) {
            dobjSetPaletteColors(s, 0x10, 0x11);
        } else {
            dobjSetPaletteColors(s, 2, 0);
        }
        s = s->unk10;
        if (i == ((s8 *)arg0)[0x96]) {
            v = 0xFF;
        } else {
            v = 0x6E;
        }
        s->unk14->unk14->unk30[0xB] = v;
        t = s->unk14;
        t->unk30[0xB] = t->unk14->unk30[0xB];
    }
}


struct pauseOptionsDrawText_Struct { u8 pad[0x96]; s8 unk96; };
extern s32 gPauseOptionTexts[][3];
extern u8 D_80389A0C[];
extern u8 D_80389A14[];
extern u8 D_80389A1C[];

void pauseOptionsDrawText(void *arg) {
    struct pauseOptionsDrawText_Struct *arg0 = arg;
    u8 s0 = 2;
    s32 s1 = 0;
    u8 s4 = 0;
    s32 s5, s6, v;
    s16 y;
    s32 *p;

    do {
        s5 = 0x6E;
        s6 = 0x6E;
        if (s1 == arg0->unk96) v = 0xFF; else v = 0x6E;
        p = gPauseOptionTexts[s4];
        y = s1 * 0x14 + 0x46;
        func_8001B204(s0++ & 0xFF, 0x37, y, D_80389A0C, v, 0, p[0]);
        if (s1 == arg0->unk96) {
            v = D_8038A950[s4];
            if (v == 2) s6 = 0xFF;
            if (v == 1) s5 = 0xFF;
        }
        func_8001B204(s0++ & 0xFF, 0x49C, y, D_80389A14, s5, 0, p[1]);
        func_8001B204(s0++ & 0xFF, 0x4E2, y, D_80389A1C, s6, 0, p[2]);
        s1 = ++s4;
    } while (s4 < 6);
}


struct pauseOptionsMoveCursor_Sub {
    u8 pad0[0x2];
    s16 unk2;
};

struct pauseOptionsMoveCursor_Inner {
    u8 pad0[0x30];
    struct pauseOptionsMoveCursor_Sub *unk30;
};

struct pauseOptionsMoveCursor_Struct {
    u8 pad0[0x96];
    s8 unk96;
};

void pauseOptionsMoveCursor(struct pauseOptionsMoveCursor_Struct *arg0) {
    ((struct pauseOptionsMoveCursor_Inner *) D_8038A9C0)->unk30->unk2 = (s16) ((arg0->unk96 * 0x14) + 0x4A);
    dobjPulseColors(D_8038A9C0, 0x180, 0, 0x1A, 1, 3, 0x1A);
}


extern u8 D_801BBC06[];

s32 pauseOptGetMap(void) {
    if (D_801BBC06[1] == 0) {
        return 1;
    }
    return 2;
}


s32 pauseOptGetCamera(void) {
    if ((s8) D_801BBC06[2] == 1) {
        return 1;
    }
    return 2;
}


s32 pauseOptGetDefuser(void) {
    if ((s8) D_801BBC06[3] == 1) {
        return 1;
    }
    return 2;
}


extern u8 D_8017DCCC;

s32 pauseOptGetStance(void) {
    if (D_8017DCCC == 0) {
        return 1;
    }
    return 2;
}


s32 pauseOptGetBattleCam(void) {
    if (D_801BBC06[5] == 1) {
        return 1;
    }
    return 2;
}


s32 pauseOptGetBattleDisp(void) {
    if (D_801BBC06[6] == 1) {
        return 1;
    }
    return 2;
}




void pauseOptSetMap(u8 arg0) {
    if (arg0 == 1) {
        D_801BBC06[1] = 0;
        return;
    }
    if (arg0 == 2) {
        D_801BBC06[1] = 1;
    }
}


void pauseOptSetCamera(u8 arg0) {
    u8 v = arg0;

    if (v == 1) {
        ((s8 *)D_801BBC06)[2] = 1;
    } else if (v == 2) {
        ((s8 *)D_801BBC06)[2] = -1;
    }
}


void pauseOptSetDefuser(u8 arg0) {
    s32 temp_v0;

    temp_v0 = arg0;
    if (temp_v0 == 1) {
        ((s8 *)D_801BBC06)[3] = 1;
        return;
    }
    if (temp_v0 == 2) {
        ((s8 *)D_801BBC06)[3] = -1;
    }
}



void pauseOptSetStance(u8 arg0) {
    if (arg0 == 1) {
        D_8017DCCC = 0;
        return;
    }
    if (arg0 == 2) {
        D_8017DCCC = 1;
    }
}


void pauseOptSetBattleCam(u8 arg0) {
    s32 temp_v0;

    temp_v0 = arg0;
    if (temp_v0 == 1) {
        D_801BBC06[5] = 1;
        return;
    }
    if (temp_v0 == 2) {
        D_801BBC06[5] = 0;
    }
}

/* starting point: pauseOptSetBattleCam (file056), whose assembly is 100% the same as this function's */

void pauseOptSetBattleDisp(u8 arg0) {
    s32 temp_v0;

    temp_v0 = arg0;
    if (temp_v0 == 1) {
        D_801BBC06[6] = 1;
        return;
    }
    if (temp_v0 == 2) {
        D_801BBC06[6] = 0;
    }
}


extern s32 gPauseOptionSetters[];

void pauseOptionsApply(u8 *arg0) {
    void (*temp_v1)(u8);
    s8 temp_v0;

    temp_v0 = arg0[0x96];
    temp_v1 = (void (*)(u8)) gPauseOptionSetters[temp_v0];
    if (temp_v1 != NULL) {
        temp_v1(D_8038A950[temp_v0]);
    }
}


extern s32 gPauseOptionGetters[];

void pauseOptionsRead(void) {
    u8 i;
    s8 (*fn)();

    for (i = 0; i < 6; i++) {
        fn = (s8 (*)())gPauseOptionGetters[i];
        if (fn != NULL) {
            D_8038A950[i] = fn();
        }
    }
}

#define pauseStatusDrawStats pauseStatusDrawStats__pauseStatusInit
#define pauseStatusDrawCounters pauseStatusDrawCounters__pauseStatusInit
#define pauseStatusDrawPage pauseStatusDrawPage__pauseStatusInit
#define pauseStatusMain pauseStatusMain__pauseStatusInit
extern s32 D_8038A9A0;
extern void *D_8038A9A8;
extern void gobjSetMidProc(void *a0, void (*a1)());
extern s32 func_80126A0C(void *a0, s32 a1, s32 a2);
void pauseStatusDrawCounters(s32 arg0, s32 arg1);
void pauseStatusDrawPage(void *a0, void *a1);
struct pauseStatusMain_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct pauseStatusMain_Obj {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad92[2];
    s8 unk94;
    u8 pad95[0xF];
    struct pauseStatusMain_Sub *unkA4;
};
void pauseStatusMain(struct pauseStatusMain_Obj *arg0, u8 *arg1);


typedef struct { s16 v[6]; } pauseStatusInit_E;
typedef union { pauseStatusInit_E e[6]; s32 w[18]; } pauseStatusInit_S48;
typedef struct { s16 v[3]; } pauseStatusInit_S6;
typedef struct { s16 v[4]; } pauseStatusInit_S8;
typedef struct { u16 v[3][2]; } pauseStatusInit_S12;
typedef struct { u8 v[4]; } pauseStatusInit_B4;
typedef struct { u8 v[6]; } pauseStatusInit_B6;
typedef struct { u8 v[3][2]; } pauseStatusInit_B32;
typedef struct { u8 v[4][2]; } pauseStatusInit_B8;
typedef struct { u8 pad[0x22]; u8 unk22; } pauseStatusInit_T;
typedef struct { u8 pad[0x91]; s8 unk91; u8 pad92[2]; s8 unk94; } pauseStatusInit_A;

extern pauseStatusInit_S48 D_80388CE0;
extern pauseStatusInit_S6 D_80388D28;
extern pauseStatusInit_S8 D_80388D30;
extern pauseStatusInit_S12 D_80388D38;
extern pauseStatusInit_B4 D_80388D44;
extern pauseStatusInit_B4 D_80388D48;
extern pauseStatusInit_B6 D_80388D4C;
extern pauseStatusInit_B32 D_80388D54;
extern pauseStatusInit_B8 D_80388D5C;
extern u8 D_801BBCDC[];
extern void dobjSetPaletteColor(void *, s32);
extern void pauseStatusDrawStats(void *, void *);
extern void D_80145348(s32, u8, u8);
extern s32 D_80146208(s32, void *, s32, s16, s32, s32, s32, s32, s32, s32, s32, s32);

void pauseStatusInit(pauseStatusInit_A *arg0, pauseStatusInit_T **arg1) {
    s16 spE6;
    u8 i;
    u8 spE4;
    u8 v;

    pauseStatusInit_S48 sp98;
    pauseStatusInit_S6 sp90;
    pauseStatusInit_S8 sp88;
    pauseStatusInit_S12 sp7C;
    pauseStatusInit_B4 sp78;
    pauseStatusInit_B4 sp74;
    pauseStatusInit_B6 sp6C;
    pauseStatusInit_B32 sp64;
    pauseStatusInit_B8 sp5C;


    sp98 = D_80388CE0;
    sp90 = D_80388D28;
    sp88 = D_80388D30;
    sp7C = D_80388D38;
    sp78 = D_80388D44;
    sp74 = D_80388D48;
    sp6C = D_80388D4C;
    sp64 = D_80388D54;
    sp5C = D_80388D5C;
    if (func_80126A0C(arg0, 0x122, 0) != 0) {
        for (i = 0; i < 6; i++) {

            dobjCreateSprite((s32)arg0, &spE6, 0x26, sp98.e[i].v[4], sp98.e[i].v[5] + 0x14, 0x30, 0x1A, 0, 0, 0xFF, 0x21D, 0);
            dobjCreateSprite((s32)arg0, &spE6, 0x66, sp98.e[i].v[2], sp98.e[i].v[3] + 0x14, sp98.e[i].v[0], sp98.e[i].v[1], 0, 0, 0xFF, 0x21D, sp6C.v[i]);
            D_80145348((s32)arg0, 0xC, 0);
        }
        if (D_801BBCDC[8] != 0) {
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x5D, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x1E);
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x9D, 0x20, 0x18, 0, 0, 0xFF, 0x21D, 0x1F);
        } else {
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x5D, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x1C);
            dobjCreateSprite((s32)arg0, &spE6, 4, 0xD0, 0x9D, 0x20, 0x18, 0, 0, 0xFF, 0x21D, 0x1D);
        }
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x29, 0x1E, 0x60, 0x14, 0, 0, 0xFF, 0x20E, 6);
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x39, 0x21, 0x40, 0x10, 0, 0, 0xFF, 0x21D, 0x16);
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x1B, 0x3B, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x19);
        dobjCreateSprite((s32)arg0, &spE6, 0x36, 0x3B, 0x3B, 0x40, 0x40, 0, 0, 0xFF, 0x21D, 0x1A);
        dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x7B, 0x3B, 0x20, 0x40, 0, 0, 0xFF, 0x21D, 0x1B);
        for (i = 0; i < 3; i++) {
            D_80146208((s32)arg0, &spE6, 0x66, 0x1F, i * 16 + 0x45, sp90.v[i], 0x10, 0, 0, 0xFF, sp7C.v[i][0], sp7C.v[i][1]);
            gobjSetLastDobjColors((s32)arg0, sp64.v[i][0], sp64.v[i][1]);
        }
        for (i = 0; i < 4; i++) {
            dobjCreateSprite((s32)arg0, &spE6, 0x26, 0x1C, i * 16 + 0x82, 0x78, 0xE, 0, 0, 0xFF, 0x21D, 0xF);
            dobjCreateSprite((s32)arg0, &spE6, 0x66, 0x23, i * 16 + 0x85, sp88.v[i], 8, 0, 0, 0xFF, 0x21D, sp78.v[i]);
            gobjSetLastDobjColors((s32)arg0, 5, 0);
        }
        dobjCreateSprite((s32)arg0, &spE6, 0x66, 0xDC, 0x14, 8, 8, 0, 0, 0xFF, 0x209, 5);
        gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
        dobjCreateSprite((s32)arg0, &spE6, 0xE6, 0xDC, 0x30, 8, 8, 0, 8, 0xFF, 0x209, 5);
        gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
        spE4 = D_80006214(arg0);
        D_80146208((s32)arg0, &spE6, 0x26, 0xBC, 0x1E, 0x48, 0x10, 0, 0, 0xFF, 0x21D, 0xE);
        dobjSetPaletteColor(D_8038A9A8 = arg1[spE4], 0);
        spE4 = D_80006214(arg0);
        for (i = 0; i < 4; i++) {
            dobjCreateSprite((s32)arg0, &spE6, 0x26, 0xBC, 0x22, 0x48, 8, 0, 0, 0xFF, 0x21D, sp74.v[i]);
            D_80145348((s32)arg0, sp5C.v[i][0], sp5C.v[i][0]);
            v = D_80006214(arg0) - 1;
            if (arg0->unk91 == i) {
                arg1[v]->unk22 = 1;
            } else {
                arg1[v]->unk22 = 0;
            }
        }
        D_8038A9A0 = (s32)arg1[spE4];
        pauseStatusDrawStats(arg0, arg1);
        pauseStatusDrawCounters((s32)arg0, (s32)arg1);
        pauseStatusDrawPage(arg0, arg1);
        arg0->unk91 = 0;
        arg0->unk94 = 0;
        gobjSetMidProc(arg0, pauseStatusMain);
    }
}
#undef pauseStatusDrawStats
#undef pauseStatusDrawCounters
#undef pauseStatusDrawPage
#undef pauseStatusMain

#define pauseStatusDrawPage pauseStatusDrawPage__pauseStatusMain
#define pauseStatusMain_Obj pauseStatusMain_Obj__pauseStatusMain
#define pauseStatusMain_Sub pauseStatusMain_Sub__pauseStatusMain
#define pauseTechCategoryMain pauseTechCategoryMain__pauseStatusMain

struct pauseStatusMain_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct pauseStatusMain_Obj {
    u8 pad0[0x91];
    s8 unk91;
    u8 pad92[2];
    s8 unk94;
    u8 pad95[0xF];
    struct pauseStatusMain_Sub *unkA4;
};
extern void func_80020744(s32);
extern void itemMenuShowPageTabs(void *, s32, s32);
extern void pauseStatusDrawPage(void *, void *);
extern void pauseMenuBuild();
extern void pauseMenuClose();
extern void itemMenuClear(void *a0);
extern void itemMenuSetProcDelayed(void *, s32, u8, u8);
extern s32 pauseTechCategoryMain;
extern void dobjListDestroy(s32 a0);

void pauseStatusMain(struct pauseStatusMain_Obj *arg0, u8 *arg1) {
    struct pauseStatusMain_Sub *sub = arg0->unkA4;
    s8 old = arg0->unk91;
    u16 f = sub->unkC;

    if (f & 0x800) {
        arg0->unk91 = arg0->unk91 - 1;
        arg0->unk94 = 1;
    } else if (f & 0x400) {
        arg0->unk91 = arg0->unk91 + 1;
        arg0->unk94 = 1;
    }
    if (arg0->unk91 < 0) {
        arg0->unk91 = 3;
    }
    arg0->unk91 = arg0->unk91 % 4;
    if (old != arg0->unk91) {
        func_80020744(0x300);
    }
    itemMenuShowPageTabs(arg0, D_8038A9A0, 4);
    dobjPulseColors(D_8038A9A8, 0x100, 0, 0, 1, 0x22, 0x22);
    if (arg0->unk94 != 0) {
        dobjListDestroy(D_8038A9A4);
        pauseStatusDrawPage(arg0, arg1);
        arg0->unk94 = 0;
    }
    if (sub->unk4 & 0x4000) {
        dobjListDestroy(*(s32 *)(arg1 + 4));
        itemMenuSetProcDelayed(arg0, pauseMenuBuild, 3, 0);
        return;
    }
    if (sub->unk4 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 3, 1);
    }
}
#undef pauseStatusDrawPage
#undef pauseStatusMain_Obj
#undef pauseStatusMain_Sub
#undef pauseTechCategoryMain

#define pauseTechCategoryInit pauseTechCategoryInit__pauseTechInit
#define pauseTechCategoryMain pauseTechCategoryMain__pauseTechInit
extern s32 pauseTechCategoryInit(void *, s32);
extern s32 pauseTechCategoryMain;


void pauseTechInit(void *arg0, s32 arg1) {
    if (func_80126A0C(arg0, 0x123, 0) != 0) {
        pauseTechCategoryInit(arg0, arg1);
        gobjSetMidProc(arg0, (void (*)())&pauseTechCategoryMain);
    }
}
#undef pauseTechCategoryInit
#undef pauseTechCategoryMain

#define D_8038A9C4 D_8038A9C4__pauseTechCategoryMain
#define pauseTechSlide_Struct pauseTechSlide_Struct__pauseTechCategoryMain
#define pauseTechSlide_StructSub pauseTechSlide_StructSub__pauseTechCategoryMain
#define pauseTechHighlight pauseTechHighlight__pauseTechCategoryMain
#define pauseTechHighlight_Struct pauseTechHighlight_Struct__pauseTechCategoryMain
#define pauseTechChosen pauseTechChosen__pauseTechCategoryMain
typedef struct pauseTechSlide_StructSub {
    s16 unk0;
    s16 unk2;
} pauseTechSlide_StructSub;
typedef struct pauseTechSlide_Struct {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad1[0x1C];
    pauseTechSlide_StructSub *unk30;
} pauseTechSlide_Struct;
extern pauseTechSlide_Struct *D_8038A9C4;
typedef struct pauseTechHighlight_Struct {
    u8 pad0[0x10];
    struct pauseTechHighlight_Struct *unk10;
    u8 pad1[0x83];
    s8 unk97;
} pauseTechHighlight_Struct;
void pauseTechHighlight(pauseTechHighlight_Struct *arg0);


typedef struct pauseTechCategoryMain_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
} pauseTechCategoryMain_Sub;

typedef struct pauseTechCategoryMain_Obj {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x59];
    s8 unk97;
    u8 pad98[0xC];
    pauseTechCategoryMain_Sub *unkA4;
} pauseTechCategoryMain_Obj;

extern void D_801471DC();
extern void D_80148E44();
extern void pauseTechChosen();

void pauseTechCategoryMain(pauseTechCategoryMain_Obj *arg0, s32 arg1) {
    s32 var_s0;
    s8 i;
    u16 temp_a1;
    pauseTechCategoryMain_Sub *temp_v1;
    s32 var_s1;
    s32 var_s2;

    temp_v1 = arg0->unkA4;
    temp_a1 = temp_v1->unkC;
    var_s0 = 0;
    var_s1 = D_8038A9B0;
    var_s2 = D_8038A9B4;
    if (temp_a1 & 0x800) {
        if (arg0->unk97 > 0) {
            var_s0 = -1;
        }
        goto block_17;
    }
    if (temp_a1 & 0x400) {
        if (arg0->unk97 < 3) {
            var_s0 = 1;
        }
        goto block_17;
    }
    if (temp_v1->unk4 & 0x8000) {
        dobjDestroy(D_8038A99C, temp_a1);
        dobjDestroy(((s32 *)D_8038A99C)[4]);
        for (i = 0; i < 4; i++) {
            if (i != arg0->unk97) {
                dobjDestroy(var_s1);
                dobjDestroy(var_s2);
            } else {
                D_8038A9C4 = ((pauseTechSlide_Struct **)var_s1)[5];
                D_8038A9B0 = var_s1;
                D_8038A9B4 = var_s2;
            }
            var_s1 = ((s32 *)var_s1)[4];
            var_s2 = ((s32 *)var_s2)[4];
        }
        arg0->unk3C = 0;
        func_80020744(0x104);
        gobjSetMidProc(arg0, (void (*)())pauseTechChosen);
        return;
    }
    if (temp_v1->unk4 & 0x4000) {
        D_801471DC(D_8038A99C, temp_a1);
        itemMenuSetProcDelayed(arg0, pauseMenuBuild, 4, 0);
        return;
    }
    if (temp_v1->unk4 & 0x1000) {
        D_80148E44(arg0, temp_a1);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
        return;
    }
block_17:
    if (var_s0 != 0) {
        func_80020744(0x300);
    }
    arg0->unk97 = arg0->unk97 + var_s0;
    pauseTechHighlight((pauseTechHighlight_Struct *)arg0);
}
#undef D_8038A9C4
#undef pauseTechSlide_Struct
#undef pauseTechSlide_StructSub
#undef pauseTechHighlight
#undef pauseTechHighlight_Struct
#undef pauseTechChosen

#define pauseTechSlide pauseTechSlide__pauseTechChosen
#define pauseComboListInit pauseComboListInit__pauseTechChosen
#define pauseTechListInit pauseTechListInit__pauseTechChosen
#define pauseComboSelect pauseComboSelect__pauseTechChosen

struct pauseTechChosen_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x59];
    s8 unk97;
};

extern void pauseTechListInit();
extern void pauseComboSelect();
extern s32 pauseTechSlide(void *a0, s32 a1, s32 a2, s32 a3);
extern void pauseComboListInit(void *a0, s32 a1);

void pauseTechChosen(struct pauseTechChosen_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    if (pauseTechSlide(arg0, D_8038A9B0, D_8038A9B4, 0x28) == 0) {
        if (arg0->unk97 == 3) {
            arg0->unk97 = 0;
            dobjListDestroy(D_8038A9B0);
            pauseComboListInit(arg0, arg1);
            gobjSetMidProc(arg0, pauseComboSelect);
            return;
        }
        gobjSetMidProc(arg0, pauseTechListInit);
    }
}
#undef pauseTechSlide
#undef pauseComboListInit
#undef pauseTechListInit
#undef pauseComboSelect

#define pauseTechListBuild pauseTechListBuild__pauseTechListInit
#define pauseTechListMain pauseTechListMain__pauseTechListInit

extern s32 D_8038A9AC;
extern s8 pauseTechListBuild(void *);
extern void pauseTechListMain();

void pauseTechListInit(s32 arg0, s32 *arg1) {
    s16 sp46;
    u8 sp45;
    extern u8 gobjCollectDobjs();

    sp45 = gobjCollectDobjs();
    dobjCreateSprite(arg0, &sp46, 0x66, 0x20, 0x3C, 0x100, 8, 0, 0, 0xFF, 0x21E, 6);
    gobjSetLastDobjColors(arg0, 1, 0);
    dobjCreateSprite(arg0, &sp46, 0x76, 0x20, 0x44, 0x100, 0x88, 0, 0, 0xFF, 0x21E, 7);
    gobjSetLastDobjColors(arg0, 1, 0);
    dobjCreateSprite(arg0, &sp46, 0x66, 0x20, 0xCC, 0x100, 8, 0, 0, 0xFF, 0x21E, 8);
    gobjSetLastDobjColors(arg0, 1, 0);
    D_8038A9AC = arg1[sp45];
    sp45 = gobjCollectDobjs(arg0);
    dobjCreateSprite(arg0, &sp46, 0x66, 0x29, 0x4A, 8, 8, 0, 0, 0xFF, 0x209, 5);
    gobjSetLastDobjColors(arg0, 0, 1);
    dobjCreateSprite(arg0, &sp46, 0xE6, 0x29, 0xBE, 8, 8, 0, 8, 0xFF, 0x209, 5);
    gobjSetLastDobjColors(arg0, 0, 1);
    D_8038A9C0 = (struct pauseTechScrollArrows_Struct *) arg1[sp45];
    D_8038A9C0->unk10->unk22 = 0;
    D_8038A9C0->unk22 = D_8038A9C0->unk10->unk22;
    ((struct pauseTechScrollArrows_Struct *) arg0)->unk95 = pauseTechListBuild((void *) arg0);
    gobjSetMidProc((void *) arg0, pauseTechListMain);
}
#undef pauseTechListBuild
#undef pauseTechListMain

#define pauseTechScrollArrows pauseTechScrollArrows__pauseTechListMain
#define pauseTechDrawList pauseTechDrawList__pauseTechListMain
#define pauseTechReturn pauseTechReturn__pauseTechListMain
void pauseTechScrollArrows(struct pauseTechScrollArrows_Struct *arg0);
typedef struct pauseTechReturn_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x97 - 0x3E];
    s8 unk97;
} pauseTechReturn_Struct;
void pauseTechReturn(pauseTechReturn_Struct *arg0, s32 arg1);
extern void msgClearLinesFrom(s32 a0);

typedef struct pauseTechListMain_Struct {
    u8 pad0[0x3C];
    u16 unk3C;
    u8 pad1[0x57];
    u8 unk95;
    s8 unk96;
    u8 pad2[0xD];
    struct pauseStatusMain_Sub *unkA4;
} pauseTechListMain_Struct;

extern void pauseTechDrawList(void *);

void pauseTechListMain(pauseTechListMain_Struct *arg0, s32 arg1) {
    struct pauseStatusMain_Sub *sp24;
    s32 temp_a2;
    s32 var_v0;
    u16 temp_a1;

    sp24 = arg0->unkA4;
    temp_a1 = sp24->unkC;
    var_v0 = arg0->unk96;
    temp_a2 = var_v0 & 0xFFFF;
    if ((temp_a1 & 0x800) && (var_v0 > 0)) {
        arg0->unk96 = var_v0 - 1;
        var_v0 = arg0->unk96;
    }
    if ((temp_a1 & 0x400) && (var_v0 < (arg0->unk95 - 0xA))) {
        arg0->unk96 = var_v0 + 1;
        var_v0 = arg0->unk96;
    }
    if (temp_a2 != var_v0) {
        func_80020744(0x300);
        pauseTechDrawList(arg0);
    }
    pauseTechScrollArrows((struct pauseTechScrollArrows_Struct *)arg0);
    var_v0 = sp24->unk4;
    if (var_v0 & 0x4000) {
        msgClearLinesFrom(2);
        arg0->unk3C = 0;
        dobjListDestroy(D_8038A9AC);
        gobjSetMidProc(arg0, pauseTechReturn);
        return;
    }
    if (var_v0 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
    }
}
#undef pauseTechScrollArrows
#undef pauseTechDrawList
#undef pauseTechReturn

#define gobjSetMidProc gobjSetMidProc__pauseTechReturn
#define dobjListDestroy dobjListDestroy__pauseTechReturn
#define pauseTechSlide pauseTechSlide__pauseTechReturn
#define pauseTechCategoryInit pauseTechCategoryInit__pauseTechReturn
#define pauseTechCategoryMain pauseTechCategoryMain__pauseTechReturn


extern void gobjSetMidProc(void *, s32);
extern void dobjListDestroy(void *);
extern s32 pauseTechSlide(void *, s32, s32, s16);
extern s32 pauseTechCategoryInit(void *, s32);
extern s32 pauseTechCategoryMain;

void pauseTechReturn(pauseTechReturn_Struct *arg0, s32 arg1) {
    arg0->unk3C = arg0->unk3C + 1;
    if (pauseTechSlide(arg0, D_8038A9B0, D_8038A9B4, (s16) ((arg0->unk97 * 0x1E) + 0x4B)) == 0) {
        dobjListDestroy(D_8038A9B0);
        pauseTechCategoryInit(arg0, arg1);
        gobjSetMidProc(arg0, &pauseTechCategoryMain);
    }
}
#undef gobjSetMidProc
#undef dobjListDestroy
#undef pauseTechSlide
#undef pauseTechCategoryInit
#undef pauseTechCategoryMain

#define pauseComboDrawPreset pauseComboDrawPreset__pauseComboSelect
#define pauseComboDrawCustom pauseComboDrawCustom__pauseComboSelect
#define pauseComboShowPreset pauseComboShowPreset__pauseComboSelect
#define pauseComboShowCustom pauseComboShowCustom__pauseComboSelect

struct pauseComboSelect_Sub {
    u8 pad0[4];
    u16 unk4;
    u8 pad6[6];
    u16 unkC;
};
struct pauseComboSelect_Obj {
    u8 pad0[0x3C];
    s16 unk3C;
    u8 pad3E[0x53];
    u8 unk91;
    u8 pad92[5];
    s8 unk97;
    u8 pad98[0xC];
    struct pauseComboSelect_Sub *unkA4;
};
extern void pauseComboDrawPreset(void *, s32);
extern void pauseComboDrawCustom(void *, s32);
extern u8 D_80389A24[];
extern void pauseComboShowPreset();
struct pauseComboShowCustom_Obj;
void pauseComboShowCustom(struct pauseComboShowCustom_Obj *arg0, s32 arg1);

void pauseComboSelect(struct pauseComboSelect_Obj *arg0, s32 arg1) {
    s32 g;
    u16 f;
    s8 sp;

    sp = 0;
    f = arg0->unkA4->unkC;
    if (f & 0x800) {
        if (arg0->unk97 > 0) {
            sp = -1;
        }
        goto end;
    }
    if (f & 0x400) {
        if (arg0->unk97 < 4) {
            sp = 1;
        }
        goto end;
    }
    g = arg0->unkA4->unk4;
    if (g & 0x8000) {
        dobjListDestroy(D_8038A9B0);
        msgClearLinesFrom(2);
        D_8038A9B8 = (void *)pauseTechCursorCreate((s32)arg0, 0x78, 0x28);
        func_8001B204(2, 0x7D0, 0x28, D_80389A24, 0xFF, 0, gPauseComboNames[arg0->unk97]);
        if (arg0->unk97 < 2) {
            arg0->unk91 = 2;
            pauseComboDrawPreset(arg0, arg1);
            func_80020744(0x104);
            gobjSetMidProc(arg0, pauseComboShowPreset);
            return;
        }
        pauseComboDrawCustom(arg0, arg1);
        func_80020744(0x104);
        gobjSetMidProc(arg0, pauseComboShowCustom);
        return;
    }
    if (g & 0x4000) {
        msgClearLinesFrom(2);
        arg0->unk3C = 0;
        arg0->unk97 = 3;
        dobjListDestroy((s32)D_8038A9B8);
        gobjSetMidProc(arg0, pauseTechReturn);
        return;
    }
    if (g & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
        return;
    }
end:
    if (sp != 0) {
        func_80020744(0x300);
    }
    arg0->unk97 = arg0->unk97 + sp;
    pauseComboHighlight((void *)arg0);
}
#undef pauseComboDrawPreset
#undef pauseComboDrawCustom
#undef pauseComboShowPreset
#undef pauseComboShowCustom


struct pauseComboShowPreset_Struct { u8 pad0[0x4]; u16 unk4; u8 pad6[6]; u16 unkC; };
struct pauseComboShowPreset_Obj { u8 pad0[0x91]; s8 unk91; u8 pad92[0x12]; struct pauseComboShowPreset_Struct *unkA4; };

void pauseComboShowPreset(struct pauseComboShowPreset_Obj *arg0, s32 arg1) {
    struct pauseComboShowPreset_Struct *sp3C;
    u16 temp_v1;
    s8 var_a2;
    struct pauseTechScrollArrows_Struct *temp_a0;

    sp3C = arg0->unkA4;
    var_a2 = 0;
    temp_v1 = sp3C->unkC;
    if (temp_v1 & 0x200) {
        if (arg0->unk91 >= 3) {
            var_a2 = -1;
        }
    } else if ((temp_v1 & 0x100) && (arg0->unk91 < 5)) {
        var_a2 = 1;
    }
    if (var_a2 != 0) {
        func_80020744(0x300);
        arg0->unk91 = arg0->unk91 + var_a2;
        msgClearLinesFrom(3);
        dobjListDestroy((s32)D_8038A9C0);
        pauseComboDrawPreset((pauseComboDrawPreset_Struct *)arg0, (pauseComboDrawPreset_Struct2 **)arg1);
    }
    temp_a0 = D_8038A9C0;
    dobjPulseColors(temp_a0, 0x180, 0, 0x1A, 1, 3, 0x1A);
    temp_a0 = temp_a0->unk10;
    dobjPulseColors(temp_a0, 0, 0, 0x1A, 1, 3, 0x1A);
    if (sp3C->unk4 & 0x4000) {
        dobjListDestroy((s32)D_8038A9B8);
        msgClearLinesFrom(2);
        pauseComboListInit(arg0, arg1);
        gobjSetMidProc(arg0, pauseComboSelect);
        return;
    }
    if (sp3C->unk4 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
    }
}


struct pauseComboShowCustom_Sub {
    u8 pad0[0x4];
    u16 unk4;
};
struct pauseComboShowCustom_Obj {
    u8 pad0[0xA4];
    struct pauseComboShowCustom_Sub *unkA4;
};


void pauseComboShowCustom(struct pauseComboShowCustom_Obj *arg0, s32 arg1) {
    struct pauseComboShowCustom_Sub *temp_v0;
    s32 temp_v1;

    temp_v0 = arg0->unkA4;
    temp_v1 = temp_v0->unk4;
    if (temp_v1 & 0x4000) {
        dobjListDestroy((s32)D_8038A9B8);
        msgClearLinesFrom(2);
        pauseComboListInit(arg0, arg1);
        gobjSetMidProc(arg0, pauseComboSelect);
        return;
    }
    if (temp_v1 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 4, 1);
    }
}

#define D_8038A9C0 D_8038A9C0__pauseOptionsInit
#define pauseTechScrollArrows_Struct pauseTechScrollArrows_Struct__pauseOptionsInit
#define pauseOptionsDrawMarks pauseOptionsDrawMarks__pauseOptionsInit
#define pauseOptionsDrawText pauseOptionsDrawText__pauseOptionsInit
#define pauseOptionsRead pauseOptionsRead__pauseOptionsInit
#define pauseOptionsMain pauseOptionsMain__pauseOptionsInit
struct pauseTechScrollArrows_Struct {
    u8 pad0[0x10];
    struct pauseTechScrollArrows_Struct *unk10;
    u8 pad1[0xE];
    u8 unk22;
    u8 pad2[0x72];
    u8 unk95;
    s8 unk96;
};
extern struct pauseTechScrollArrows_Struct *D_8038A9C0;
void pauseOptionsRead(void);
typedef struct pauseOptionsMain_Struct {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} pauseOptionsMain_Struct;
typedef struct pauseOptionsMain_Obj {
    u8 pad0[0x96];
    s8 unk96;
    u8 pad1[0xD];
    pauseOptionsMain_Struct *unkA4;
} pauseOptionsMain_Obj;
void pauseOptionsMain(pauseOptionsMain_Obj *arg0, s32 arg1);

extern void pauseOptionsDrawMarks(void *);
extern void pauseOptionsDrawText(void *);

void pauseOptionsInit(u8 *arg0, s32 *arg1)
{
    s16 sp5E;
    u8 sp5D;
    s32 i;
    s32 j;
extern u8 gobjCollectDobjs();

    if (func_80126A0C(arg0, 0x124, 0) != 0) {
        sp5D = gobjCollectDobjs(arg0);
        dobjCreateSprite((s32)arg0, &sp5E, 0x26, 0x70, 0x25, 0x60, 0x14, 0, 0, 0xFF, 0x20E, 6);
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x80, 0x28, 0x40, 0x10, 0, 0, 0xFF, 0x21F, 0);
        gobjSetLastDobjColors((s32)arg0, 1, 0);
        D_8038A99C = arg1[sp5D];
        sp5D = gobjCollectDobjs(arg0);
        i = 0;
        j = 0;
loop:
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x94, (s16)((j * 0x14) + 0x46), 0x40, 0x10, 0, 0, 0xFF, 0x21F, 1);
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0xDA, (s16)((j * 0x14) + 0x46), 0x40, 0x10, 0, 0, 0xFF, 0x21F, 1);
        i = (i + 1) & 0xFF;
        j = i;
        if (i < 6) goto loop;
        D_8038A9C8 = arg1[sp5D];
        dobjCreateSprite((s32)arg0, &sp5E, 0x66, 0x2A, 0x4A, 8, 8, 0, 0, 0xFF, 0x209, 6);
        gobjSetLastDobjColors((s32)arg0, 0x1A, 3);
        D_8038A9C0 = (void *)arg1[gobjCollectDobjs(arg0) - 1];
        arg0[0x96] = 0;
        pauseOptionsRead();
        pauseOptionsDrawMarks(arg0);
        pauseOptionsDrawText(arg0);
        gobjSetMidProc(arg0, pauseOptionsMain);
    }
}
#undef D_8038A9C0
#undef pauseTechScrollArrows_Struct
#undef pauseOptionsDrawMarks
#undef pauseOptionsDrawText
#undef pauseOptionsRead
#undef pauseOptionsMain

#define pauseOptionsDrawMarks pauseOptionsDrawMarks__pauseOptionsMain
#define pauseOptionsDrawText pauseOptionsDrawText__pauseOptionsMain
#define pauseOptionsMoveCursor pauseOptionsMoveCursor__pauseOptionsMain
#define pauseOptionsMoveCursor_Struct pauseOptionsMoveCursor_Struct__pauseOptionsMain
#define pauseOptionsApply pauseOptionsApply__pauseOptionsMain
#define pauseOptionsMain_Obj pauseOptionsMain_Obj__pauseOptionsMain
#define pauseOptionsMain_Struct pauseOptionsMain_Struct__pauseOptionsMain
void pauseOptionsDrawMarks(void *arg0);
void pauseOptionsDrawText(void *arg);
struct pauseOptionsMoveCursor_Struct {
    u8 pad0[0x96];
    s8 unk96;
};
void pauseOptionsMoveCursor(struct pauseOptionsMoveCursor_Struct *arg0);
void pauseOptionsApply(u8 *arg0);
typedef struct pauseOptionsMain_Struct {
    u8 pad0[0x4];
    u16 unk4;
    u8 pad1[6];
    u16 unkC;
} pauseOptionsMain_Struct;
typedef struct pauseOptionsMain_Obj {
    u8 pad0[0x96];
    s8 unk96;
    u8 pad1[0xD];
    pauseOptionsMain_Struct *unkA4;
} pauseOptionsMain_Obj;



void pauseOptionsMain(pauseOptionsMain_Obj *arg0, s32 arg1) {
    pauseOptionsMain_Struct *sp24;
    u16 f;
    s8 sp21;

    sp24 = arg0->unkA4;
    f = sp24->unkC;
    sp21 = arg0->unk96;
    if ((f & 0x800) && arg0->unk96 > 0) {
        arg0->unk96--;
    } else if ((f & 0x400) && arg0->unk96 < 5) {
        arg0->unk96++;
    } else if (f & 0x100) {
        if (D_8038A950[arg0->unk96] == 1) {
            func_80020744(0x300);
        }
        D_8038A950[arg0->unk96] = 2;
    } else if (f & 0x200) {
        if (D_8038A950[arg0->unk96] == 2) {
            func_80020744(0x300);
        }
        D_8038A950[arg0->unk96] = 1;
    }
    if (sp21 != arg0->unk96) {
        func_80020744(0x300);
    }
    pauseOptionsDrawMarks(arg0);
    pauseOptionsDrawText(arg0);
    pauseOptionsMoveCursor((void *)arg0);
    pauseOptionsApply((u8 *)arg0);
    if (sp24->unk4 & 0x4000) {
        msgClearLinesFrom(2);
        dobjListDestroy(D_8038A99C);
        itemMenuSetProcDelayed(arg0, pauseMenuBuild, 5, 0);
    } else if (sp24->unk4 & 0x1000) {
        itemMenuClear(arg0);
        itemMenuSetProcDelayed(arg0, pauseMenuClose, 5, 1);
    }
}
#undef pauseOptionsDrawMarks
#undef pauseOptionsDrawText
#undef pauseOptionsMoveCursor
#undef pauseOptionsMoveCursor_Struct
#undef pauseOptionsApply
#undef pauseOptionsMain_Obj
#undef pauseOptionsMain_Struct

#define pauseHolderWait pauseHolderWait__pauseHolderInit

extern void *gobjCreateChild(void *, s32 *);
extern u8 gPauseMenuDesc[];
extern void pauseHolderWait(s32 arg0, s32 arg1);

void pauseHolderInit(s32 arg0, s32 arg1) {
    gobjCreateChild(arg0, gPauseMenuDesc);
    gobjSetMidProc(arg0, pauseHolderWait);
}
#undef pauseHolderWait


extern void gobjDestroy();

typedef struct pauseHolderWait_Struct {
    u8 pad[8];
    s32 unk8;
} pauseHolderWait_Struct;

void pauseHolderWait(s32 arg0, s32 arg1) {
    if (((pauseHolderWait_Struct *)arg0)->unk8 == 0) {
        gPauseHolder = 0;
        gobjDestroy();
        return;
    }
    return;
}

void func_80380E80(void) {}

