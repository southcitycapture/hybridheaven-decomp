#include "common.h"


extern u8 gColorPalette[];

typedef struct dobjSetPaletteColor_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} dobjSetPaletteColor_StructA;

typedef struct dobjSetPaletteColor_StructB {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
} dobjSetPaletteColor_StructB;

typedef struct dobjSetPaletteColor_StructC {
    u8 pad0[8];
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
} dobjSetPaletteColor_StructC;

void dobjSetPaletteColor(dobjSetPaletteColor_StructA *arg0, u8 arg1) {
    s32 idx;
    u8 *entry;

    idx = arg1;
    if (arg0->unk2A == 0xC) {
        entry = &gColorPalette[idx * 4];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk48 = entry[0];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk49 = entry[1];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk4A = entry[2];
        ((dobjSetPaletteColor_StructB *) arg0->unk30)->unk4B = entry[3];
        return;
    }
    if (arg0->unk2A == 0xD) {
        entry = &gColorPalette[idx * 4];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unk8 = entry[0];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unk9 = entry[1];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unkA = entry[2];
        ((dobjSetPaletteColor_StructC *) arg0->unk30)->unkB = entry[3];
    }
}


typedef struct dobjSetPaletteColor2_Obj {
    u8 pad0[0xC];
    u8 unkC;
    u8 unkD;
    u8 unkE;
    u8 unkF;
    u8 pad1[0x3C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} dobjSetPaletteColor2_Obj;

typedef struct dobjSetPaletteColor2_Struct {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    dobjSetPaletteColor2_Obj *unk30;
} dobjSetPaletteColor2_Struct;

void dobjSetPaletteColor2(s32 arg0, u8 arg1) {
    dobjSetPaletteColor2_Struct *a0 = (dobjSetPaletteColor2_Struct *) arg0;
    u8 *temp_v0;

    arg1 = arg1 & 0xFF;
    if (a0->unk2A == 0xC) {
        temp_v0 = (arg1 * 4) + gColorPalette;
        a0->unk30->unk4C = temp_v0[0];
        a0->unk30->unk4D = temp_v0[1];
        a0->unk30->unk4E = temp_v0[2];
        a0->unk30->unk4F = temp_v0[3];
        return;
    }
    if (a0->unk2A == 0xD) {
        temp_v0 = (arg1 * 4) + gColorPalette;
        a0->unk30->unkC = temp_v0[0];
        a0->unk30->unkD = temp_v0[1];
        a0->unk30->unkE = temp_v0[2];
        a0->unk30->unkF = temp_v0[3];
    }
}



void dobjSetPaletteColors(dobjSetPaletteColor_StructA *arg0, u8 arg1, u8 arg2) {
    dobjSetPaletteColor(arg0, arg1);
    dobjSetPaletteColor2((s32)arg0, arg2);
}


extern dobjSetPaletteColor_StructA *gProcDobjs[];
extern s32 D_80006214(void *);

void gobjSetLastDobjColors(void *arg0, u8 arg1, u8 arg2) {
    dobjSetPaletteColors(gProcDobjs[(u8)(D_80006214(arg0) - 1)], arg1, arg2);
}


extern s16 gDobjPulsePhase[];



void dobjResetPulsePhases(s16 arg0) {
    s32 i;

    for (i = 0; i < 5; i = (i + 1) & 0xFF) {
        gDobjPulsePhase[i] = arg0;
    }
}

#define D_8001EAD0 D_8001EAD0__dobjPulseColors
extern f32 D_8001EAD0(s16);


typedef struct dobjPulseColors_StructColor {
    u8 r, g, b, a;
} dobjPulseColors_StructColor;

typedef struct dobjPulseColors_StructObj {
    u8 pad0[8];
    u8 r0, g0, b0, a0;
    u8 r1, g1, b1, a1;
    u8 pad1[0x38];
    u8 r2, g2, b2, a2;
    u8 r3, g3, b3, a3;
} dobjPulseColors_StructObj;

typedef struct dobjPulseColors_StructArg {
    u8 pad0[0x2A];
    u16 type;
    u8 pad1[4];
    dobjPulseColors_StructObj *obj;
} dobjPulseColors_StructArg;

s16 dobjPulseColors(dobjPulseColors_StructArg *arg0, s16 arg1, u8 arg2, u8 arg3, u8 arg4, u8 arg5, u8 arg6) {
    u8 r0, g0, b0;
    u8 r1, g1, b1;
    u8 r2, g2, b2;
    u8 r3, g3, b3;
    f32 factor;

    r0 = ((dobjPulseColors_StructColor *)gColorPalette)[arg3].r;
    g0 = ((dobjPulseColors_StructColor *)gColorPalette)[arg3].g;
    b0 = ((dobjPulseColors_StructColor *)gColorPalette)[arg3].b;
    r1 = ((dobjPulseColors_StructColor *)gColorPalette)[arg4].r;
    g1 = ((dobjPulseColors_StructColor *)gColorPalette)[arg4].g;
    b1 = ((dobjPulseColors_StructColor *)gColorPalette)[arg4].b;
    r2 = ((dobjPulseColors_StructColor *)gColorPalette)[arg5].r;
    g2 = ((dobjPulseColors_StructColor *)gColorPalette)[arg5].g;
    b2 = ((dobjPulseColors_StructColor *)gColorPalette)[arg5].b;
    r3 = ((dobjPulseColors_StructColor *)gColorPalette)[arg6].r;
    g3 = ((dobjPulseColors_StructColor *)gColorPalette)[arg6].g;
    b3 = ((dobjPulseColors_StructColor *)gColorPalette)[arg6].b;
    gDobjPulsePhase[arg2] += arg1;
    gDobjPulsePhase[arg2] &= 0x1FFF;
    factor = (D_8001EAD0(gDobjPulsePhase[arg2]) + 1.0) * 0.5;
    if (arg0->type == 0xC) {
        if (arg3 != 0x22) {
            arg0->obj->r2 = (u32)((f32)(r1 - r0) * factor + (f32)(u32)r0);
            arg0->obj->g2 = (u32)((f32)(g1 - g0) * factor + (f32)(u32)g0);
            arg0->obj->b2 = (u32)((f32)(b1 - b0) * factor + (f32)(u32)b0);
        }
        if (arg5 != 0x22) {
            arg0->obj->r3 = (u32)((f32)(r3 - r2) * factor + (f32)(u32)r2);
            arg0->obj->g3 = (u32)((f32)(g3 - g2) * factor + (f32)(u32)g2);
            arg0->obj->b3 = (u32)((f32)(b3 - b2) * factor + (f32)(u32)b2);
        }
    } else if (arg0->type == 0xD) {
        if (arg3 != 0x22) {
            arg0->obj->r0 = (u32)((f32)(r1 - r0) * factor + (f32)(u32)r0);
            arg0->obj->g0 = (u32)((f32)(g1 - g0) * factor + (f32)(u32)g0);
            arg0->obj->b0 = (u32)((f32)(b1 - b0) * factor + (f32)(u32)b0);
        }
        if (arg5 != 0x22) {
            arg0->obj->r1 = (u32)((f32)(r3 - r2) * factor + (f32)(u32)r2);
            arg0->obj->g1 = (u32)((f32)(g3 - g2) * factor + (f32)(u32)g2);
            arg0->obj->b1 = (u32)((f32)(b3 - b2) * factor + (f32)(u32)b2);
        }
    }
    return gDobjPulsePhase[arg2];
}
#undef D_8001EAD0

#define mathSinTbl13 mathSinTbl13__dobjPulseAlpha


typedef struct dobjPulseAlpha_StructObj {
    u8 pad0[0xB];
    u8 unkB;
    u8 pad1[0x3F];
    u8 unk4B;
} dobjPulseAlpha_StructObj;
typedef struct dobjPulseAlpha_Struct {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    dobjPulseAlpha_StructObj *unk30;
} dobjPulseAlpha_Struct;
extern f32 mathSinTbl13();

s16 dobjPulseAlpha(dobjPulseAlpha_Struct *arg0, s16 arg1, s32 arg2)
{
  f32 new_var;
  gDobjPulsePhase[arg2 & 0xFF] += arg1;
  gDobjPulsePhase[arg2 & 0xFF] &= 0x1FFF;
  new_var = (f32) ((((f64) mathSinTbl13(gDobjPulsePhase[arg2 & 0xFF], arg1, arg2 & 0xFF, arg0)) + 1.0) * 0.5);
  if (arg0->unk2A == 0xC)
  {
    arg0->unk30->unk4B = (u32) (255.0f * new_var);
  }
  else
    if (arg0->unk2A == 0xD)
  {
    arg0->unk30->unkB = (u32) (255.0f * new_var);
  }
  return gDobjPulsePhase[arg2 & 0xFF];
}
#undef mathSinTbl13


extern s32 D_80005E44(void *, void *);

s32 dobjCreateCount(arg0, arg1, arg2)
    void *arg0;
    void *arg1;
    u8 *arg2;
{
    if (D_80005E44(arg0, arg1) != 0) {
        *arg2 += 1;
        return 0;
    }
    return 1;
}


typedef struct dobjCreateFillRect2_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    u16 unkC;
    u16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x24];
} dobjCreateFillRect2_Struct;

typedef struct dobjCreateFillRect2_Global {
    u8 pad0[0xC];
    void *unkC;
} dobjCreateFillRect2_Global;

struct dobjCreateFillRect_Global;
extern struct dobjCreateFillRect_Global gSpriteDobjDesc;
extern s32 D_80146088(s32, void *, s32);

#define gSpriteDobjDesc gSpriteDobjDesc__dobjCreateFillRect2
#define dobjCreateFillRect_Global dobjCreateFillRect_Global__dobjCreateFillRect2
#define dobjCreateFillRect_Struct dobjCreateFillRect_Struct__dobjCreateFillRect2
typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x24];
} dobjCreateFillRect_Struct;
typedef struct dobjCreateFillRect_Global {
    u8 pad0[0xC];
    dobjCreateFillRect_Struct *unkC;
} dobjCreateFillRect_Global;


extern dobjCreateFillRect_Global gSpriteDobjDesc;

void dobjCreateFillRect2(s32 arg0, s32 arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, u16 arg6, u8 arg7, u8 arg8, u8 arg9, u8 arg10, u16 arg11, u8 arg12, u8 arg13, u8 arg14, u8 arg15) {
    dobjCreateFillRect_Struct s;
    s32 alpha;

    s.unk0 = arg2;
    s.unk2 = arg3;
    s.unk4 = arg4;
    s.unk6 = arg5;
    s.unk8 = arg7;
    s.unk9 = arg8;
    s.unkA = arg9;
    s.unkB = arg10;
    s.unk10 = arg12;
    s.unk11 = arg13;
    alpha = arg15; s.unk12 = arg14; s.unk13 = alpha;
    s.unkC = arg6;
    s.unkE = arg11;
    gSpriteDobjDesc.unkC = &s;
    D_80146088(arg0, &gSpriteDobjDesc, arg1);
}
#undef gSpriteDobjDesc
#undef dobjCreateFillRect_Global
#undef dobjCreateFillRect_Struct


typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} dobjCreateFillRect_Struct;

typedef struct dobjCreateFillRect_Global {
    u8 pad0[0xC];
    dobjCreateFillRect_Struct *unkC;
} dobjCreateFillRect_Global;


#define gSpriteDobjDesc gSpriteDobjDesc__dobjCreateFillRect
#define dobjCreateCount dobjCreateCount__dobjCreateFillRect
#define dobjCreateFillRect_Global dobjCreateFillRect_Global__dobjCreateFillRect
#define dobjCreateFillRect_Struct dobjCreateFillRect_Struct__dobjCreateFillRect


typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
    u8 unk10;
    u8 unk11;
    u8 unk12;
    u8 unk13;
    u8 pad14[0x24];
} dobjCreateFillRect_Struct;

typedef struct dobjCreateFillRect_Global {
    u8 pad0[0xC];
    dobjCreateFillRect_Struct *unkC;
} dobjCreateFillRect_Global;

extern dobjCreateFillRect_Global gSpriteDobjDesc;
extern s32 dobjCreateCount();

s32 dobjCreateFillRect(s32 arg1, s32 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u8 arg8, u8 arg9, u8 arg10, u8 arg11) {
    dobjCreateFillRect_Struct sp1C;

    sp1C.unk0 = arg3;
    sp1C.unk2 = arg4;
    sp1C.unk4 = arg5;
    sp1C.unk6 = arg6;
    sp1C.unk8 = arg8;
    sp1C.unk9 = arg9;
    sp1C.unkA = arg10;
    sp1C.unkB = arg11;
    sp1C.unkC = arg7 & 2;
    sp1C.unkE = 0;
    gSpriteDobjDesc.unkC = &sp1C;
    return dobjCreateCount(arg1, &gSpriteDobjDesc, arg2, arg4);
}
#undef gSpriteDobjDesc
#undef dobjCreateCount
#undef dobjCreateFillRect_Global
#undef dobjCreateFillRect_Struct

#define gKindTable gKindTable__dobjCreateSprite
#define gobjCollectDobjs gobjCollectDobjs__dobjCreateSprite
#define dobjCreateFillRect_Struct dobjCreateFillRect_Struct__dobjCreateSprite
#define dobjCreateSprite dobjCreateSprite_decl
extern s32 gobjCollectDobjs(void *);
typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} dobjCreateFillRect_Struct;
#undef dobjCreateSprite

typedef struct dobjCreateSprite_StructData {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 pad0[4];
    s16 flags, zero;
    u8 pad1[4];
    u16 format;
    u8 pad2[2];
    void *image;
    u8 pad3[8];
    s16 width, height;
    u16 v, u;
    s16 w2, h2;
} dobjCreateSprite_StructData;
typedef struct dobjCreateSprite_StructEntry {
    u16 *format;
    void **images;
} dobjCreateSprite_StructEntry;
extern dobjCreateSprite_StructEntry *gKindTable[];

#undef gKindTable
#undef gobjCollectDobjs
#undef dobjCreateFillRect_Struct
#define gKindTable gKindTable__dobjCreateSprite_bdd722bd
#define gSpriteDobjDesc gSpriteDobjDesc__dobjCreateSprite_bdd722bd
#define gobjCollectDobjs gobjCollectDobjs__dobjCreateSprite_bdd722bd
#define dobjCreateFillRect_Global dobjCreateFillRect_Global__dobjCreateSprite_bdd722bd
#define dobjCreateFillRect_Struct dobjCreateFillRect_Struct__dobjCreateSprite_bdd722bd
#define dobjCreateSprite_StructData dobjCreateSprite_StructData__dobjCreateSprite_bdd722bd
#define dobjCreateSprite_StructEntry dobjCreateSprite_StructEntry__dobjCreateSprite_bdd722bd
typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} dobjCreateFillRect_Struct;
typedef struct dobjCreateFillRect_Global {
    u8 pad0[0xC];
    dobjCreateFillRect_Struct *unkC;
} dobjCreateFillRect_Global;
extern struct dobjCreateFillRect_Global gSpriteDobjDesc;
extern s32 gobjCollectDobjs(void *);


typedef struct dobjCreateSprite_StructData {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 pad0[4];
    s16 flags, zero;
    u8 pad1[4];
    u16 format;
    u8 pad2[2];
    void *image;
    u8 pad3[8];
    s16 width, height;
    u16 v, u;
    s16 w2, h2;
    u8 pad4[8];
} dobjCreateSprite_StructData;
typedef struct dobjCreateSprite_StructEntry {
    u16 *format;
    void **images;
} dobjCreateSprite_StructEntry;
extern dobjCreateSprite_StructEntry *gKindTable[];

u8 dobjCreateSprite(s32 arg0, s8 *arg1, u16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u16 arg8, u8 arg9, u16 arg10, u16 arg11) {
    dobjCreateSprite_StructData data;
    u8 result;
    dobjCreateSprite_StructEntry *entry;
    s32 v;
    s32 w;

    w = arg10;
    data.x = arg3;
    data.y = arg4;
    data.w = arg5;
    data.h = arg6;
    data.r = data.g = data.b = 255;
    data.a = arg9;
    data.flags = arg2 | 4;
    data.zero = 0;
    data.w2 = arg5;
    data.h2 = arg6;
    entry = gKindTable[w];
    data.format = *entry->format;
    data.image = entry->images[arg11];
    data.width = arg5;
    data.height = arg6;
    if (w == 0x209) {
        v = arg11;
        if (v == 0) goto a_0;
        if (v == 2) goto a_2;
        if (v != 3) goto end;
        if (1) goto a_3;
    a_2:
        data.height = data.width = 0x20;
        if (1) goto end;
    a_0:
        data.width = 0x20;
        data.height = 0x20;
        if (1) goto end;
    a_3:
        data.height = (data.width = 0x58) - 0x50;
        if (1) goto end;
    } else if (w ==0x21C) {
        v = arg11;
        if (v == 0) goto b_0;
        if (v != 6) goto end;
        if (1) goto b_6;
    b_0:
        data.width = 0x20;
        data.height = 0x20;
        if (1) goto end;
    b_6:
        data.height = (data.width = 0x38) - 0x31;
        if (1) goto end;
    } else if (w ==0x21D) {
        v = arg11;
        if (v == 8) goto c_8;
        if (v == 9) goto c_9;
        if (v != 26) goto end;
        if (1) goto c_26;
    c_8:
        data.width = 0x50;
        data.height = 8;
        if (1) goto end;
    c_9:
        data.height = (data.width = 0x58) - 0x4C;
        if (1) goto end;
    c_26:
        data.height = (data.width = 0x20) + 0x20;
        if (1) goto end;
    } else if (w ==0x21E) {
        if (*(u16 *)&arg11 == 7) {
            data.height = (data.width = 0x100) - 0xF8;
        }
    } else if (w ==0x220) {
        if (*(u16 *)&arg11 == 2) {
            data.height = (data.width = 0x80) - 0x70;
        }
    }
end:
    data.u = arg7;
    data.v = arg8;
    gSpriteDobjDesc.unkC = (dobjCreateFillRect_Struct *)&data;
    result = D_80146088(arg0, &gSpriteDobjDesc, (s32)arg1);
    gobjCollectDobjs((void *)arg0);
    return result;
}
#undef gKindTable
#undef gSpriteDobjDesc
#undef gobjCollectDobjs
#undef dobjCreateFillRect_Global
#undef dobjCreateFillRect_Struct
#undef dobjCreateSprite_StructData
#undef dobjCreateSprite_StructEntry
#define gKindTable gKindTable__dobjCreateSprite
#define gobjCollectDobjs gobjCollectDobjs__dobjCreateSprite
#define dobjCreateFillRect_Struct dobjCreateFillRect_Struct__dobjCreateSprite
#undef gKindTable
#undef gobjCollectDobjs
#undef dobjCreateFillRect_Struct


extern u8 D_80171CF0[];

typedef struct dobjCreateSprite2Tex_Struct {
    s16 unk0, unk2, unk4, unk6;
    u8 unk8, unk9, unkA, unkB;
    u8 pad0[4];
    u16 unk10;
    s16 unk12;
    u8 pad1[4];
    u16 unk18;
    u8 pad2[2];
    s32 unk1C;
    u16 unk20;
    u8 pad3[2];
    s32 unk24;
    s16 unk28, unk2A;
    u16 unk2C, unk2E;
    s16 unk30, unk32;
} dobjCreateSprite2Tex_Struct;

#define TAB(i) (*(s32 ***)(D_80171CF0 + (i) * 4 - 4))

typedef struct dobjCreateSprite2Tex_Arg {
    u16 unk0;
    u16 unk2;
} dobjCreateSprite2Tex_Arg;

#undef TAB
#define gSpriteDobjDesc gSpriteDobjDesc__dobjCreateSprite2Tex
#define dobjCreate dobjCreate__dobjCreateSprite2Tex
#define gobjCollectDobjs gobjCollectDobjs__dobjCreateSprite2Tex
#define dobjCreateFillRect_Global dobjCreateFillRect_Global__dobjCreateSprite2Tex
#define dobjCreateFillRect_Struct dobjCreateFillRect_Struct__dobjCreateSprite2Tex
#define dobjCreateSprite2Tex_Arg dobjCreateSprite2Tex_Arg__dobjCreateSprite2Tex
#define dobjCreateSprite2Tex_Struct dobjCreateSprite2Tex_Struct__dobjCreateSprite2Tex
typedef struct dobjCreateFillRect_Struct {
    s16 unk0;
    s16 unk2;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
    u8 pad0[4];
    s16 unkC;
    s16 unkE;
} dobjCreateFillRect_Struct;
typedef struct dobjCreateFillRect_Global {
    u8 pad0[0xC];
    dobjCreateFillRect_Struct *unkC;
} dobjCreateFillRect_Global;
extern struct dobjCreateFillRect_Global gSpriteDobjDesc;
extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);



typedef struct dobjCreateSprite2Tex_Struct {
    s16 unk0, unk2, unk4, unk6;
    u8 unk8, unk9, unkA, unkB;
    u8 pad0[4];
    u16 unk10;
    s16 unk12;
    u8 pad1[4];
    u16 unk18;
    u8 pad2[2];
    s32 unk1C;
    u16 unk20;
    u8 pad3[2];
    s32 unk24;
    s16 unk28, unk2A;
    u16 unk2C, unk2E;
    s16 unk30, unk32;
    s32 unk34, unk38;
} dobjCreateSprite2Tex_Struct;

#define TAB(i) (*(s32 ***)(D_80171CF0 + (i) * 4 - 4))

typedef struct dobjCreateSprite2Tex_Arg {
    u16 unk0;
    u16 unk2;
} dobjCreateSprite2Tex_Arg;

void dobjCreateSprite2Tex(s32 arg0, dobjCreateSprite2Tex_Arg arg1, s16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, s16 arg7, u16 arg8, u16 arg9, u8 arg10, u16 arg11, u16 arg12, u16 arg13, u16 arg14) {
    dobjCreateSprite2Tex_Struct sp;

    sp.unk4 = arg4;
    sp.unk30 = arg4;
    sp.unk6 = arg5;
    sp.unk32 = arg5;
    sp.unk2 = arg3;
    sp.unk0 = arg2;
    sp.unk8 = sp.unk9 = sp.unkA = 0xFF;
    sp.unkB = arg10;
    sp.unk10 = arg1.unk2 | 4;
    sp.unk12 = 0;
    sp.unk18 = *(u16 *)TAB(arg11)[0];
    sp.unk1C = *(s32 *)((u8 *)TAB(arg11)[1] + arg12 * 4);
    sp.unk20 = *(u16 *)TAB(arg13)[0];
    sp.unk24 = *(s32 *)((u8 *)TAB(arg13)[1] + arg14 * 4);
    sp.unk2A = (sp.unk28 = arg6, arg7);
    sp.unk2E = arg8;
    sp.unk2C = arg9;
    gSpriteDobjDesc.unkC = (dobjCreateFillRect_Struct *)&sp;
    dobjCreate(arg0, &gSpriteDobjDesc);
    gobjCollectDobjs(arg0);
}
#undef TAB
#undef gSpriteDobjDesc
#undef dobjCreate
#undef gobjCollectDobjs
#undef dobjCreateFillRect_Global
#undef dobjCreateFillRect_Struct
#undef dobjCreateSprite2Tex_Arg
#undef dobjCreateSprite2Tex_Struct
#define TAB(i) (*(s32 ***)(D_80171CF0 + (i) * 4 - 4))
#undef TAB

#define dobjCreateSprite dobjCreateSprite__decl287
extern u8 dobjCreateSprite(s32, s8 *, u16, s16, s16, s16, s16, u16, u16, u8, u16, volatile u16);
typedef struct hudCreateNumber_StructO { u8 pad[0x22]; u8 unk22; } hudCreateNumber_StructO;
typedef struct hudCreateNumber_StructA { u8 pad[0xC]; hudCreateNumber_StructO *unkC[1]; } hudCreateNumber_StructA;
#undef dobjCreateSprite
#define dobjCreateSprite dobjCreateSprite__hudCreateNumber
#define hudCreateNumber_StructA hudCreateNumber_StructA__hudCreateNumber
#define hudCreateNumber_StructO hudCreateNumber_StructO__hudCreateNumber
u8 dobjCreateSprite(s32 arg0, s8 *arg1, u16 arg2, s16 arg3, s16 arg4, s16 arg5, s16 arg6, u16 arg7, u16 arg8, u8 arg9, u16 arg10, volatile u16 arg11);

typedef struct hudCreateNumber_StructO { u8 pad[0x22]; u8 unk22; } hudCreateNumber_StructO;
typedef struct hudCreateNumber_StructA { u8 pad[0xC]; hudCreateNumber_StructO *unkC[1]; } hudCreateNumber_StructA;
void hudCreateNumber(s32 arg0, s32 arg1, u16 arg2, s16 arg3, s16 arg4) {
    u8 i;
    s8 sp76;
    u8 v1;
    u8 flag;
    u8 digits[8];

    sp76 = 0;
    flag = 0;
    v1 = D_80006214((void *)arg0);
    for (i = 0; i < 4; i++) {
        digits[i] = arg2 % 10;
        dobjCreateSprite(arg0, &sp76, 0x26, arg3 - i * 7, arg4, 8, 8, digits[i] * 8, 0, 0xFF, 0x209, 3);
        arg2 /= 10;
    }
    for (i = 0; i < 3; i++) {
        if (digits[3 - i] == 0 && flag == 0) {
            ((hudCreateNumber_StructA *)arg1)->unkC[v1 - i]->unk22 = 0;
        } else {
            flag = 1;
        }
    }
}
#undef dobjCreateSprite
#undef hudCreateNumber_StructA
#undef hudCreateNumber_StructO
#define dobjCreateSprite dobjCreateSprite__decl287
#undef dobjCreateSprite


typedef struct hudSetNumber_StructB {
    u8 pad0[0x2E];
    s16 unk2E;
} hudSetNumber_StructB;
typedef struct hudSetNumber_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    hudSetNumber_StructB *unk30;
} hudSetNumber_StructA;

#define hudSetNumber_StructA hudSetNumber_StructA__hudSetNumber
#define hudSetNumber_StructB hudSetNumber_StructB__hudSetNumber


typedef struct hudSetNumber_StructB {
    u8 pad0[0x2E];
    s16 unk2E;
} hudSetNumber_StructB;
typedef struct hudSetNumber_StructA {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad23[0x30 - 0x23];
    hudSetNumber_StructB *unk30;
} hudSetNumber_StructA;

void hudSetNumber(hudSetNumber_StructA **arg0, u16 arg1, u16 arg2) {
    u8 i;
    u8 d[10];
    u8 seen;

    seen = 0;
    for (i = 0; i < 4; i++) {
        d[i] = arg2 % 10;
        arg0[arg1 + i]->unk30->unk2E = d[i] * 8;
        arg2 /= 10;
    }
    for (i = 0; i < 4; i++) {
        if (d[3 - i] == 0 && seen == 0 && i < 3) {
            arg0[arg1 + 3 - i]->unk22 = 0;
        } else {
            seen = 1;
            arg0[arg1 + 3 - i]->unk22 = 1;
        }
    }
}
#undef hudSetNumber_StructA
#undef hudSetNumber_StructB




#define gProcDobjs gProcDobjs__hudGaugeCreateDial
#define D_80172510 D_80172510__hudGaugeCreateDial
#define D_801816C0 D_801816C0__hudGaugeCreateDial
#define D_80181720 D_80181720__hudGaugeCreateDial
#define D_80181880 D_80181880__hudGaugeCreateDial
#define D_8018F990 D_8018F990__hudGaugeCreateDial
#define D_8018F994 D_8018F994__hudGaugeCreateDial
#define D_8018F998 D_8018F998__hudGaugeCreateDial
#define gobjCollectDobjs gobjCollectDobjs__hudGaugeCreateDial
#define dobjSetPaletteColor_StructA dobjSetPaletteColor_StructA__hudGaugeCreateDial
typedef struct dobjSetPaletteColor_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} dobjSetPaletteColor_StructA;
extern dobjSetPaletteColor_StructA *gProcDobjs[];
extern s32 gobjCollectDobjs(void *);


typedef struct hudGaugeCreateDial_StructData {
    f32 x, y, z;
    s16 a, b, c;
    u8 pad[2];
    s32 flags;
    u16 id;
    u8 pad2[2];
    void *ptr;
    u16 id2;
    u8 pad3[14];
    f32 sx, sy, sz;
} hudGaugeCreateDial_StructData;
typedef struct hudGaugeCreateDial_StructHeader {
    s32 a, b;
    s16 c, d;
    hudGaugeCreateDial_StructData *data;
} hudGaugeCreateDial_StructHeader;
typedef struct hudGaugeCreateDial_StructObj {
    u8 pad[0x30];
    s32 ptr;
    u8 pad2[0x14];
    u8 r, g, b, a, r2, g2, b2;
} hudGaugeCreateDial_StructObj;
extern void **D_80172510;
extern u8 D_801816C0[];
extern u8 D_80181720[];
extern u8 D_80181880[];
extern const f32 D_8018F990[];
extern f32 D_8018F994;
extern f32 D_8018F998;

#undef gProcDobjs
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef D_8018F994
#undef D_8018F998
#undef gobjCollectDobjs
#undef dobjSetPaletteColor_StructA
#define gProcDobjs gProcDobjs__hudGaugeCreateDial_c30fe157
#define D_80172510 D_80172510__hudGaugeCreateDial_c30fe157
#define D_801816C0 D_801816C0__hudGaugeCreateDial_c30fe157
#define D_80181720 D_80181720__hudGaugeCreateDial_c30fe157
#define D_80181880 D_80181880__hudGaugeCreateDial_c30fe157
#define D_8018F990 D_8018F990__hudGaugeCreateDial_c30fe157
#define D_8018F994 D_8018F994__hudGaugeCreateDial_c30fe157
#define D_8018F998 D_8018F998__hudGaugeCreateDial_c30fe157
#define gobjCollectDobjs gobjCollectDobjs__hudGaugeCreateDial_c30fe157
#define dobjSetPaletteColor_StructA dobjSetPaletteColor_StructA__hudGaugeCreateDial_c30fe157
#define hudGaugeCreateDial_StructData hudGaugeCreateDial_StructData__hudGaugeCreateDial_c30fe157
#define hudGaugeCreateDial_StructHeader hudGaugeCreateDial_StructHeader__hudGaugeCreateDial_c30fe157
#define hudGaugeCreateDial_StructObj hudGaugeCreateDial_StructObj__hudGaugeCreateDial_c30fe157
typedef struct dobjSetPaletteColor_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} dobjSetPaletteColor_StructA;
extern dobjSetPaletteColor_StructA *gProcDobjs[];
extern s32 gobjCollectDobjs(void *);


typedef struct hudGaugeCreateDial_StructData {
    f32 x, y, z;
    s16 a, b, c;
    u8 pad[2];
    s32 flags;
    u16 id;
    u8 pad2[2];
    void *ptr;
    u16 id2;
    u8 pad3[14];
    f32 sx, sy, sz;
} hudGaugeCreateDial_StructData;

typedef struct hudGaugeCreateDial_StructHeader {
    s32 a, b;
    s16 c, d;
    hudGaugeCreateDial_StructData *data;
} hudGaugeCreateDial_StructHeader;

typedef struct hudGaugeCreateDial_StructRequest {
    hudGaugeCreateDial_StructHeader header;
    hudGaugeCreateDial_StructData data;
} hudGaugeCreateDial_StructRequest;

typedef struct hudGaugeCreateDial_StructObj {
    u8 pad[0x30];
    s32 ptr;
    u8 pad2[0x14];
    u8 r, g, b, a, r2, g2, b2;
} hudGaugeCreateDial_StructObj;

extern void **D_80172510;
extern u8 D_801816C0[];
extern u8 D_80181720[];
extern u8 D_80181880[];
extern const f32 D_8018F990[];
extern f32 D_8018F994;
extern f32 D_8018F998;

#undef gProcDobjs
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef gobjCollectDobjs
#undef dobjSetPaletteColor_StructA
#undef hudGaugeCreateDial_StructData
#undef hudGaugeCreateDial_StructHeader
#undef hudGaugeCreateDial_StructObj
#define gProcDobjs gProcDobjs__hudGaugeCreateDial_ef64a404
#define D_80172510 D_80172510__hudGaugeCreateDial_ef64a404
#define D_801816C0 D_801816C0__hudGaugeCreateDial_ef64a404
#define D_80181720 D_80181720__hudGaugeCreateDial_ef64a404
#define D_80181880 D_80181880__hudGaugeCreateDial_ef64a404
#define D_8018F990 D_8018F990__hudGaugeCreateDial_ef64a404
#define gobjCollectDobjs gobjCollectDobjs__hudGaugeCreateDial_ef64a404
#define dobjSetPaletteColor_StructA dobjSetPaletteColor_StructA__hudGaugeCreateDial_ef64a404
#define hudGaugeCreateDial_StructData hudGaugeCreateDial_StructData__hudGaugeCreateDial_ef64a404
#define hudGaugeCreateDial_StructHeader hudGaugeCreateDial_StructHeader__hudGaugeCreateDial_ef64a404
#define hudGaugeCreateDial_StructObj hudGaugeCreateDial_StructObj__hudGaugeCreateDial_ef64a404
#define hudGaugeCreateDial_StructRequest hudGaugeCreateDial_StructRequest__hudGaugeCreateDial_ef64a404
typedef struct dobjSetPaletteColor_StructA {
    u8 pad0[0x2A];
    u16 unk2A;
    u8 pad1[4];
    void *unk30;
} dobjSetPaletteColor_StructA;
extern dobjSetPaletteColor_StructA *gProcDobjs[];
extern s32 gobjCollectDobjs(void *);


typedef struct hudGaugeCreateDial_StructData {
    f32 x, y, z;
    s16 a, b, c;
    u8 pad[2];
    s32 flags;
    u16 id;
    u8 pad2[2];
    void *ptr;
    u16 id2;
    u8 pad3[14];
    f32 sx, sy, sz;
} hudGaugeCreateDial_StructData;

typedef struct hudGaugeCreateDial_StructHeader {
    s32 a, b;
    s16 c, d;
    hudGaugeCreateDial_StructData *data;
} hudGaugeCreateDial_StructHeader;

typedef struct hudGaugeCreateDial_StructRequest {
    hudGaugeCreateDial_StructHeader header;
    hudGaugeCreateDial_StructData data;
} hudGaugeCreateDial_StructRequest;

typedef struct hudGaugeCreateDial_StructObj {
    u8 pad[0x30];
    s32 ptr;
    u8 pad2[0x14];
    u8 r, g, b, a, r2, g2, b2;
} hudGaugeCreateDial_StructObj;

extern void **D_80172510;
extern u8 D_801816C0[];
extern u8 D_80181720[];
extern u8 D_80181880[];
extern const f32 D_8018F990[];
u8 hudGaugeCreateDial(void *arg0, s32 arg1, u8 *arg2, f32 arg3, f32 arg4, s8 arg5) {
    u16 *p;
    hudGaugeCreateDial_StructRequest request;
    s32 red, green, blue;
    u8 *image;
    f32 imageScale;
    u8 result;
    s32 textureAddress;
    u32 id2;
    u32 id;

    p = *D_80172510;
    id = p[0];
    id2 = p[1];
    request.data.x = arg3;
    request.data.y = arg4;
    request.data.z = 0.0f;
    request.data.sx = request.data.sy = D_8018F990[0];
    request.data.sz = 1.0f;
    request.data.a = 0x1000;
    request.data.b = 0;
    request.data.c = 0;
    request.data.flags = 0x30F;
    request.data.id = id;
    switch (arg5) {
    case 11:
        image = D_80181720;
        request.data.ptr = image;
        imageScale = (0.72f);
        request.data.sx = request.data.sy = imageScale;
        break;
    case 24:
        image = D_80181880;
        request.data.ptr = image;
        imageScale = (0.72f);
        request.data.sx = request.data.sy = imageScale;
        break;
    }
    request.data.id2 = id2;
    request.header.a = 0;
    request.header.b = 0x80000900;
    request.header.c = 0x400;
    request.header.d = 0xC;
    request.header.data = &request.data;
    result = D_80146088((s32)arg0, &request.header, (s32)arg2);
    gobjCollectDobjs(arg0);
    if (result == 0) {
        red = 0;
        green = 0x60;
        blue = 0xFF;
        textureAddress = (s32)D_801816C0 | 0x40000000;
        ((hudGaugeCreateDial_StructObj *)gProcDobjs[*arg2 - 1]->unk30)->ptr = textureAddress;
        ((hudGaugeCreateDial_StructObj *)gProcDobjs[*arg2 - 1]->unk30)->r = red;
        ((hudGaugeCreateDial_StructObj *)gProcDobjs[*arg2 - 1]->unk30)->g = green;
        ((hudGaugeCreateDial_StructObj *)gProcDobjs[*arg2 - 1]->unk30)->b = blue;
        ((hudGaugeCreateDial_StructObj *)gProcDobjs[*arg2 - 1]->unk30)->r2 = red / 2;
        ((hudGaugeCreateDial_StructObj *)gProcDobjs[*arg2 - 1]->unk30)->g2 = green / 2;
        ((hudGaugeCreateDial_StructObj *)gProcDobjs[*arg2 - 1]->unk30)->b2 = blue / 2;
    }
    return result;
}
#undef gProcDobjs
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef gobjCollectDobjs
#undef dobjSetPaletteColor_StructA
#undef hudGaugeCreateDial_StructData
#undef hudGaugeCreateDial_StructHeader
#undef hudGaugeCreateDial_StructObj
#undef hudGaugeCreateDial_StructRequest
#define gProcDobjs gProcDobjs__hudGaugeCreateDial_c30fe157
#define D_80172510 D_80172510__hudGaugeCreateDial_c30fe157
#define D_801816C0 D_801816C0__hudGaugeCreateDial_c30fe157
#define D_80181720 D_80181720__hudGaugeCreateDial_c30fe157
#define D_80181880 D_80181880__hudGaugeCreateDial_c30fe157
#define D_8018F990 D_8018F990__hudGaugeCreateDial_c30fe157
#define gobjCollectDobjs gobjCollectDobjs__hudGaugeCreateDial_c30fe157
#define dobjSetPaletteColor_StructA dobjSetPaletteColor_StructA__hudGaugeCreateDial_c30fe157
#define hudGaugeCreateDial_StructData hudGaugeCreateDial_StructData__hudGaugeCreateDial_c30fe157
#define hudGaugeCreateDial_StructHeader hudGaugeCreateDial_StructHeader__hudGaugeCreateDial_c30fe157
#define hudGaugeCreateDial_StructObj hudGaugeCreateDial_StructObj__hudGaugeCreateDial_c30fe157
#undef gProcDobjs
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef D_8018F994
#undef D_8018F998
#undef gobjCollectDobjs
#undef dobjSetPaletteColor_StructA
#undef hudGaugeCreateDial_StructData
#undef hudGaugeCreateDial_StructHeader
#undef hudGaugeCreateDial_StructObj
#define gProcDobjs gProcDobjs__hudGaugeCreateDial
#define D_80172510 D_80172510__hudGaugeCreateDial
#define D_801816C0 D_801816C0__hudGaugeCreateDial
#define D_80181720 D_80181720__hudGaugeCreateDial
#define D_80181880 D_80181880__hudGaugeCreateDial
#define D_8018F990 D_8018F990__hudGaugeCreateDial
#define D_8018F994 D_8018F994__hudGaugeCreateDial
#define D_8018F998 D_8018F998__hudGaugeCreateDial
#define gobjCollectDobjs gobjCollectDobjs__hudGaugeCreateDial
#define dobjSetPaletteColor_StructA dobjSetPaletteColor_StructA__hudGaugeCreateDial
#undef gProcDobjs
#undef D_80172510
#undef D_801816C0
#undef D_80181720
#undef D_80181880
#undef D_8018F990
#undef D_8018F994
#undef D_8018F998
#undef gobjCollectDobjs
#undef dobjSetPaletteColor_StructA


extern f32 gHudGaugeEased[];



f32 hudGaugeEase(s16 *arg0, u8 arg1)
{
  f32 *temp_v0;
  float new_var;
  temp_v0 = &gHudGaugeEased[arg1];
  ;
  new_var = ((f32) arg0[1]) - (*temp_v0);
  *temp_v0 = (*temp_v0) + (new_var / (1.0f / 0.125f));
  return *temp_v0;
}

extern u8 gHudGaugeAlarmMute;


void hudGaugeSetAlarmMute(s32 arg0) {
    s32 *p = &arg0;
    gHudGaugeAlarmMute = arg0;
}

extern u8 gHudGaugeAlarmOn;


void hudGaugeSetAlarmOn(s32 arg0) {
    s32 *p = &arg0;
    gHudGaugeAlarmOn = arg0;
}


extern void sndPlay2(s32 arg0);

void hudGaugeStopAlarm(void) {
    sndPlay2(0x648);
    hudGaugeSetAlarmMute(1);
}

extern u16 D_801BBC1C;

extern s32 battleIsActive(void);

void hudGaugeUpdateAlarm(u8 arg0) {
    if (gHudGaugeAlarmMute != 1 && (D_801BBC1C == 4 || D_801BBC1C == 5) && battleIsActive() == 1) {
        if (arg0 == 1 && gHudGaugeAlarmOn == 0) {
            sndPlay2(0x57C);
            hudGaugeSetAlarmOn(1);
            return;
        }
        if (arg0 == 0 && gHudGaugeAlarmOn == 1) {
            sndPlay2(0x648);
            hudGaugeSetAlarmOn(0);
        }
    }
}


typedef struct hudGaugeSetColor_Obj {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
    s8 unk4C;
    s8 unk4D;
    s8 unk4E;
} hudGaugeSetColor_Obj;

typedef struct hudGaugeSetColor_Struct {
    u8 pad0[0x30];
    hudGaugeSetColor_Obj *unk30;
} hudGaugeSetColor_Struct;

void hudGaugeSetColor(s16 arg0, hudGaugeSetColor_Struct *arg1) {
    if (arg0 >= 0x800) {
        dobjSetPaletteColor((void *) arg1, 0x1C);
    } else if (arg0 >= 0x400 && arg0 < 0x800) {
        hudGaugeUpdateAlarm(0);
        dobjSetPaletteColor((void *) arg1, 5);
    } else if (arg0 >= 0 && arg0 < 0x400) {
        hudGaugeUpdateAlarm(1);
        dobjSetPaletteColor((void *) arg1, 3);
    }
    arg1->unk30->unk4C = arg1->unk30->unk48 / 2;
    arg1->unk30->unk4D = arg1->unk30->unk49 / 2;
    arg1->unk30->unk4E = arg1->unk30->unk4A / 2;
}


#define D_8001EAD0 D_8001EAD0__hudGaugeSetDial
#define gHudGaugeDialVtx0 gHudGaugeDialVtx0__hudGaugeSetDial
#define gHudGaugeDialVtx1 gHudGaugeDialVtx1__hudGaugeSetDial
#define D_80181A94 D_80181A94__hudGaugeSetDial
#define D_80181A98 D_80181A98__hudGaugeSetDial
#define mathCosTbl13 mathCosTbl13__hudGaugeSetDial
typedef struct T_D_80181A98 { /* size >= 0x8 */
    /* 0x000 */ s32 unk0; /* 1 use */
    /* 0x004 */ s32 unk4; /* 1 use */
} T_D_80181A98;
extern T_D_80181A98 D_80181A98;


typedef struct {
    u8 b[4];
} hudGaugeSetDial_Struct4;
typedef union {
    s8 v[4][2];
    T_D_80181A98 w;
} hudGaugeSetDial_Struct8;
typedef struct {
    s16 unk0;
    s16 unk2;
    u8 pad4[4];
    s16 unk8;
    s16 unkA;
    u8 padC[4];
} hudGaugeSetDial_Struct;

extern f32 D_8001EAD0(s16);
extern f32 mathCosTbl13(s16);
extern hudGaugeSetDial_Struct gHudGaugeDialVtx0[];
extern hudGaugeSetDial_Struct gHudGaugeDialVtx1[];
extern hudGaugeSetDial_Struct4 D_80181A94;

void hudGaugeSetDial(s16 ang, s8 arg1) {
    hudGaugeSetDial_Struct *base;
    s32 i;
    f32 f;
    f32 s;
    f32 c;
    f32 r;
    hudGaugeSetDial_Struct4 idx;
    hudGaugeSetDial_Struct8 vals;
    s32 t;
    s32 v;

    idx = D_80181A94;
    vals.w = D_80181A98;
    ang = 0x2000 - ang;
    if (arg1 == 0) {
        base = gHudGaugeDialVtx0;
    } else {
        base = gHudGaugeDialVtx1;
    }
    i = 0;
    do {
        if (ang >= 0x800) {
            ang -= 0x800;
            base[idx.b[i]].unk0 = vals.v[i][0] * 42;
            base[idx.b[i]].unk2 = vals.v[i][1] * 42;
        } else {
            if (ang < 0) {
                ang = -1;
            }
            s = D_8001EAD0(ang), c = mathCosTbl13(ang);
            switch (i) {
            case 0:
                r = s / c;
                f = 42.0f / (r + 1.0f);
                base[idx.b[i]].unk0 = f * r;
                base[idx.b[i]].unk2 = f;
                v = (s16)(f * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            case 1:
                r = s / c;
                f = 42.0f / (r + 1.0f);
                base[idx.b[i]].unk2 = (base[idx.b[i]].unk0 = f) - 42;
                v = (s16)(f * r * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            case 2:
                r = s / c;
                f = 42.0f / (r + 1.0f);
                base[idx.b[i]].unk0 = (s16)f - 42;
                base[idx.b[i]].unk2 = (s16)(f * r) - 42;
                v = (s16)(f * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            case 3:
                r = s / c;
                f = 42.0f / (r + 1.0f) * r;
                t = f;
                base[idx.b[i]].unk0 = (s16)t - 42;
                base[idx.b[i]].unk2 = t;
                v = (s16)(f * 32.0f / 42.0f * 64.0f);
                base[idx.b[i]].unk8 = v;
                base[idx.b[i]].unkA = v;
                break;
            }
            ang -= 0x800;
        }
        i++;
    } while (i != 4);
}
#undef D_8001EAD0
#undef gHudGaugeDialVtx0
#undef gHudGaugeDialVtx1
#undef D_80181A94
#undef D_80181A98
#undef mathCosTbl13


struct dobjArraySetVisible_Obj {
    u8 pad0[0x22];
    u8 unk22;
};

void dobjArraySetVisible(struct dobjArraySetVisible_Obj **arg0, u8 arg1, u8 arg2, u8 arg3) {
    s8 var_v0;

    for (var_v0 = arg1; var_v0 < arg1 + arg2; var_v0++) {
        arg0[var_v0]->unk22 = arg3;
    }
}


typedef struct dobjListSetVisible_Node {
    u8 pad0[0x10];
    struct dobjListSetVisible_Node *unk10;
    u8 pad1[0xE];
    u8 unk22;
} dobjListSetVisible_Node;

void dobjListSetVisible(dobjListSetVisible_Node *arg0, s8 arg1) {
    s8 var_v0;

    var_v0 = arg1;
    if (arg0 != NULL) {
        do {
            arg0->unk22 = var_v0;
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
}


struct dobjListFadeOut_Obj {
    u8 pad0[0xB];
    u8 unkB;
};

struct dobjListFadeOut_Struct {
    u8 pad0[0x10];
    struct dobjListFadeOut_Struct *unk10;
    u8 pad1[0x1C];
    struct dobjListFadeOut_Obj *unk30;
};

extern void dobjDestroy();

void dobjListFadeOut(struct dobjListFadeOut_Struct *arg0) {
    u8 sp1F;

    arg0->unk30->unkB = arg0->unk30->unkB - 0x14;
    sp1F = arg0->unk30->unkB;
    if (arg0->unk10 != NULL) {
        dobjListFadeOut(arg0->unk10);
    }
    if ((s32) sp1F < 0x14) {
        dobjDestroy(arg0);
    }
}


struct dobjListDestroy_Node {
    u8 pad0[0x10];
    struct dobjListDestroy_Node *unk10;
};

void dobjListDestroy(struct dobjListDestroy_Node *arg0) {
    if (arg0 != NULL) {
        do {
            dobjDestroy(arg0);
            arg0 = arg0->unk10;
        } while (arg0 != NULL);
    }
}



typedef struct gobjDestroyDobjs_Arg0 {
    u8 pad0[0x24];
    s32 unk24;
} gobjDestroyDobjs_Arg0;
s32 gobjDestroyDobjs(gobjDestroyDobjs_Arg0 *arg0) {
    s32 temp_a1;

    temp_a1 = arg0->unk24;
    if (temp_a1 != 0) {
        dobjListDestroy(temp_a1);
        return 1;
    }
    return 0;
}


struct dobjSetRGBA_Obj {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};

struct dobjSetRGBA_Struct {
    u8 pad0[0x2C];
    struct dobjSetRGBA_Obj *unk2C;
    struct dobjSetRGBA_Obj *unk30;
};

void dobjSetRGBA(struct dobjSetRGBA_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    struct dobjSetRGBA_Obj *temp_v0;

    temp_v0 = arg0->unk2C;
    if (temp_v0 != NULL) {
        temp_v0->unk48 = arg1;
        arg0->unk2C->unk49 = arg2;
        arg0->unk2C->unk4A = arg3;
        arg0->unk2C->unk4B = arg4;
        return;
    }
    arg0->unk30->unk48 = arg1;
    arg0->unk30->unk49 = arg2;
    arg0->unk30->unk4A = arg3;
    arg0->unk30->unk4B = arg4;
}


typedef struct dobjSetRGBA2_Obj {
    u8 pad0[0x4C];
    u8 unk4C;
    u8 unk4D;
    u8 unk4E;
    u8 unk4F;
} dobjSetRGBA2_Obj;

typedef struct dobjSetRGBA2_Struct {
    u8 pad0[0x2C];
    dobjSetRGBA2_Obj *unk2C;
    dobjSetRGBA2_Obj *unk30;
} dobjSetRGBA2_Struct;

void dobjSetRGBA2(dobjSetRGBA2_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    if (arg0->unk2C != NULL) {
        arg0->unk2C->unk4C = arg1;
        arg0->unk2C->unk4D = arg2;
        arg0->unk2C->unk4E = arg3;
        arg0->unk2C->unk4F = arg4;
        return;
    }
    arg0->unk30->unk4C = arg1;
    arg0->unk30->unk4D = arg2;
    arg0->unk30->unk4E = arg3;
    arg0->unk30->unk4F = arg4;
}


typedef struct gobjDebugCountDobjs_StructNode {
    u8 pad[0x10];
    struct gobjDebugCountDobjs_StructNode *unk10;
} gobjDebugCountDobjs_StructNode;

typedef struct gobjDebugCountDobjs_StructArg {
    u8 pad[0x24];
    gobjDebugCountDobjs_StructNode *unk24;
} gobjDebugCountDobjs_StructArg;

extern u16 D_80089474[];

void gobjDebugCountDobjs(gobjDebugCountDobjs_StructArg *arg0) {
    gobjDebugCountDobjs_StructNode *var_v0;
    u8 var_v1;

    var_v0 = arg0->unk24;
    var_v1 = 0;
    if ((D_80089474[1] & 0x10) && (var_v0 != NULL)) {
        do {
            var_v0 = var_v0->unk10;
            var_v1++;
        } while (var_v0 != NULL);
    }
}

#define dobjSetRGBA_Obj dobjSetRGBA_Obj__gobjSetDobjsRGBA
#define dobjSetRGBA_Struct dobjSetRGBA_Struct__gobjSetDobjsRGBA
struct dobjSetRGBA_Obj {
    u8 pad0[0x48];
    u8 unk48;
    u8 unk49;
    u8 unk4A;
    u8 unk4B;
};
struct dobjSetRGBA_Struct {
    u8 pad0[0x2C];
    struct dobjSetRGBA_Obj *unk2C;
    struct dobjSetRGBA_Obj *unk30;
};

struct gobjSetDobjsRGBA_StructNode {
    u8 pad[0x10];
    struct gobjSetDobjsRGBA_StructNode *next;
};

struct gobjSetDobjsRGBA_StructArg {
    u8 pad[0x24];
    struct gobjSetDobjsRGBA_StructNode *head;
};

void gobjSetDobjsRGBA(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    struct gobjSetDobjsRGBA_StructNode *node;

    node = ((struct gobjSetDobjsRGBA_StructArg *)arg0)->head;
    while (node != NULL) {
        dobjSetRGBA((struct dobjSetRGBA_Struct *)node, arg1, arg2, arg3, arg4);
        node = node->next;
    }
}
#undef dobjSetRGBA_Obj
#undef dobjSetRGBA_Struct

extern s32 gDobjSavedFlags[];

struct gobjSaveDobjFlags_Struct0;
struct gobjSaveDobjFlags_Struct1;
struct gobjSaveDobjFlags_Struct2;
struct gobjSaveDobjFlags_Struct3;

struct gobjSaveDobjFlags_Struct0 {
    u8 pad0[0x24];
    struct gobjSaveDobjFlags_Struct1 *unk24;
    u8 pad1[0x34];
    struct gobjSaveDobjFlags_Struct3 *unk5C;
};

struct gobjSaveDobjFlags_Struct3 {
    u8 pad0[0x4];
    s32 *unk4;
};

struct gobjSaveDobjFlags_Struct1 {
    u8 pad0[0x10];
    struct gobjSaveDobjFlags_Struct1 *unk10;
    u8 pad1[0x18];
    struct gobjSaveDobjFlags_Struct2 *unk2C;
};

struct gobjSaveDobjFlags_Struct2 {
    u8 pad0[0x24];
    s32 unk24;
};

void gobjSaveDobjFlags(struct gobjSaveDobjFlags_Struct0 *arg0) {
    struct gobjSaveDobjFlags_Struct3 *var_v0;
    s32 *var_v1;
    u8 var_a2;
    struct gobjSaveDobjFlags_Struct1 *var_a1;

    var_v0 = arg0->unk5C;
    var_v1 = var_v0->unk4;
    var_a1 = arg0->unk24;
    var_a2 = 0;
    if (var_a1 != NULL) {
        do {
            if (var_v1[var_a2] >= 0) {
                gDobjSavedFlags[var_a2] = var_a1->unk2C->unk24;
            }
            var_a1 = var_a1->unk10;
            var_a2++;
        } while (var_a1 != NULL);
    }
}


struct gobjRestoreDobjDls_Sub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[0x08];
    s32 unk30;
};

struct gobjRestoreDobjDls_Obj {
    u8 pad0[0x10];
    struct gobjRestoreDobjDls_Obj *unk10;
    u8 pad1[0x18];
    struct gobjRestoreDobjDls_Sub *unk2C;
};

struct gobjRestoreDobjDls_Flags {
    s32 pad0;
    s32 *unk4;
};

struct gobjRestoreDobjDls_Top {
    u8 pad0[0x24];
    struct gobjRestoreDobjDls_Obj *unk24;
    u8 pad1[0x34];
    struct gobjRestoreDobjDls_Flags *unk5C;
};

s32 dobjFlagsToDisplayList(void *);                          /* extern */
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__decl831
extern void gobjSetDobjsRGBA(void *, u8, u8, u8, u8);

#undef gobjSetDobjsRGBA
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__gobjRestoreDobjDls
void gobjSetDobjsRGBA(void *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4);


struct gobjRestoreDobjDls_StructSub {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[8];
    s32 unk30;
};
struct gobjRestoreDobjDls_StructObj {
    u8 pad0[0x10];
    struct gobjRestoreDobjDls_StructObj *next;
    u8 pad1[0x18];
    struct gobjRestoreDobjDls_StructSub *sub;
};
struct gobjRestoreDobjDls_StructFlags {
    u8 pad[4];
    s32 *values;
};
struct gobjRestoreDobjDls_StructTop {
    u8 pad0[0x24];
    struct gobjRestoreDobjDls_StructObj *first;
    u8 pad1[0x34];
    struct gobjRestoreDobjDls_StructFlags *flags;
};

void gobjRestoreDobjDls(struct gobjRestoreDobjDls_StructTop *arg0)
{
    struct gobjRestoreDobjDls_StructObj *obj;
    struct gobjRestoreDobjDls_StructFlags *flags;
    s32 *values;
    u8 index;

    obj = arg0->first;
    index = 0;
    flags = arg0->flags;
    values = flags->values;
    if (obj != NULL) {
        do {
            if (values[index] >= 0) {
                obj->sub->unk24 = gDobjSavedFlags[index];
                if (1 == index) {
                    obj->sub->unk30 = dobjFlagsToDisplayList(obj) | 0x40000000;
                } else {
                    obj->sub->unk30 = dobjFlagsToDisplayList(obj);
                }
            }
            obj = obj->next;
            index++;
        } while (obj != NULL);
    }
    gobjSetDobjsRGBA(arg0, 0xFF, 0xFF, 0xFF, 0xFF);
}
#undef gobjSetDobjsRGBA
#define gobjSetDobjsRGBA gobjSetDobjsRGBA__decl831


struct gobjOverrideDobjDls_Inner {
    u8 pad0[0x24];
    s32 unk24;
    u8 pad1[8];
    s32 unk30;
};

struct gobjOverrideDobjDls_Node {
    u8 pad0[0x10];
    struct gobjOverrideDobjDls_Node *unk10;
    u8 pad1[0x18];
    struct gobjOverrideDobjDls_Inner *unk2C;
};

struct gobjOverrideDobjDls_Table {
    u8 pad0[4];
    s32 *unk4;
};

struct gobjOverrideDobjDls_Arg0 {
    u8 pad0[0x24];
    struct gobjOverrideDobjDls_Node *unk24;
    u8 pad1[0x34];
    struct gobjOverrideDobjDls_Table *unk5C;
};

void gobjOverrideDobjDls(struct gobjOverrideDobjDls_Arg0 *arg0, s32 arg1)
{
  struct gobjOverrideDobjDls_Node *var_a2;
  struct gobjOverrideDobjDls_Table *temp_v0;
  s32 *temp_v1;
  u32 var_a3;
  temp_v0 = arg0->unk5C;
  temp_v1 = temp_v0->unk4;
  var_a2 = arg0->unk24;
  var_a3 = 0;
  if (var_a2 != 0)
  {
    do
    {
      if (temp_v1[var_a3] >= 0)
      {
        var_a2->unk2C->unk24 |= 0x100;
        var_a2->unk2C->unk30 = arg1;
      }
      var_a2 = var_a2->unk10;
      var_a3 = (var_a3 + 1) & 0xFF;
    }
    while (var_a2 != 0);
  }
}



s32 gameIsBattleMode(void) {
    if ((D_801BBC1C == 0xA) || (D_801BBC1C == 0xB)) {
        return 1;
    }
    return 0;
}

#define func_8002FC20 func_8002FC20__plVecNormalize
extern f32 func_8002FC20(f32);


s32 plVecNormalize(Vec3f *arg0) {
    f32 v;

    v = arg0->x * arg0->x + arg0->y * arg0->y + arg0->z * arg0->z;
    if (v != 0.0f && v != 1.0f) {
        if (v < 0.0 && func_8002FC20(v) == 0.0) {
        } else {
            v = 1.0f / func_8002FC20(v);
        }
        arg0->x *= v;
        arg0->y *= v;
        arg0->z *= v;
    }
    if (v == 0.0f) {
        return 0;
    }
    return 1;
}
#undef func_8002FC20

#define func_8002FC20 func_8002FC20__plVecDist

extern f32 func_8002FC20(f32);
f32 plVecDist(Vec3f *a, Vec3f *b) {
    f32 dx = a->x - b->x;
    f32 dy = a->y - b->y;
    f32 dz = a->z - b->z;
    f32 s;
    s = dx * dx;
    s += dy * dy;
    s += dz * dz;
    return func_8002FC20(s);
}
#undef func_8002FC20


/* GGA: plVecAdd */
void plVecAdd(f32 *arg0, f32 *arg1, f32 *arg2) {
    arg2[0] = arg1[0] + arg0[0];
    arg2[1] = arg1[1] + arg0[1];
    arg2[2] = arg1[2] + arg0[2];
}


#define plVecNormalize plVecNormalize__decl1134
s32 plVecNormalize(void *);

void plVecSetLength(void *arg0, f32 arg1) {
    plVecNormalize(arg0);
    ((f32 *) arg0)[0] = ((f32 *) arg0)[0] * arg1;
    ((f32 *) arg0)[1] = ((f32 *) arg0)[1] * arg1;
    ((f32 *) arg0)[2] = ((f32 *) arg0)[2] * arg1;
}
#undef plVecNormalize


typedef struct plVecScale_Struct {
    f32 unk0;
    f32 unk4;
    f32 unk8;
} plVecScale_Struct;

void plVecScale(plVecScale_Struct *arg0, f32 arg1) {
    arg0->unk0 = arg0->unk0 * arg1;
    arg0->unk4 = arg0->unk4 * arg1;
    arg0->unk8 = arg0->unk8 * arg1;
}



void plAssert(s32 arg0, s32 arg1, s32 arg2)
{
  u32 var_v0;
  if (arg0 == 0)
  {
    var_v0 = 0;
    do
    {
      var_v0 += 1;

    }
    while (var_v0 != 3);
    while (1)
    {
      var_v0 = var_v0 + 1;
    }

  }
}


extern u8 gRoomLightsDl[];
extern u32 gLightDls[];

struct gobjSetDobjLights_Inner {
    u8 pad0[0x34];
    u32 unk34;
};

struct gobjSetDobjLights_Node {
    u8 pad0[0x10];
    struct gobjSetDobjLights_Node *unk10;
    u8 pad1[0x18];
    struct gobjSetDobjLights_Inner *unk2C;
};

struct gobjSetDobjLights_Owner {
    u8 pad0[0x24];
    struct gobjSetDobjLights_Node *unk24;
};

s32 gobjSetDobjLights(struct gobjSetDobjLights_Owner *arg0, u8 arg1, u8 arg2, u8 arg3) {
    struct gobjSetDobjLights_Node *var_v1;
    u8 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v1 = arg0->unk24;
        if (var_v1 != NULL) {
            do {
                if (var_v0 == arg2) {
                    var_v1->unk2C->unk34 = gLightDls[arg1] | 0x40000000;
                }
                if (var_v0 == arg3) {
                    var_v1->unk2C->unk34 = (u32) gRoomLightsDl | 0x40000000;
                }
                var_v1 = var_v1->unk10;
                var_v0++;
            } while (var_v1 != NULL);
        }
        return 1;
    }
    return 0;
}


typedef struct gobjSetModelLights_Inner {
    u8 pad0[0xC];
    u16 unkC;
} gobjSetModelLights_Inner;

typedef struct gobjSetModelLights_Struct {
    u8 pad0[0x5C];
    gobjSetModelLights_Inner *unk5C;
} gobjSetModelLights_Struct;

s32 gobjSetModelLights(gobjSetModelLights_Struct *arg0, u8 arg1) {
    gobjSetModelLights_Inner *inner;

    if (arg0 != NULL) {
        inner = arg0->unk5C;
        if (gobjSetDobjLights((struct gobjSetDobjLights_Owner *) arg0, arg1, 0, (inner->unkC - 1) & 0xFF) != 0) {
            return 1;
        }
    }
    return 0;
}



struct gobjResetDobjLights_Obj { u8 pad[0x34]; u32 unk34; };
struct gobjResetDobjLights_Node {
    u8 pad0[0x10];
    struct gobjResetDobjLights_Node *unk10;
    u8 pad1[0x18];
    struct gobjResetDobjLights_Obj *unk2C;
};
struct gobjResetDobjLights_Struct { u8 pad[0x24]; struct gobjResetDobjLights_Node *unk24; };

s32 gobjResetDobjLights(struct gobjResetDobjLights_Struct *arg0, u8 arg1, u8 arg2)
{
    u8 i = 0;
    struct gobjResetDobjLights_Node *n;
    if (arg0 != NULL) {
        n = arg0->unk24;
        if (n != NULL) {
            do {
                if (i == arg1) n->unk2C->unk34 = (u32)gRoomLightsDl | 0x40000000;
                if (i == arg2) {
                    n->unk2C->unk34 = (u32)gRoomLightsDl | 0x40000000;
                }
                n = n->unk10;
                i++;
            } while (n != NULL);
        }
        return 1;
    }
    return 0;
}


struct gobjClearDobjLights_Sub {
    u8 pad0[0x34];
    s32 unk34;
};

struct gobjClearDobjLights_Node {
    u8 pad0[0x10];
    struct gobjClearDobjLights_Node *unk10;
    u8 pad1[0x18];
    struct gobjClearDobjLights_Sub *unk2C;
};

struct gobjClearDobjLights_Arg {
    u8 pad0[0x24];
    struct gobjClearDobjLights_Node *unk24;
};

s32 gobjClearDobjLights(struct gobjClearDobjLights_Arg *arg0) {
    struct gobjClearDobjLights_Node *var_v0;

    if (arg0 != NULL) {
        var_v0 = arg0->unk24;
        if (var_v0 != NULL) {
            do {
                var_v0->unk2C->unk34 = 0;
                var_v0 = var_v0->unk10;
            } while (var_v0 != NULL);
        }
        return 1;
    }
    return 0;
}


struct lightObjCreate_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};

struct lightObjCreate_Obj {
    u8 pad[0x10];
    s32 unk10;
    u8 pad2[0x7C];
    s32 unk90;
};

void *objCreate(s32, struct lightObjCreate_Struct, s32);
extern struct lightObjCreate_Struct gLightObjDesc;
extern s32 D_801BBC2C;

s32 lightObjCreate(s32 arg0) {
    struct lightObjCreate_Obj *temp_v0;

    temp_v0 = objCreate(D_801BBC2C, gLightObjDesc, 3);
    if (temp_v0 != NULL) {
        temp_v0->unk90 = arg0;
        temp_v0->unk10 = 1;
        return 1;
    }
    return 0;
}


void gobjDestroy(s32 arg0);
s32 gobjFind(s32 arg0);

s32 lightObjDestroy(void) {
    s32 temp_v0;

    temp_v0 = gobjFind(1);
    if (temp_v0 != 0) {
        gobjDestroy(temp_v0);
        return 1;
    }
    return 0;
}


extern u8 gLights[];




void lightSetAmbient(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (&arg0 == NULL) {
        arg0 = 0;
    }
    if (&arg1 == NULL) {
        arg1 = 0;
    }
    if (&arg2 == NULL) {
        arg2 = 0;
    }
    if (&arg3 == NULL) {
        arg3 = 0;
    }
    arg0 = arg0 & 0xFF;
    (gLights + arg0 * 24)[4] = arg1;
    (gLights + arg0 * 24)[0] = arg1;
    (gLights + arg0 * 24)[5] = arg2;
    (gLights + arg0 * 24)[1] = arg2;
    (gLights + arg0 * 24)[6] = arg3;
    (gLights + arg0 * 24)[2] = arg3;
}




typedef struct lightSetColor_Struct {
    u8 pad0[8];
    u8 a8;
    u8 a9;
    u8 aA;
    u8 pad1;
    u8 aC;
    u8 aD;
    u8 aE;
    u8 pad2[9];
} lightSetColor_Struct;

void lightSetColor(u8 arg0, u8 arg1, u8 arg2, u8 arg3) {
    lightSetColor_Struct *entry;

    entry = (lightSetColor_Struct *)(arg0 * 0x18 + gLights);
    entry->aC = arg1;
    entry->a8 = arg1;
    entry->aD = arg2;
    entry->a9 = arg2;
    entry->aE = arg3;
    entry->aA = arg3;
}


void lightAddAmbient(u8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    u8 *p;

    p = gLights + arg0 * 0x18;
    p[0] = p[4] += arg1;
    p[1] = p[5] += arg2;
    p[2] = p[6] += arg3;
}


void lightAddColor(u8 arg0, s8 arg1, s8 arg2, s8 arg3) {
    u8 *temp_v0;

    temp_v0 = gLights + arg0 * 0x18;
    temp_v0[0x8] = (temp_v0[0xC] += arg1);
    temp_v0[0x9] = (temp_v0[0xD] += arg2);
    temp_v0[0xA] = (temp_v0[0xE] += arg3);
}



struct lightSetDir_Struct {
    u8 pad0[0x10];
    s8 unk10;
    s8 unk11;
    s8 unk12;
};

void lightSetDir(s32 arg0, s8 arg1, s8 arg2, s8 arg3) {
    struct lightSetDir_Struct *temp_v0;

    if (&arg0 == NULL) {
        arg0 = 0;
    }
    if (&arg1 == NULL) {
        arg1 = 0;
    }
    if (&arg2 == NULL) {
        arg2 = 0;
    }
    if (&arg3 == NULL) {
        arg3 = 0;
    }
    arg0 = arg0 & 0xFF;
    temp_v0 = (struct lightSetDir_Struct *) (gLights + arg0 * 24);
    temp_v0->unk10 = arg1;
    temp_v0->unk11 = arg2;
    temp_v0->unk12 = arg3;
}


extern void gobjSetMidProc(void *a0, void *a1);
#define dobjCreate dobjCreate__decl1023
extern void *dobjCreate(s32, void *);
#define gobjCollectDobjs gobjCollectDobjs__decl1024
extern s32 gobjCollectDobjs(void *);
extern u8 gSdataModelDobjDesc[];
extern u8 D_801815F0[];
extern void lightObjIdle(s32 arg0, s32 arg1);

struct lightObjInit_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

struct lightObjInit_Arg0 {
    u8 pad0[0x90];
    s32 unk90;
};

struct lightObjInit_Node {
    u8 pad0[0x30];
    void *unk30;
};

struct lightObjInit_Arg1 {
    struct lightObjInit_Node *unk0;
    struct lightObjInit_Node *unk4;
};

void lightObjInit(struct lightObjInit_Arg0 *arg0, struct lightObjInit_Arg1 *arg1) {
    struct lightObjInit_Struct sp20;

    sp20 = *(struct lightObjInit_Struct *) gSdataModelDobjDesc;
    sp20.unk4 = arg0->unk90 + 1;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    ((struct lightObjInit_Node *) arg1->unk0->unk30)->unk30 = D_801815F0;
    sp20.unk4 = arg0->unk90 - 1;
    dobjCreate(arg0, &sp20);
    gobjCollectDobjs(arg0);
    ((struct lightObjInit_Node *) arg1->unk4->unk30)->unk30 = gRoomLightsDl;
    gobjSetMidProc(arg0, (void *) lightObjIdle);
#undef dobjCreate
}
#undef gobjCollectDobjs


void lightObjIdle(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

/* Readonly constants retained after the last ASM donor became C. */

/* Readonly diagnostics, formerly D_8018F840.s. */
const u8 D_8018F840[0x150] =
    "Error unknown dkind !! %d\n\000\000"
    "Error unknown dkind !! %d\n\000\000"
    "error flag %d\n\000\000"
    "SdResetPinch() called !!!\n\000\000"
    "<<< Pinch Sound Set >>> \n\000\000\000"
    "PrintModelIdlistPointer()\n\000\000"
    "Dobj priority is %x\n\000\000\000\000"
    "Example \n\000\000\000"
    "fog1_init_dl[] %x  fog1_init_black_dl[] %x\n\000"
    "Idlist[%d] address is %x\000\000\000\000"
    " and after is %x\n\000\000\000"
    "TRANS DAME\n \000\000\000\000"
    "Battle Assert: file=%s, line=%d\n\000\000\000";

/* Readonly objects, formerly frozen rodata_801451C0. */
const f32 D_8018F990[1] = { 0.6499999761581421f };
/* hh-owned-pool hudGaugeCreateDial 8018F994 8018F99C */
