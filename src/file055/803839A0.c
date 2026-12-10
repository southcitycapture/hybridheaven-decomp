#include "common.h"

extern void gobjSetMidProc(void *obj, void *fn);

extern void *dobjCreate(s32, void *);
extern u8 D_8038DCAC[];
extern void func_803839DC(s32 arg0, s32 arg1);

void func_803839A0(s32 arg0, s32 arg1) {
    dobjCreate(arg0, D_8038DCAC);
    gobjSetMidProc(arg0, func_803839DC);
}


void func_803839DC(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

extern u8 D_8038DBB0;
extern s32 D_8038DBB8;
extern u8 D_8038DBC0;
extern s32 D_8038DBC8;
extern s32 D_8038DBCC;
extern u8 D_8038DBD4;
extern void *D_8038DDC4;

typedef struct func_803839E8_StructB {
    s16 f0;
    u8 pad[0x26];
    u32 f28;
} func_803839E8_StructB;
typedef struct func_803839E8_StructA {
    u8 pad[0x28];
    s16 f28;
    u8 pad2[2];
    func_803839E8_StructB *f2C;
} func_803839E8_StructA;

extern s32 gobjCollectDobjs(void *);
extern s32 func_8001F430(s32);
extern void func_80020744(s32);
extern void osViSetSpecialFeatures(s32, void *);
extern u8 D_80164F30[];
void func_80383AD4(s32 arg0, s32 arg1);
void *func_80383E54(void *arg0, void *arg1);
extern s32 D_8038DBB4;
extern s32 D_8038DBC4;

void func_803839E8(s32 arg0, func_803839E8_StructA **arg1) {
    dobjCreate(arg0, D_80164F30);
    gobjCollectDobjs(arg0);
    D_8038DDC4 = (void *)func_8001F430(0x178);
    (*arg1)->f2C->f28 = (u32)D_8038DDC4 | 0x40000000;
    (*arg1)->f2C->f0 = 0;
    (*arg1)->f28 = 2;
    osViSetSpecialFeatures(6, arg1);
    func_80020744(1);
    D_8038DBB0 = 0;
    D_8038DBB4 = 0;
    D_8038DBB8 = 0;
    D_8038DBC0 = 0;
    D_8038DBC4 = 0;
    D_8038DBC8 = 0x14;
    D_8038DBCC = 0;
    D_8038DBD4 = 0;
    func_80383E54(0, D_8038DDC4);
    gobjSetMidProc((void *)arg0, func_80383AD4);
}


extern void gobjReplace(s32, void *);
extern void gameSetFrameInterval(s32);
extern void func_80383BCC(void);
extern void func_80383D08(void);
extern u8 D_80089474[];
extern u8 D_80164E30[];

void func_80383AD4(s32 arg0, s32 arg1) {
    u16 buttons;

    buttons = 0;
    if (D_8038DBC8 == 0) {
        buttons = *(u16 *)(D_80089474 + 4);
    } else {
        D_8038DBC8 -= 1;
    }
    if (buttons & 0x1000) {
        if (D_8038DBB8 < 3) {
            D_8038DBB8 = 3;
            D_8038DBCC = 2;
        } else if (D_8038DBCC == 1) {
            D_8038DBCC = 2;
        } else if (D_8038DBCC == 2) {
            D_8038DBCC = 3;
        }
    }
    func_80383BCC();
    func_80383D08();
    func_80383E54(NULL, D_8038DDC4);
    if (D_8038DBB0 != 0) {
        gameSetFrameInterval(2);
        gobjReplace(arg0, D_80164E30);
    }
}

#define D_8038DBBC D_8038DBBC__func_80383BCC
#define D_8038DBD8 D_8038DBD8__func_80383BCC
extern s32 D_8038DBBC;
extern s32 D_8038DBD8;


#undef D_8038DBBC
#undef D_8038DBD8
#define D_8038DBBC D_8038DBBC__func_80383BCC_2ece3390
#define D_8038DBD8 D_8038DBD8__func_80383BCC_2ece3390
extern s32 D_8038DBBC;
extern s32 D_8038DBD8;


void func_80383BCC(void) {

    switch (D_8038DBB8) {
    case 0:
        D_8038DBBC = 1;
        D_8038DBC0 += 0xC;
        if (D_8038DBC0 >= 0xF1) {
            D_8038DBC0 = 0xFF;
            D_8038DBB8++;
        }
        D_8038DBB4 = 0;
        break;
    case 1:
        D_8038DBBC = 1;
        D_8038DBB4 += 1;
        D_8038DBC0 = 0xFF;
        D_8038DBD8 = 1;
        if (D_8038DBB4 >= 0xA9) {
            D_8038DBB8++;
            D_8038DBB4 = 0;
        }
        break;
    case 2:
        D_8038DBBC = 1;
        D_8038DBB4 += 1;
        D_8038DBC0 -= 9;
        if (D_8038DBC0 < 0xA) {
            D_8038DBC0 = 0;
            D_8038DBB8++;
            D_8038DBCC = 1;
        }
        break;
    case 3:
        D_8038DBBC = 0;
        break;
    default:
        D_8038DBBC = 0;
        break;
    }
}
#undef D_8038DBBC
#undef D_8038DBD8
#define D_8038DBBC D_8038DBBC__func_80383BCC
#define D_8038DBD8 D_8038DBD8__func_80383BCC
#undef D_8038DBBC
#undef D_8038DBD8

#define D_8038DBD0 D_8038DBD0__func_80383D08
#define D_8038DBD8 D_8038DBD8__func_80383D08
extern s32 D_8038DBD0;
extern s32 D_8038DBD8;


void func_80383D08(void) {
    switch (D_8038DBCC) {
    case 0:
        D_8038DBD0 = 0;
        return;
    case 1:
        D_8038DBD0 = 1;
        D_8038DBD4 += 3;
        if (D_8038DBD4 >= 0xF1) {
            D_8038DBD4 = 0xFF;
            D_8038DBCC += 1;
        }
        D_8038DBC4 = 0;
        return;
    case 2:
        D_8038DBD0 = 1;
        D_8038DBD4 = 0xFF;
        D_8038DBC4 += 1;
        D_8038DBD8 = 0;
        if (D_8038DBC4 >= 0x61) {
            D_8038DBCC += 1;
            return;
        }
    default:
        return;
    case 3:
        D_8038DBD0 = 1;
        D_8038DBD4 -= 0xC;
        if (D_8038DBD4 < 0xA) {
            D_8038DBD4 = 0;
            D_8038DBCC += 1;
        }
        D_8038DBC4 = 0;
        return;
    case 4:
        D_8038DBB0 = 1;
        func_80020744(1);
        break;
    }
}
#undef D_8038DBD0
#undef D_8038DBD8


typedef struct func_80383E54_Struct {
    u32 w0;
    u32 w1;
} func_80383E54_Struct;

extern void func_80383F34(void *, void *, void *, u8);
extern u8 D_80385070[];
extern u8 D_80387D30[];
extern u8 D_8038BD30[];
extern u8 D_8038BF30[];
extern u8 D_8038D2BC[];
extern u8 D_8038D73C[];
extern u8 D_8038DAFC[];
extern u8 D_8038DB44[];
extern u8 D_8038DBA4[];
extern s32 D_8038DBBC;
extern s32 D_8038DBD0;
extern s32 D_8038DBD8;
extern void *D_8038DDC0;

#define D_8038DDC0 D_8038DDC0__func_80383E54
#define func_80383E54_Struct func_80383E54_Struct__func_80383E54


typedef struct func_80383E54_Struct {
    u32 w0;
    u32 w1;
} func_80383E54_Struct;
extern func_80383E54_Struct *D_8038DDC0;

void *func_80383E54(void *arg0, void *arg1)
{
  D_8038DDC0 = arg1;
  if (D_8038DBD8 == 1)
  {
    func_80383F34(D_8038DBA4, D_8038BD30, D_8038D73C, 0xFF);
  }
  if (D_8038DBBC == 1)
  {
    func_80383F34(D_8038DAFC, D_80385070, D_8038BF30, D_8038DBC0);
  }
  if (D_8038DBD0 == 1)
  {
    func_80383F34(D_8038DB44, D_80387D30, D_8038D2BC, D_8038DBD4);
  }
  {
    func_80383E54_Struct *g = D_8038DDC0++;
    g->w1 = 0;
    g->w0 = 0xDF000000;
  }
  return D_8038DDC0;
}
#undef D_8038DDC0
#undef func_80383E54_Struct

#define D_8038DBE0 D_8038DBE0__func_80383F34
#define mainIsHiRes mainIsHiRes__func_80383F34


typedef struct {
    u32 w0;
    u32 w1;
} func_80383F34_Gwords;

typedef union {
    func_80383F34_Gwords words;
    long long int force_structure_alignment;
} func_80383F34_Gfx;

typedef struct func_80383F34_StructTex {
    u16 width;
    u16 height;
    u8 pad4[4];
    void *timg;
} func_80383F34_StructTex;

typedef struct func_80383F34_StructSpr {
    u8 flags;
    u8 w;
    u8 h;
    u8 pad3;
    s16 x;
    s16 y;
    u16 s;
    u16 t;
} func_80383F34_StructSpr;
extern s32 mainIsHiRes();
extern u8 D_8038DBE0[];

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define GP (*(func_80383F34_Gfx **)&D_8038DDC0)

#define gDma0p(pkt, c, s, l) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL((c), 24, 8) | _SHIFTL((l), 0, 24); \
        _g->words.w1 = (u32)(s); \
    }

#define gDPNoParam(pkt, cmd) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(cmd, 24, 8); \
        _g->words.w1 = 0; \
    }

#define gImmp1(pkt, c, p0) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL((c), 24, 8); \
        _g->words.w1 = (unsigned int)(p0); \
    }

#define gDPSetColor(pkt, c, d) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(c, 24, 8); \
        _g->words.w1 = (unsigned int)(d); \
    }

#define gDPSetPrimColor(pkt, m, l, r, g, b, a) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); \
        _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); \
    }

#define gSetImage(pkt, cmd, fmt, siz, width, i) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); \
        _g->words.w1 = (unsigned int)(i); \
    }

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | \
                       _SHIFTL(tmem, 0, 9); \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
                       _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); \
    }

#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); \
    }

#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = (_SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12)); \
        _g->words.w1 = (_SHIFTL(tile, 24, 3) | (_SHIFTL(MIN(lrs, 0x7FF), 12, 12)) | _SHIFTL(dxt, 0, 12)); \
    }

#define gDPLoadTLUTCmd(pkt, tile, count) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)pkt; \
        _g->words.w0 = _SHIFTL(0xF0, 24, 8); \
        _g->words.w1 = _SHIFTL((tile), 24, 3) | _SHIFTL((count), 14, 10); \
    }

#ifndef MIN
#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#endif
#ifndef MAX
#define MAX(a, b) (((a) > (b)) ? (a) : (b))
#endif

#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))

#define gDPLoadTextureBlock8(pkt, timg, fmt, width, height, pal, cms, cmt, masks, maskt, shifts, shiftt) \
    { \
        gSetImage(pkt, 0xFD, fmt, 2, 1, timg); \
        gDPSetTile(pkt, fmt, 2, 0, 0, 7, 0, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPNoParam(pkt, 0xE6); \
        gDPLoadBlock(pkt, 7, 0, 0, (((width) * (height) + 1) >> 1) - 1, CALC_DXT(width, 1)); \
        gDPNoParam(pkt, 0xE7); \
        gDPSetTile(pkt, fmt, 1, ((((width) * 1) + 7) >> 3), 0, 0, pal, cmt, maskt, shiftt, cms, masks, shifts); \
        gDPLoadTileGeneric(pkt, 0xF2, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
    }

#define gSPTextureRectangle(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
    { \
        func_80383F34_Gfx *_g = (func_80383F34_Gfx *)(pkt); \
        _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); \
        _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); \
        gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); \
        gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); \
    }

#define DPRINT(args) ((void)(args))
#define tex ((func_80383F34_StructTex *)arg0)
#define spr ((func_80383F34_StructSpr *)arg2)
void func_80383F34(void *arg0, void *arg1, void *arg2, u8 alpha) {
    s32 scale;
    s32 xl;
    s32 yl;
    s32 xh;
    s32 yh;
    s32 hires;

    hires = mainIsHiRes();
    if (hires != 0) {
        scale = 0x200;
    } else {
        scale = 0x400;
    }
    gDma0p(GP++, 0xDE, D_8038DBE0, 0);
    gDPSetPrimColor(GP++, 0, 0, 255, 255, 255, alpha);
    gSetImage(GP++, 0xFD, 0, 2, 1, arg1);
    gDPNoParam(GP++, 0xE8);
    gDPSetTile(GP++, 0, 0, 0, 256, 7, 0, 0, 0, 0, 0, 0, 0);
    gDPNoParam(GP++, 0xE6);
    gDPLoadTLUTCmd(GP++, 7, 255);
    gDPNoParam(GP++, 0xE7);
    for (;;) {
    if (spr->flags & 0x10) {
        gDPLoadTextureBlock8(GP++, tex->timg, 2, tex->width, tex->height, 0, 1, 1, 9, 9, 0, 0);
        arg0 = tex + 1;
    } else {
        DPRINT((spr->flags));
    }
    xl = spr->x * 4;
    yl = spr->y * 4;
    xh = (spr->x + spr->w) * 4;
    yh = (spr->y + spr->h) * 4;
    hires = mainIsHiRes();
    if (hires != 0) {
        xl *= 2;
        yl *= 2;
        xh *= 2;
        yh *= 2;
    }
    gSPTextureRectangle(GP++, xl, yl, xh, yh, 0, spr->s, spr->t, scale, scale);
    if (spr->flags >= 0x80) {
        break;
    }
    arg2 = spr + 1;
    }
}
#undef _SHIFTL
#undef GP
#undef gDma0p
#undef gDPNoParam
#undef gImmp1
#undef gDPSetColor
#undef gDPSetPrimColor
#undef gSetImage
#undef gDPSetTile
#undef gDPLoadTileGeneric
#undef gDPLoadBlock
#undef gDPLoadTLUTCmd
#undef MIN
#undef MAX
#undef TXL2WORDS
#undef CALC_DXT
#undef gDPLoadTextureBlock8
#undef gSPTextureRectangle
#undef DPRINT
#undef tex
#undef spr
#undef D_8038DBE0
#undef mainIsHiRes

