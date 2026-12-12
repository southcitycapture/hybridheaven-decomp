#include "common.h"

#define D_80172570 D_80172570__hudHpPopupDigit
#define gSpriteDobjDesc gSpriteDobjDesc__hudHpPopupDigit
#define dobjCreateCount dobjCreateCount__hudHpPopupDigit


typedef struct hudHpPopupDigit_Struct {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 r2, g2, b2, a2;
    u16 flags;
    s16 unk12;
    u8 pad14[4];
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u8 pad20[8];
    s16 unk28, unk2A, unk2C, unk2E, unk30, unk32;
} hudHpPopupDigit_Struct;
typedef struct hudHpPopupDigit_StructData {
    u16 *unk0;
    s32 *unk4;
} hudHpPopupDigit_StructData;
typedef struct hudHpPopupDigit_StructDesc {
    u8 pad[12];
    hudHpPopupDigit_Struct *unkC;
} hudHpPopupDigit_StructDesc;
extern hudHpPopupDigit_StructData *D_80172570;
extern hudHpPopupDigit_StructDesc gSpriteDobjDesc;
extern s32 dobjCreateCount(void *, hudHpPopupDigit_StructDesc *, s8 *);

#undef D_80172570
#undef gSpriteDobjDesc
#undef dobjCreateCount
#define D_80172570 D_80172570__hudHpPopupDigit_e9f301c7
#define gSpriteDobjDesc gSpriteDobjDesc__hudHpPopupDigit_e9f301c7
#define dobjCreateCount dobjCreateCount__hudHpPopupDigit_e9f301c7
#define hudHpPopupDigit_Struct hudHpPopupDigit_Struct__hudHpPopupDigit_e9f301c7
#define hudHpPopupDigit_StructData hudHpPopupDigit_StructData__hudHpPopupDigit_e9f301c7
#define hudHpPopupDigit_StructDesc hudHpPopupDigit_StructDesc__hudHpPopupDigit_e9f301c7



typedef struct hudHpPopupDigit_Struct {
    s16 x, y, w, h;
    u8 r, g, b, a;
    u8 r2, g2, b2, a2;
    u16 flags;
    s16 unk12;
    u8 pad14[4];
    u16 unk18;
    u8 pad1A[2];
    s32 unk1C;
    u8 pad20[8];
    s16 unk28, unk2A, unk2C, unk2E, unk30, unk32;
    u8 pad34[8];
} hudHpPopupDigit_Struct;
typedef struct hudHpPopupDigit_StructData {
    u16 *unk0;
    s32 *unk4;
} hudHpPopupDigit_StructData;
typedef struct hudHpPopupDigit_StructDesc {
    u8 pad[12];
    hudHpPopupDigit_Struct *unkC;
} hudHpPopupDigit_StructDesc;
extern hudHpPopupDigit_StructData *D_80172570;
extern hudHpPopupDigit_StructDesc gSpriteDobjDesc;
extern s32 dobjCreateCount(void *, hudHpPopupDigit_StructDesc *, s8 *);

s32 hudHpPopupDigit(arg0, arg1, arg2, arg3, arg4, arg5, arg6)
    void *arg0;
    u8 arg1;
    s16 arg2;
    s16 arg3;
    s32 arg4;
    s8 *arg5;
    volatile u8 arg6;
{
    hudHpPopupDigit_Struct sp24;
    hudHpPopupDigit_StructData **dataRef = &D_80172570;

    sp24.x = arg2;
    sp24.y = arg3;
    sp24.unk30 = sp24.w = 12;
    sp24.unk32 = sp24.h = 16;
    if (arg6 == 0) {
        sp24.r = 255;
        sp24.g = 48;
        sp24.b = 0;
        sp24.a = 255;
    } else {
        s32 m = arg6;
        if (m == 1) {
            sp24.r = 0;
            sp24.g = 255;
            sp24.b = 48;
            sp24.a = 255;
        } else if (m == 3) {
            sp24.r = 255, sp24.g = 48;
            sp24.b = 0;
            sp24.a = 255;
        } else {
            sp24.r = 255;
            sp24.g = 144;
            sp24.b = 0;
            sp24.a = 255;
        }
    }
    sp24.b2 = sp24.g2 = sp24.r2 = 0;
    sp24.a2 = 255;
    sp24.flags = ((u16)arg4 & (u16)~0x46) | 0x46;
    sp24.unk12 = 0;
    sp24.unk18 = *(*dataRef)->unk0;
    sp24.unk1C = *(*dataRef)->unk4;
    sp24.unk28 = 128;
    sp24.unk2A = 16;
    sp24.unk2E = arg1 * 12;
    sp24.unk2C = 0;
    gSpriteDobjDesc.unkC = &sp24;
    return dobjCreateCount(arg0, &gSpriteDobjDesc, arg5);
}
#undef D_80172570
#undef gSpriteDobjDesc
#undef dobjCreateCount
#undef hudHpPopupDigit_Struct
#undef hudHpPopupDigit_StructData
#undef hudHpPopupDigit_StructDesc
#define D_80172570 D_80172570__hudHpPopupDigit
#define gSpriteDobjDesc gSpriteDobjDesc__hudHpPopupDigit
#define dobjCreateCount dobjCreateCount__hudHpPopupDigit
#undef D_80172570
#undef gSpriteDobjDesc
#undef dobjCreateCount

#define gobjCollectDobjs gobjCollectDobjs__hudHpPopupDigits
#define hudHpPopupDigit hudHpPopupDigit__hudHpPopupDigits

typedef struct hudHpPopupDigits_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0xAB - 0x91];
    u8 unkAB;
} hudHpPopupDigits_Struct;
extern s8 gobjCollectDobjs(void *);
extern s32 hudHpPopupDigit(void *, u8, s16, s16, s32, s8 *, u8);

void hudHpPopupDigits(arg0, arg1, arg2, arg3, arg4)
    hudHpPopupDigits_Struct *arg0;
    s16 arg1;
    s16 arg2;
    s16 arg3;
    u8 arg4;
{
    s8 sp37;
    u8 var_t0;

    sp37 = 0;
    var_t0 = 0;
    arg0->unk90 = 0;
    if (arg1 >= 1000) {
        hudHpPopupDigit(arg0, arg1 / 1000, arg2 - 0x24, arg3, 0x20, &sp37, arg4);
        arg1 -= (arg1 / 1000) * 1000;
        if (arg1 < 0) {
            arg1 = 0;
        }
        var_t0 = 1;
        arg0->unk90++;
    }
    if ((arg1 >= 100) || (var_t0 != 0)) {
        hudHpPopupDigit(arg0, arg1 / 100, arg2 - 0x18, arg3, 0x20, &sp37, arg4);
        var_t0 = 1;
        arg1 -= (arg1 / 100) * 100;
        if (arg1 < 0) {
            arg1 = 0;
        }
        arg0->unk90++;
    }
    if ((arg1 >= 10) || (var_t0 != 0)) {
        hudHpPopupDigit(arg0, arg1 / 10, arg2 - 0xC, arg3, 0x20, &sp37, arg4);
        arg1 -= (arg1 / 10) * 10;
        if (arg1 < 0) {
            arg1 = 0;
        }
        arg0->unk90++;
    }
    hudHpPopupDigit(arg0, arg1, arg2, arg3, 0x20, &sp37, arg4);
    arg0->unkAB = gobjCollectDobjs(arg0);
    arg0->unk90++;
}
#undef gobjCollectDobjs
#undef hudHpPopupDigit


extern void gobjSetMidProc(void *, void *);
extern void hudHpPopupDigits();
#define hudHpPopupFly hudHpPopupFly__decl150
extern s32 hudHpPopupFly;

typedef struct hudHpPopupInit_Struct {
    u8 pad0[0x94];
    s16 unk94;
    u8 unk96;
    u8 unk97;
    u8 unk98;
    u8 pad99[0xA4 - 0x99];
    s16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    s16 unkB0;
} hudHpPopupInit_Struct;

void hudHpPopupInit(hudHpPopupInit_Struct *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = arg0->unk98;
    arg0->unk98 = temp_v0 - 1;
    if (temp_v0 == 0) {
        if (arg0->unk96 == 0) {
            arg0->unkA4 = 0x78;
            arg0->unkA6 = 0x64;
        } else {
            arg0->unkA4 = 0xC8;
            arg0->unkA6 = 0x64;
        }
        hudHpPopupDigits(arg0, arg0->unk94, arg0->unkA4, arg0->unkA6, arg0->unk97);
        arg0->unkB0 = -0x14;
        gobjSetMidProc(arg0, &hudHpPopupFly);
    }
}
#undef hudHpPopupFly

/* Readonly diagnostics, formerly D_80219230.s. */
const u8 D_80219230[0x110] =
    "gover_set\n\000\000"
    "\245\273\241\274\245\326\244\265\244\354\244\306\244\244\244\353\273\340\313\264\262\363\277\364 %d:\245\341\245\342\245\352\241\274\306\342\244\316\273\340\313\264\262\363\277\364 %d:\271\347\267\327\244\316\273\340\313\264\262\363\277\364 %d\n\000\000"
    "\245\341\245\342\245\352\241\274\306\342\244\316\300\357\306\256\262\363\277\364 %d\n\000\000\000\000"
    "cnt %d\n\000"
    "gover_wait\n\000"
    "gover_main1\n\000\000\000\000"
    "gover_main2\n\000\000\000\000"
    "gover_main3\n\000\000\000\000"
    "gover_main4\n\000\000\000\000"
    "gover_main5\n\000\000\000\000"
    "gover_main7_wait\n\000\000\000"
    "gover_main7_wait\n\000\000\000"
    "gover_main8\n\000\000\000\000"
    "\000\000\000";

#define D_80219340 D_80219340__hudHpPopupFly
#define D_80219348 D_80219348__hudHpPopupFly
#define gobjDestroy gobjDestroy__hudHpPopupFly


typedef struct hudHpPopupFly_StructC {
    s16 unk0;
    s16 unk2;
    u8 pad4[0xB - 0x4];
    s8 unkB;
    u8 padC[0x34 - 0xC];
    f32 unk34;
    f32 unk38;
} hudHpPopupFly_StructC;

typedef struct hudHpPopupFly_StructB {
    u8 pad0[0x30];
    hudHpPopupFly_StructC *unk30;
} hudHpPopupFly_StructB;

typedef struct hudHpPopupFly_Struct {
    u8 pad0[0x90];
    u8 unk90;
    u8 pad91[0x96 - 0x91];
    u8 unk96;
    u8 unk97;
    u8 pad98[0xA4 - 0x98];
    s16 unkA4;
    s16 unkA6;
    u8 padA8[0xB0 - 0xA8];
    s16 unkB0;
} hudHpPopupFly_Struct;
extern void gobjDestroy();
extern f64 D_80219340;
extern f64 D_80219348;

void hudHpPopupFly(hudHpPopupFly_Struct *arg0, hudHpPopupFly_StructB **arg1) {
    f32 k;
    f32 f;
    s32 m;
    s32 t;
    u8 i;

    k = (arg0->unk97 != 3) ? (f32) D_80219340 : (f32) D_80219348;
    if (arg0->unk97 == 3) {
        m = 10;
    } else {
        m = 0;
    }
    if (arg0->unkB0 < 0) {
        arg0->unkB0++;
        return;
    }
    if (arg0->unkB0++ < 20) {
        for (i = 0; i < arg0->unk90; i++) {
            if (arg0->unk96 != 0) {
                arg1[i]->unk30->unk0 = arg0->unkB0 * 6 + arg0->unkA4 - (arg0->unk90 - i) * 12 + 12;
                arg1[i]->unk30->unk2 = (f32) arg0->unkB0 * (k * (f32) arg0->unkB0) / 2 + (f32) (arg0->unkA6 - m * arg0->unkB0);
            } else {
                arg1[i]->unk30->unk0 = arg0->unkA4 - (arg0->unk90 - i) * 12 - arg0->unkB0 * 6 + 12;
                t = arg0->unkB0;
                f = t;
                arg1[i]->unk30->unk2 = (f32) (arg0->unkA6 + m * t) - f * (k * f) / 2;
            }
            arg1[i]->unk30->unkB = 0xFF - arg0->unkB0 * 12;
            f = 1.0 - arg0->unkB0 * 0.04;
            arg1[i]->unk30->unk38 = f;
            arg1[i]->unk30->unk34 = f;
        }
    } else {
        gobjDestroy();
    }
}
#undef D_80219340
#undef D_80219348
#undef gobjDestroy

/* Readonly constants retained after the last ASM donor became C. */
static const f64 D_80219340__rodata[] = {1.2};
static const f64 D_80219348__rodata[] = {1.2};
/* The following 16 alignment bytes are supplied by the linker's pad subsegment. */
