#include "common.h"
typedef struct {
    u32 w0;
    u32 w1;
} dobjScreenRectDraw_Gfx;
extern dobjScreenRectDraw_Gfx *gDisplayListHead;
extern s32 mainIsHiRes(void);
extern s32 resSegToAddr(u16, s32);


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

extern u8 D_80043790[];
extern u8 D_800437E0[];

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
