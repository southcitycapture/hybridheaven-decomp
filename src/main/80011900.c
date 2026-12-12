#include "common.h"


struct dobjScreenRectInit_Inner {
    u8 pad[0x34];
    f32 unk34;
    f32 unk38;
};

struct dobjScreenRectInit_Struct {
    u8 pad[0x22];
    u8 unk22;
    u8 pad2[0x30 - 0x23];
    struct dobjScreenRectInit_Inner *unk30;
};

extern void func_800317D0(s32, void *, s32, void *);

void dobjScreenRectInit(struct dobjScreenRectInit_Struct *arg0, s32 arg1) {
    arg0->unk22 = 1;
    func_800317D0(arg1, arg0->unk30, 0x3C, arg0);
    arg0->unk30->unk34 = 1.0f;
    arg0->unk30->unk38 = 1.0f;
}


typedef struct {
    u32 w0;
    u32 w1;
} dobjScreenRectDraw_Gfx;

typedef struct {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
} dobjScreenRectDraw_Col;

typedef struct {
    s16 x;          /* 0x00 */
    s16 y;          /* 0x02 */
    s16 w;          /* 0x04 */
    s16 h;          /* 0x06 */
    dobjScreenRectDraw_Col prim; /* 0x08 */
    dobjScreenRectDraw_Col env;  /* 0x0C */
    u16 flags;      /* 0x10 */
    u16 border;     /* 0x12 */
    dobjScreenRectDraw_Col bcol; /* 0x14 */
    u16 tex0a;      /* 0x18 */
    s32 tex0b;      /* 0x1C */
    u16 tex1a;      /* 0x20 */
    s32 tex1b;      /* 0x24 */
    u16 width;      /* 0x28 */
    u16 height;     /* 0x2A */
    u16 t;          /* 0x2C */
    u16 s;          /* 0x2E */
    s32 unk30;      /* 0x30 */
    f32 sx;         /* 0x34 */
    f32 sy;         /* 0x38 */
} dobjScreenRectDraw_Sprite;

typedef struct {
    u8 pad[0x30];
    dobjScreenRectDraw_Sprite *unk30;
} dobjScreenRectDraw_Arg;

extern s32 mainIsHiRes(void);
extern s32 resSegToAddr(u16, s32);
extern u8 D_80043790[];
extern u8 D_800437E0[];
extern dobjScreenRectDraw_Gfx *gDisplayListHead;

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define MAX(a, b) ((a) > (b) ? (a) : (b))
#define MIN(a, b) ((a) < (b) ? (a) : (b))

#define GW(pkt, a, b) \
    { \
        dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(pkt); \
        _g->w0 = (a); \
        _g->w1 = (b); \
    }

#define FILLRECT(pkt, ulx, uly, lrx, lry) \
    { \
        dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(pkt); \
        _g->w0 = (_SHIFTL(0xF6, 24, 8) | _SHIFTL(MAX(lrx, 0), 14, 10) | _SHIFTL(MAX(lry, 0), 2, 10)); \
        _g->w1 = (_SHIFTL(MAX(ulx, 0), 14, 10) | _SHIFTL(MAX(uly, 0), 2, 10)); \
    }

#define SETTILE(pkt, fmt, siz, line, tmem, tile, pal, cmt, maskt, shiftt, cms, masks, shifts) \
    GW(pkt, _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | _SHIFTL(tmem, 0, 9), \
       _SHIFTL(tile, 24, 3) | _SHIFTL(pal, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | _SHIFTL(shiftt, 10, 4) | \
           _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4))

#define SETTIMG(pkt, fmt, siz, width, i) \
    GW(pkt, _SHIFTL(0xFD, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12), (u32)(i))

#define LOADTILE(pkt, tile, uls, ult, lrs, lrt) \
    GW(pkt, _SHIFTL(0xF4, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
       _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))

#define SETTILESIZE(pkt, t, uls, ult, lrs, lrt) \
    GW(pkt, _SHIFTL(0xF2, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
       _SHIFTL(t, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12))

#define LOADBLOCK(pkt, tile, uls, ult, lrs, dxt) \
    GW(pkt, _SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12), \
       _SHIFTL(tile, 24, 3) | _SHIFTL(MIN(lrs, 0x7FF), 12, 12) | _SHIFTL(dxt, 0, 12))

#define TXL2WORDS(txls, b_txl) MAX(1, ((txls) * (b_txl) / 8))
#define CALC_DXT(width, b_txl) (((1 << 11) + TXL2WORDS(width, b_txl) - 1) / TXL2WORDS(width, b_txl))

#define LOADSYNC(pkt) GW(pkt, 0xE6000000, 0)
#define PIPESYNC(pkt) GW(pkt, 0xE7000000, 0)

/* fmt/siz: 8b IA = 3,1 (load as 16b), 16b RGBA = 0,2 */
#define LOADTEXBLOCK(pkt, timg, fmt, siz, lsiz, incr, shift, bytes, linebytes, width, height, cms, cmt, masks, maskt) \
    { \
        SETTIMG(pkt, fmt, lsiz, 1, timg); \
        SETTILE(pkt, fmt, lsiz, 0, 0, 7, 0, cmt, maskt, 0, cms, masks, 0); \
        LOADSYNC(pkt); \
        LOADBLOCK(pkt, 7, 0, 0, (((width) * (height) + incr) >> shift) - 1, CALC_DXT(width, bytes)); \
        PIPESYNC(pkt); \
        SETTILE(pkt, fmt, siz, ((((width) * linebytes) + 7) >> 3), 0, 0, 0, cmt, maskt, 0, cms, masks, 0); \
        SETTILESIZE(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
    }

#define LOADMULTITILE(pkt, timg, tmem, rtile, fmt, siz, linebytes, width, height) \
    { \
        SETTIMG(pkt, fmt, siz, width, timg); \
        SETTILE(pkt, fmt, siz, ((((width) * linebytes) + 7) >> 3), tmem, 7, 0, 0, 0, 0, 0, 0, 0); \
        LOADSYNC(pkt); \
        LOADTILE(pkt, 7, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
        PIPESYNC(pkt); \
        SETTILE(pkt, fmt, siz, ((((width) * linebytes) + 7) >> 3), tmem, rtile, 0, 0, 0, 0, 0, 0, 0); \
        SETTILESIZE(pkt, rtile, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
    }

#define XCORR(xl, dsdx) \
    (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) \
                                          : (MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) \
                     : 0)
#define YCORR(yl, dtdy) \
    (((yl) < 0) ? (((s16)(dtdy) < 0) ? (MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) \
                                     : (MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) \
                : 0)

#define SCISTEXRECT(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
    { \
        dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(pkt); \
        _g->w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(MAX((s16)(xh), 0), 12, 12) | _SHIFTL(MAX((s16)(yh), 0), 0, 12)); \
        _g->w1 = (_SHIFTL((tile), 24, 3) | _SHIFTL(MAX((s16)(xl), 0), 12, 12) | _SHIFTL(MAX((s16)(yl), 0), 0, 12)); \
        GW(pkt, _SHIFTL(0xE1, 24, 8), \
           (_SHIFTL(((s) - XCORR(xl, dsdx)), 16, 16) | _SHIFTL(((t) - YCORR(yl, dtdy)), 0, 16))); \
        GW(pkt, _SHIFTL(0xF1, 24, 8), (_SHIFTL((dsdx), 16, 16) | _SHIFTL((dtdy), 0, 16))); \
    }

#define MASKS(m, src) \
    { \
        v = (src); \
        m = 0; \
        while (!(v & 1)) { \
            v >>= 1; \
            m++; \
        } \
    }

#define RGBA(c) (_SHIFTL((c).r, 24, 8) | _SHIFTL((c).g, 16, 8) | _SHIFTL((c).b, 8, 8) | _SHIFTL((c).a, 0, 8))

#define gDisplayListHead gDisplayListHead__dobjScreenRectDraw
#define dobjScreenRectDraw_Arg dobjScreenRectDraw_Arg__dobjScreenRectDraw
#define dobjScreenRectDraw_Col dobjScreenRectDraw_Col__dobjScreenRectDraw
#define dobjScreenRectDraw_Gfx dobjScreenRectDraw_Gfx__dobjScreenRectDraw
#define dobjScreenRectDraw_Sprite dobjScreenRectDraw_Sprite__dobjScreenRectDraw
typedef struct {
    u32 w0;
    u32 w1;
} dobjScreenRectDraw_Gfx;
extern dobjScreenRectDraw_Gfx *gDisplayListHead;


typedef struct {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
} dobjScreenRectDraw_Col;

typedef struct {
    s16 x;          /* 0x00 */
    s16 y;          /* 0x02 */
    s16 w;          /* 0x04 */
    s16 h;          /* 0x06 */
    dobjScreenRectDraw_Col prim; /* 0x08 */
    dobjScreenRectDraw_Col env;  /* 0x0C */
    u16 flags;      /* 0x10 */
    u16 border;     /* 0x12 */
    dobjScreenRectDraw_Col bcol; /* 0x14 */
    u16 tex0a;      /* 0x18 */
    s32 tex0b;      /* 0x1C */
    u16 tex1a;      /* 0x20 */
    s32 tex1b;      /* 0x24 */
    u16 width;      /* 0x28 */
    u16 height;     /* 0x2A */
    u16 t;          /* 0x2C */
    u16 s;          /* 0x2E */
    s32 unk30;      /* 0x30 */
    f32 sx;         /* 0x34 */
    f32 sy;         /* 0x38 */
} dobjScreenRectDraw_Sprite;

typedef struct {
    u8 pad[0x30];
    dobjScreenRectDraw_Sprite *unk30;
} dobjScreenRectDraw_Arg;


#define F958__SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define F958_MAX(a, b) ((a) > (b) ? (a) : (b))
#define F958_MIN(a, b) ((a) < (b) ? (a) : (b))

#define F958_GW(pkt, a, b) \
    { \
        dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(pkt); \
        _g->w0 = (a); \
        _g->w1 = (b); \
    }

#define F958_FILLRECT(pkt, ulx, uly, lrx, lry) \
    { \
        dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(pkt); \
        _g->w0 = (F958__SHIFTL(0xF6, 24, 8) | F958__SHIFTL(F958_MAX(lrx, 0), 14, 10) | F958__SHIFTL(F958_MAX(lry, 0), 2, 10)); \
        _g->w1 = (F958__SHIFTL(F958_MAX(ulx, 0), 14, 10) | F958__SHIFTL(F958_MAX(uly, 0), 2, 10)); \
    }

#define F958_SETTILE(pkt, fmt, siz, line, tmem, tile, pal, cmt, maskt, shiftt, cms, masks, shifts) \
    F958_GW(pkt, F958__SHIFTL(0xF5, 24, 8) | F958__SHIFTL(fmt, 21, 3) | F958__SHIFTL(siz, 19, 2) | F958__SHIFTL(line, 9, 9) | F958__SHIFTL(tmem, 0, 9), \
       F958__SHIFTL(tile, 24, 3) | F958__SHIFTL(pal, 20, 4) | F958__SHIFTL(cmt, 18, 2) | F958__SHIFTL(maskt, 14, 4) | F958__SHIFTL(shiftt, 10, 4) | \
           F958__SHIFTL(cms, 8, 2) | F958__SHIFTL(masks, 4, 4) | F958__SHIFTL(shifts, 0, 4))

#define F958_SETTIMG(pkt, fmt, siz, width, i) \
    F958_GW(pkt, F958__SHIFTL(0xFD, 24, 8) | F958__SHIFTL(fmt, 21, 3) | F958__SHIFTL(siz, 19, 2) | F958__SHIFTL((width) - 1, 0, 12), (u32)(i))

#define F958_LOADTILE(pkt, tile, uls, ult, lrs, lrt) \
    F958_GW(pkt, F958__SHIFTL(0xF4, 24, 8) | F958__SHIFTL(uls, 12, 12) | F958__SHIFTL(ult, 0, 12), \
       F958__SHIFTL(tile, 24, 3) | F958__SHIFTL(lrs, 12, 12) | F958__SHIFTL(lrt, 0, 12))

#define F958_SETTILESIZE(pkt, t, uls, ult, lrs, lrt) \
    F958_GW(pkt, F958__SHIFTL(0xF2, 24, 8) | F958__SHIFTL(uls, 12, 12) | F958__SHIFTL(ult, 0, 12), \
       F958__SHIFTL(t, 24, 3) | F958__SHIFTL(lrs, 12, 12) | F958__SHIFTL(lrt, 0, 12))

#define F958_LOADBLOCK(pkt, tile, uls, ult, lrs, dxt) \
    F958_GW(pkt, F958__SHIFTL(0xF3, 24, 8) | F958__SHIFTL(uls, 12, 12) | F958__SHIFTL(ult, 0, 12), \
       F958__SHIFTL(tile, 24, 3) | F958__SHIFTL(F958_MIN(lrs, 0x7FF), 12, 12) | F958__SHIFTL(dxt, 0, 12))

#define F958_TXL2WORDS(txls, b_txl) F958_MAX(1, ((txls) * (b_txl) / 8))
#define F958_CALC_DXT(width, b_txl) (((1 << 11) + F958_TXL2WORDS(width, b_txl) - 1) / F958_TXL2WORDS(width, b_txl))

#define F958_LOADSYNC(pkt) F958_GW(pkt, 0xE6000000, 0)
#define F958_PIPESYNC(pkt) F958_GW(pkt, 0xE7000000, 0)

/* fmt/siz: 8b IA = 3,1 (load as 16b), 16b F958_RGBA = 0,2 */
#define F958_LOADTEXBLOCK(pkt, timg, fmt, siz, lsiz, incr, shift, bytes, linebytes, width, height, cms, cmt, masks, maskt) \
    { \
        F958_SETTIMG(pkt, fmt, lsiz, 1, timg); \
        F958_SETTILE(pkt, fmt, lsiz, 0, 0, 7, 0, cmt, maskt, 0, cms, masks, 0); \
        F958_LOADSYNC(pkt); \
        F958_LOADBLOCK(pkt, 7, 0, 0, (((width) * (height) + incr) >> shift) - 1, F958_CALC_DXT(width, bytes)); \
        F958_PIPESYNC(pkt); \
        F958_SETTILE(pkt, fmt, siz, ((((width) * linebytes) + 7) >> 3), 0, 0, 0, cmt, maskt, 0, cms, masks, 0); \
        F958_SETTILESIZE(pkt, 0, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
    }

#define F958_LOADMULTITILE(pkt, timg, tmem, rtile, fmt, siz, linebytes, width, height) \
    { \
        F958_SETTIMG(pkt, fmt, siz, width, timg); \
        F958_SETTILE(pkt, fmt, siz, ((((width) * linebytes) + 7) >> 3), tmem, 7, 0, 0, 0, 0, 0, 0, 0); \
        F958_LOADSYNC(pkt); \
        F958_LOADTILE(pkt, 7, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
        F958_PIPESYNC(pkt); \
        F958_SETTILE(pkt, fmt, siz, ((((width) * linebytes) + 7) >> 3), tmem, rtile, 0, 0, 0, 0, 0, 0, 0); \
        F958_SETTILESIZE(pkt, rtile, 0, 0, ((width) - 1) << 2, ((height) - 1) << 2); \
    }

#define F958_XCORR(xl, dsdx) \
    (((s16)(xl) < 0) ? (((s16)(dsdx) < 0) ? (F958_MAX((((s16)(xl) * (s16)(dsdx)) >> 7), 0)) \
                                          : (F958_MIN((((s16)(xl) * (s16)(dsdx)) >> 7), 0))) \
                     : 0)
#define F958_YCORR(yl, dtdy) \
    (((yl) < 0) ? (((s16)(dtdy) < 0) ? (F958_MAX((((s16)(yl) * (s16)(dtdy)) >> 7), 0)) \
                                     : (F958_MIN((((s16)(yl) * (s16)(dtdy)) >> 7), 0))) \
                : 0)

#define F958_SCISTEXRECT(pkt, xl, yl, xh, yh, tile, s, t, dsdx, dtdy) \
    { \
        dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(pkt); \
        _g->w0 = (F958__SHIFTL(0xE4, 24, 8) | F958__SHIFTL(F958_MAX((s16)(xh), 0), 12, 12) | F958__SHIFTL(F958_MAX((s16)(yh), 0), 0, 12)); \
        _g->w1 = (F958__SHIFTL((tile), 24, 3) | F958__SHIFTL(F958_MAX((s16)(xl), 0), 12, 12) | F958__SHIFTL(F958_MAX((s16)(yl), 0), 0, 12)); \
        F958_GW(pkt, F958__SHIFTL(0xE1, 24, 8), \
           (F958__SHIFTL(((s) - F958_XCORR(xl, dsdx)), 16, 16) | F958__SHIFTL(((t) - F958_YCORR(yl, dtdy)), 0, 16))); \
        F958_GW(pkt, F958__SHIFTL(0xF1, 24, 8), (F958__SHIFTL((dsdx), 16, 16) | F958__SHIFTL((dtdy), 0, 16))); \
    }

#define F958_MASKS(m, v, src) \
    { \
        v = (src); \
        m = 0; \
        while (!(v & 1)) { \
            v >>= 1; \
            m++; \
        } \
    }

#define F958_RGBA(c) (F958__SHIFTL((c).r, 24, 8) | F958__SHIFTL((c).g, 16, 8) | F958__SHIFTL((c).b, 8, 8) | F958__SHIFTL((c).a, 0, 8))

void dobjScreenRectDraw(dobjScreenRectDraw_Arg *arg0) {
    dobjScreenRectDraw_Sprite spr;
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
    s32 xl;
    s32 yl;
    s32 xh;
    s32 yh;
    f32 fscale;
    f32 dsdx;
    f32 dtdy;
    f32 sx;
    f32 sy;
    s16 bx0;
    s16 bx1;
    s16 by0;
    s16 by1;
    u16 masks;
    u16 maskt;
    s16 vs;
    s16 vt;
    u16 scale;

    spr = *arg0->unk30;
    sx = spr.sx;
    sy = spr.sy;
    spr.w = (f64)(spr.w * sx) + 0.5;
    spr.h = (f64)(spr.h * sy) + 0.5;
    if (spr.w == 0 || spr.h == 0) {
        return;
    }
    x0 = spr.x;
    y0 = spr.y;
    x1 = spr.x + spr.w;
    y1 = spr.y + spr.h;
    if (mainIsHiRes()) {
        x0 *= 2;
        x1 *= 2;
        y0 *= 2;
        y1 *= 2;
        scale = 0x200;
        if (x0 >= 640 || y0 >= 480) {
            return;
        }
    } else {
        scale = 0x400;
        if (x0 >= 320 || y0 >= 240) {
            return;
        }
    }

    if ((spr.flags & 4) && spr.width != 0 && spr.height != 0) {
        if (spr.flags & 0x2000) {
            F958_GW(gDisplayListHead++, 0xDE000000, (u32)D_800437E0);
        } else {
            F958_GW(gDisplayListHead++, 0xDE000000, (u32)D_80043790);
        }
        F958_GW(gDisplayListHead++, 0xFA000000, F958_RGBA(spr.prim));
        F958_GW(gDisplayListHead++, 0xFB000000, F958_RGBA(spr.env));
        if (spr.flags & 0x2000) {
            if (!(spr.flags & 2)) {
                F958_GW(gDisplayListHead++, 0xE200001C, 0x0F0A7008);
            } else {
                F958_GW(gDisplayListHead++, 0xE200001C, 0x504240);
            }
            F958_GW(gDisplayListHead++, 0xFC2527FF, 0x1FFC9238);
        } else if (!(spr.flags & 2)) {
            F958_GW(gDisplayListHead++, 0xE200001C, 0x0F0A7008);
            F958_GW(gDisplayListHead++, 0xFCFFFFFF, 0xFFFCF279);
        } else {
            F958_GW(gDisplayListHead++, 0xE200001C, 0x504240);
            if (spr.flags & 0x40) {
                F958_GW(gDisplayListHead++, 0xFC30B261, 0x5566FF7F);
            } else {
                F958_GW(gDisplayListHead++, 0xFC30B261, 0xFF67FFFF);
            }
        }
        if (spr.flags & 0x2000) {
            if (spr.flags & 0x20) {
                F958_LOADMULTITILE(gDisplayListHead++, resSegToAddr(spr.tex0a, spr.tex0b), 0, 0, 3, 1, 1, spr.width, spr.height);
                F958_LOADMULTITILE(gDisplayListHead++, resSegToAddr(spr.tex1a, spr.tex1b), 0x100, 1, 3, 1, 1, spr.width, spr.height);
            } else {
                F958_LOADMULTITILE(gDisplayListHead++, resSegToAddr(spr.tex0a, spr.tex0b), 0, 0, 0, 2, 2, spr.width, spr.height);
                F958_LOADMULTITILE(gDisplayListHead++, resSegToAddr(spr.tex1a, spr.tex1b), 0x100, 1, 0, 2, 2, spr.width, spr.height);
            }
        } else if (spr.flags & 0x10) {
            F958_MASKS(masks, vs, spr.width);
            F958_MASKS(maskt, vt, spr.height);
            if (spr.flags & 0x20) {
                F958_LOADTEXBLOCK(gDisplayListHead++, resSegToAddr(spr.tex0a, spr.tex0b), 3, 1, 2, 1, 1, 1, 1, spr.width, spr.height, 0, 0, masks, maskt);
            } else {
                F958_LOADTEXBLOCK(gDisplayListHead++, resSegToAddr(spr.tex0a, spr.tex0b), 0, 2, 2, 0, 0, 2, 2, spr.width, spr.height, 0, 0, masks, maskt);
            }
        } else if (spr.flags & 0x20) {
            if (spr.flags & 0x80) {
                F958_MASKS(masks, vs, spr.width);
                F958_MASKS(maskt, vt, spr.height);
                F958_LOADTEXBLOCK(gDisplayListHead++, resSegToAddr(spr.tex0a, spr.tex0b), 3, 1, 2, 1, 1, 1, 1, spr.width, spr.height, 1, 1, masks, maskt);
            } else {
                F958_LOADTEXBLOCK(gDisplayListHead++, resSegToAddr(spr.tex0a, spr.tex0b), 3, 1, 2, 1, 1, 1, 1, spr.width, spr.height, 2, 2, 0, 0);
            }
        } else {
            F958_LOADTEXBLOCK(gDisplayListHead++, resSegToAddr(spr.tex0a, spr.tex0b), 0, 2, 2, 0, 0, 2, 2, spr.width, spr.height, 2, 2, 0, 0);
        }
        xl = x0 << 2;
        yl = y0 << 2;
        xh = x1 << 2;
        yh = y1 << 2;
        fscale = (u32)scale;
        dsdx = fscale / sx;
        dtdy = fscale / sy;
        F958_SCISTEXRECT(gDisplayListHead++, xl, yl, xh, yh, 0, (s16)(spr.s << 5), (s16)(spr.t << 5), dsdx, dtdy);
    } else if (!(spr.flags & 2)) {
        F958_GW(gDisplayListHead++, 0xFCFFFFFF, 0xFFFDF6FB);
        F958_GW(gDisplayListHead++, 0xE200001C, 0x0F0A4000);
        F958_GW(gDisplayListHead++, 0xFA000000, F958_RGBA(spr.prim));
        F958_FILLRECT(gDisplayListHead++, x0, y0, x1, y1);
    } else if ((s32)spr.prim.a >= 8) {
        F958_GW(gDisplayListHead++, 0xFCFFFFFF, 0xFFFDF6FB);
        if (spr.flags & 0x1000) {
            F958_GW(gDisplayListHead++, 0xE200001C, 0x504340);
        } else {
            F958_GW(gDisplayListHead++, 0xE200001C, 0x504240);
        }
        F958_GW(gDisplayListHead++, 0xFA000000, F958_RGBA(spr.prim));
        F958_FILLRECT(gDisplayListHead++, x0, y0, x1, y1);
    }

    if ((spr.flags & 1) && spr.border > 0) {
        if (spr.flags & 8) {
            F958_GW(gDisplayListHead++, 0xE200001C, 0x504240);
        } else {
            F958_GW(gDisplayListHead++, 0xE200001C, 0x0F0A4000);
        }
        F958_GW(gDisplayListHead++, 0xFCFFFFFF, 0xFFFDF6FB);
        F958_GW(gDisplayListHead++, 0xFA000000, F958_RGBA(spr.bcol));
        bx0 = x0 + spr.border;
        if (x1 < bx0) {
            bx0 = x1;
        }
        bx1 = x1 - spr.border;
        if (bx1 < x0) {
            bx1 = x0;
        }
        by0 = y0 + spr.border;
        if (y1 < by0) {
            by0 = y1;
        }
        by1 = y1 - spr.border;
        if (by1 < y0) {
            by1 = y0;
        }
        F958_FILLRECT(gDisplayListHead++, x0, y0, bx0, y1);
        F958_FILLRECT(gDisplayListHead++, bx1, y0, x1, y1);
        F958_FILLRECT(gDisplayListHead++, bx0, y0, bx1, by0);
        F958_FILLRECT(gDisplayListHead++, bx0, by1, bx1, y1);
    }
    F958_PIPESYNC(gDisplayListHead++);
}
#undef F958__SHIFTL
#undef F958_MAX
#undef F958_MIN
#undef F958_GW
#undef F958_FILLRECT
#undef F958_SETTILE
#undef F958_SETTIMG
#undef F958_LOADTILE
#undef F958_SETTILESIZE
#undef F958_LOADBLOCK
#undef F958_TXL2WORDS
#undef F958_CALC_DXT
#undef F958_LOADSYNC
#undef F958_PIPESYNC
#undef F958_LOADTEXBLOCK
#undef F958_LOADMULTITILE
#undef F958_XCORR
#undef F958_YCORR
#undef F958_SCISTEXRECT
#undef F958_MASKS
#undef F958_RGBA
#undef gDisplayListHead
#undef dobjScreenRectDraw_Arg
#undef dobjScreenRectDraw_Col
#undef dobjScreenRectDraw_Gfx
#undef dobjScreenRectDraw_Sprite


struct dobjTileMapInit_Struct1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u16 unk1C;
    u16 unk1E;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
};

struct dobjTileMapInit_Struct0 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x9];
    struct dobjTileMapInit_Struct1 *unk2C;
};

struct dobjTileMapInit_Struct2 {
    s16 unk0;
    s16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
    u16 unk8;
    u16 unkA;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
};

void dobjTileMapInit(struct dobjTileMapInit_Struct0 *arg0, struct dobjTileMapInit_Struct2 *arg1) {
    arg0->unk22 = 1;
    arg0->unk2C->unk0 = (f32) arg1->unk0;
    arg0->unk2C->unk4 = (f32) arg1->unk2;
    arg0->unk2C->unk8 = 0.0f;
    arg0->unk2C->unkC = 0.0f;
    arg0->unk2C->unk10 = 0;
    arg0->unk2C->unk12 = 0;
    arg0->unk2C->unk14 = arg1->unk4;
    arg0->unk2C->unk15 = arg1->unk5;
    arg0->unk2C->unk16 = arg1->unk6;
    arg0->unk2C->unk17 = arg1->unk7;
    arg0->unk2C->unk18 = 0xFF;
    arg0->unk2C->unk19 = 0xFF;
    arg0->unk2C->unk1A = 0xFF;
    arg0->unk2C->unk1B = 0xFF;
    arg0->unk2C->unk1C = arg1->unk8;
    arg0->unk2C->unk1E = arg1->unkA;
    arg0->unk2C->unk20 = arg1->unkC;
    arg0->unk2C->unk24 = arg1->unk10;
    arg0->unk2C->unk28 = arg1->unk14;
    arg0->unk2C->unk2C = arg1->unk18;
}

#define dobjScreenRectDraw_Gfx dobjScreenRectDraw_Gfx__dobjTileMapDraw
#define dobjTileMapInit_Struct0 dobjTileMapInit_Struct0__dobjTileMapDraw
#define dobjTileMapInit_Struct1 dobjTileMapInit_Struct1__dobjTileMapDraw
typedef struct {
    u32 w0;
    u32 w1;
} dobjScreenRectDraw_Gfx;
struct dobjTileMapInit_Struct1 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    s16 unk10;
    s16 unk12;
    u8 unk14;
    u8 unk15;
    u8 unk16;
    u8 unk17;
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 unk1B;
    u16 unk1C;
    u16 unk1E;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
};
struct dobjTileMapInit_Struct0 {
    u8 pad0[0x22];
    u8 unk22;
    u8 pad1[0x9];
    struct dobjTileMapInit_Struct1 *unk2C;
};


typedef struct {
    u8 pad[0x1B4];
    s16 x0;
    s16 y0;
    s16 x1;
    s16 y1;
} dobjTileMapDraw_Clip;

extern dobjTileMapDraw_Clip gMainWork;
extern u8 D_80043830[];
extern u8 D_80043848[];
extern s32 resFileAddr(u16);

#define GP gDisplayListHead

void dobjTileMapDraw(struct dobjTileMapInit_Struct0 *arg0) {
    s32 dsdx;
    s32 dtdy;
    s16 xoff;
    s16 xs;
    s16 yoff;
    s16 y;
    s16 col;
    s16 x;
    s16 i;
    s16 j;
    u16 map[9][11];
    u16 tile;
    u16 done[9];
    u8 *p1;
    u16 *p2;
    s16 c;
    u16 bit;
    u16 m;
    s16 tx;
    s16 ty;
    s32 s;
    s32 t;

    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE7000000); _g->w1 = (0); };
    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xDB06000C); _g->w1 = (resFileAddr(arg0->unk2C->unk1E) + 0x80000000); };
    if (arg0->unk2C->unk1B == 0xFF) {
        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xDE000000); _g->w1 = ((u32)D_80043830); };
    } else {
        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xDE000000); _g->w1 = ((u32)D_80043848); };
        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xFA000000); _g->w1 = (((u32)(((u32)(arg0->unk2C->unk18) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(arg0->unk2C->unk19) & ((0x01 << (8)) - 1)) << (16))) |
               ((u32)(((u32)(arg0->unk2C->unk1A) & ((0x01 << (8)) - 1)) << (8))) | ((u32)(((u32)(arg0->unk2C->unk1B) & ((0x01 << (8)) - 1)) << (0)))); };
    }
    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xFD) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(2) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)((1) - 1) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = ((u32)(arg0->unk2C->unk2C)); };
    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE8000000); _g->w1 = (0); };
    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF5) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(0) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)(0) & ((0x01 << (9)) - 1)) << (9))) | ((u32)(((u32)(256) & ((0x01 << (9)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(7) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (20))) | ((u32)(((u32)(0) & ((0x01 << (2)) - 1)) << (18))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (14))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (10))) | ((u32)(((u32)(0) & ((0x01 << (2)) - 1)) << (8))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (4))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (0)))); };
    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE6000000); _g->w1 = (0); };
    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xF0000000); _g->w1 = (((u32)(((u32)(7) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(255) & ((0x01 << (10)) - 1)) << (14)))); };
    { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE7000000); _g->w1 = (0); };

    xs = arg0->unk2C->unk0;
    x = arg0->unk2C->unk4;
    xoff = -(xs % 32);
    if (xoff > 0) {
        xoff -= 32;
    }
    yoff = -(x % 32);
    if (yoff > 0) {
        yoff -= 32;
    }
    xs += xoff;
    xs %= arg0->unk2C->unk14 * arg0->unk2C->unk16 * 32;
    if (xs < 0) {
        xs = arg0->unk2C->unk14 * arg0->unk2C->unk16 * 32 + xs;
    }
    x += yoff;
    x %= arg0->unk2C->unk15 * arg0->unk2C->unk17 * 32;
    if (x < 0) {
        x = arg0->unk2C->unk15 * arg0->unk2C->unk17 * 32 + x;
    }
    p1 = (u8 *)resSegToAddr(arg0->unk2C->unk1E, arg0->unk2C->unk20);
    p2 = (u16 *)resSegToAddr(arg0->unk2C->unk1E, arg0->unk2C->unk24);

    ty = x / 32;
    for (j = 0; j < 9; j++) {
        tx = xs / 32;
        for (c = 0; c < 11; c++) {
            col = *(p1 + tx / arg0->unk2C->unk16 + (ty / arg0->unk2C->unk17) * arg0->unk2C->unk14);
            ((u16 *)map)[j * 11 + c] = p2[col * arg0->unk2C->unk16 * arg0->unk2C->unk17 +
                           tx % arg0->unk2C->unk16 + (ty % arg0->unk2C->unk17) * arg0->unk2C->unk16];
            tx++;
            tx %= arg0->unk2C->unk14 * arg0->unk2C->unk16;
        }
        ty++;
        ty %= arg0->unk2C->unk15 * arg0->unk2C->unk17;
    }
    for (y = 0; y < 9; y++) {
        done[y] = 0;
    }

    for (i = 0; i < 9; i++) {

        bit = 1;
        for (col = 0; col < 11; col++) {
            x = xoff + (col << 5);
            y = yoff + (i << 5);
            if (!(done[i] & bit) && x <= gMainWork.x1 && x + 32 >= gMainWork.x0 && y <= gMainWork.y1 &&
                y + 32 >= gMainWork.y0) {
                tile = ((u16 *)map)[i * 11 + col] & 0xF3FF;
                switch (arg0->unk2C->unk1C & 3) {
                    case 1:
                        j = i;
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xFD) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(2) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(2) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)((1) - 1) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = ((u32)(arg0->unk2C->unk28 + ((tile & 0x3FF) << 9))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF5) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(2) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(2) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)(0) & ((0x01 << (9)) - 1)) << (9))) | ((u32)(((u32)(0) & ((0x01 << (9)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(7) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (20))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (18))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (14))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (10))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (8))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (4))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (0)))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE6000000); _g->w1 = (0); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF3) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(7) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(((255) < (0x7FF) ? (255) : (0x7FF))) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(0x400) & ((0x01 << (12)) - 1)) << (0)))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE7000000); _g->w1 = (0); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF5) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(2) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(0) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)(2) & ((0x01 << (9)) - 1)) << (9))) | ((u32)(((u32)(0) & ((0x01 << (9)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(0) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(tile >> 12) & ((0x01 << (4)) - 1)) << (20))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (18))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (14))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (10))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (8))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (4))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (0)))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF2) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(0) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(31 << 2) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(31 << 2) & ((0x01 << (12)) - 1)) << (0)))); };
                        break;
                    case 2:
                        j = i;
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xFD) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(2) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(2) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)((1) - 1) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = ((u32)(arg0->unk2C->unk28 + ((tile & 0x3FF) << 10))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF5) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(2) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(2) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)(0) & ((0x01 << (9)) - 1)) << (9))) | ((u32)(((u32)(0) & ((0x01 << (9)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(7) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (20))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (18))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (14))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (10))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (8))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (4))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (0)))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE6000000); _g->w1 = (0); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF3) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(7) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(((511) < (0x7FF) ? (511) : (0x7FF))) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(0x200) & ((0x01 << (12)) - 1)) << (0)))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (0xE7000000); _g->w1 = (0); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF5) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(2) & ((0x01 << (3)) - 1)) << (21))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (19))) | ((u32)(((u32)(4) & ((0x01 << (9)) - 1)) << (9))) | ((u32)(((u32)(0) & ((0x01 << (9)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(0) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (20))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (18))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (14))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (10))) | ((u32)(((u32)(1) & ((0x01 << (2)) - 1)) << (8))) | ((u32)(((u32)(7) & ((0x01 << (4)) - 1)) << (4))) | ((u32)(((u32)(0) & ((0x01 << (4)) - 1)) << (0)))); };
                        { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF2) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(0) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)(0) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)(31 << 2) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)(31 << 2) & ((0x01 << (12)) - 1)) << (0)))); };
                        break;
                    default:
                        j = i;
                        break;
                }
                c = col;
                m = bit;
                for (; j < 9; j++) {
                    for (; c < 11; c++) {
                        if (tile == (((u16 *)map)[j * 11 + c] & 0xF3FF)) {
                            done[j] |= m;
                            if (((u16 *)map)[j * 11 + c] & 0x800) {
                                dsdx = -0x400;
                                s = 0x3E0;
                            } else {
                                dsdx = 0x400;
                                s = 0;
                            }
                            if (((u16 *)map)[j * 11 + c] & 0x400) {
                                dtdy = -0x400;
                                t = 0x3E0;
                            } else {
                                dtdy = 0x400;
                                t = 0;
                            }
                            if (mainIsHiRes()) {
                                { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xE4) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)((((s16)((x + 32) << 3)) > (0) ? ((s16)((x + 32) << 3)) : (0))) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)((((s16)((y + 32) << 3)) > (0) ? ((s16)((y + 32) << 3)) : (0))) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)((0)) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)((((s16)(x << 3)) > (0) ? ((s16)(x << 3)) : (0))) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)((((s16)(y << 3)) > (0) ? ((s16)(y << 3)) : (0))) & ((0x01 << (12)) - 1)) << (0)))); { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xE1) & ((0x01 << (8)) - 1)) << (24)))); _g->w1 = ((((u32)(((u32)(((s) - (((s16)(x << 3) < 0) ? (((s16)(dsdx / 2) < 0) ? ((((((s16)(x << 3) * (s16)(dsdx / 2)) >> 7)) > (0) ? ((((s16)(x << 3) * (s16)(dsdx / 2)) >> 7)) : (0))) : ((((((s16)(x << 3) * (s16)(dsdx / 2)) >> 7)) < (0) ? ((((s16)(x << 3) * (s16)(dsdx / 2)) >> 7)) : (0)))) : 0))) & ((0x01 << (16)) - 1)) << (16))) | ((u32)(((u32)(((t) - (((y << 3) < 0) ? (((s16)(dtdy / 2) < 0) ? ((((((s16)(y << 3) * (s16)(dtdy / 2)) >> 7)) > (0) ? ((((s16)(y << 3) * (s16)(dtdy / 2)) >> 7)) : (0))) : ((((((s16)(y << 3) * (s16)(dtdy / 2)) >> 7)) < (0) ? ((((s16)(y << 3) * (s16)(dtdy / 2)) >> 7)) : (0)))) : 0))) & ((0x01 << (16)) - 1)) << (0))))); }; { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF1) & ((0x01 << (8)) - 1)) << (24)))); _g->w1 = ((((u32)(((u32)((dsdx / 2)) & ((0x01 << (16)) - 1)) << (16))) | ((u32)(((u32)((dtdy / 2)) & ((0x01 << (16)) - 1)) << (0))))); }; };
                            } else {
                                { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xE4) & ((0x01 << (8)) - 1)) << (24))) | ((u32)(((u32)((((s16)((x + 32) << 2)) > (0) ? ((s16)((x + 32) << 2)) : (0))) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)((((s16)((y + 32) << 2)) > (0) ? ((s16)((y + 32) << 2)) : (0))) & ((0x01 << (12)) - 1)) << (0)))); _g->w1 = (((u32)(((u32)((0)) & ((0x01 << (3)) - 1)) << (24))) | ((u32)(((u32)((((s16)(x << 2)) > (0) ? ((s16)(x << 2)) : (0))) & ((0x01 << (12)) - 1)) << (12))) | ((u32)(((u32)((((s16)(y << 2)) > (0) ? ((s16)(y << 2)) : (0))) & ((0x01 << (12)) - 1)) << (0)))); { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xE1) & ((0x01 << (8)) - 1)) << (24)))); _g->w1 = ((((u32)(((u32)(((s) - (((s16)(x << 2) < 0) ? (((s16)(dsdx) < 0) ? ((((((s16)(x << 2) * (s16)(dsdx)) >> 7)) > (0) ? ((((s16)(x << 2) * (s16)(dsdx)) >> 7)) : (0))) : ((((((s16)(x << 2) * (s16)(dsdx)) >> 7)) < (0) ? ((((s16)(x << 2) * (s16)(dsdx)) >> 7)) : (0)))) : 0))) & ((0x01 << (16)) - 1)) << (16))) | ((u32)(((u32)(((t) - (((y << 2) < 0) ? (((s16)(dtdy) < 0) ? ((((((s16)(y << 2) * (s16)(dtdy)) >> 7)) > (0) ? ((((s16)(y << 2) * (s16)(dtdy)) >> 7)) : (0))) : ((((((s16)(y << 2) * (s16)(dtdy)) >> 7)) < (0) ? ((((s16)(y << 2) * (s16)(dtdy)) >> 7)) : (0)))) : 0))) & ((0x01 << (16)) - 1)) << (0))))); }; { dobjScreenRectDraw_Gfx *_g = (dobjScreenRectDraw_Gfx *)(GP++); _g->w0 = (((u32)(((u32)(0xF1) & ((0x01 << (8)) - 1)) << (24)))); _g->w1 = ((((u32)(((u32)((dsdx)) & ((0x01 << (16)) - 1)) << (16))) | ((u32)(((u32)((dtdy)) & ((0x01 << (16)) - 1)) << (0))))); }; };
                            }
                        }
                        x += 32;
                        m <<= 1;
                    }
                    c = 0;
                    x = xoff;
                    y += 32;
                    m = 1;
                }
            }
            bit <<= 1;
        }
    }
}
#undef dobjScreenRectDraw_Gfx
#undef dobjTileMapInit_Struct0
#undef dobjTileMapInit_Struct1

