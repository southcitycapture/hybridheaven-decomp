#include "common.h"
extern void *D_8038DDC0;


typedef struct {
    u32 w0;
    u32 w1;
} bootLogoDrawImage_Gwords;

typedef union {
    bootLogoDrawImage_Gwords words;
    long long int force_structure_alignment;
} bootLogoDrawImage_Gfx;

typedef struct bootLogoDrawImage_StructTex {
    u16 width;
    u16 height;
    u8 pad4[4];
    void *timg;
} bootLogoDrawImage_StructTex;

typedef struct bootLogoDrawImage_StructSpr {
    u8 flags;
    u8 w;
    u8 h;
    u8 pad3;
    s16 x;
    s16 y;
    u16 s;
    u16 t;
} bootLogoDrawImage_StructSpr;
extern s32 mainIsHiRes();
extern u8 gBootLogoImageDl[];

#define _SHIFTL(v, s, w) ((u32)(((u32)(v) & ((0x01 << (w)) - 1)) << (s)))
#define GP (*(bootLogoDrawImage_Gfx **)&D_8038DDC0)

#define gDma0p(pkt, c, s, l) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL((c), 24, 8) | _SHIFTL((l), 0, 24); \
        _g->words.w1 = (u32)(s); \
    }

#define gDPNoParam(pkt, cmd) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(cmd, 24, 8); \
        _g->words.w1 = 0; \
    }

#define gImmp1(pkt, c, p0) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL((c), 24, 8); \
        _g->words.w1 = (unsigned int)(p0); \
    }

#define gDPSetColor(pkt, c, d) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(c, 24, 8); \
        _g->words.w1 = (unsigned int)(d); \
    }

#define gDPSetPrimColor(pkt, m, l, r, g, b, a) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = (_SHIFTL(0xFA, 24, 8) | _SHIFTL(m, 8, 8) | _SHIFTL(l, 0, 8)); \
        _g->words.w1 = (_SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8)); \
    }

#define gSetImage(pkt, cmd, fmt, siz, width, i) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(cmd, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL((width) - 1, 0, 12); \
        _g->words.w1 = (unsigned int)(i); \
    }

#define gDPSetTile(pkt, fmt, siz, line, tmem, tile, palette, cmt, maskt, shiftt, cms, masks, shifts) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(0xF5, 24, 8) | _SHIFTL(fmt, 21, 3) | _SHIFTL(siz, 19, 2) | _SHIFTL(line, 9, 9) | \
                       _SHIFTL(tmem, 0, 9); \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(palette, 20, 4) | _SHIFTL(cmt, 18, 2) | _SHIFTL(maskt, 14, 4) | \
                       _SHIFTL(shiftt, 10, 4) | _SHIFTL(cms, 8, 2) | _SHIFTL(masks, 4, 4) | _SHIFTL(shifts, 0, 4); \
    }

#define gDPLoadTileGeneric(pkt, c, tile, uls, ult, lrs, lrt) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = _SHIFTL(c, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12); \
        _g->words.w1 = _SHIFTL(tile, 24, 3) | _SHIFTL(lrs, 12, 12) | _SHIFTL(lrt, 0, 12); \
    }

#define gDPLoadBlock(pkt, tile, uls, ult, lrs, dxt) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = (_SHIFTL(0xF3, 24, 8) | _SHIFTL(uls, 12, 12) | _SHIFTL(ult, 0, 12)); \
        _g->words.w1 = (_SHIFTL(tile, 24, 3) | (_SHIFTL(MIN(lrs, 0x7FF), 12, 12)) | _SHIFTL(dxt, 0, 12)); \
    }

#define gDPLoadTLUTCmd(pkt, tile, count) \
    { \
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)pkt; \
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
        bootLogoDrawImage_Gfx *_g = (bootLogoDrawImage_Gfx *)(pkt); \
        _g->words.w0 = (_SHIFTL(0xE4, 24, 8) | _SHIFTL(xh, 12, 12) | _SHIFTL(yh, 0, 12)); \
        _g->words.w1 = (_SHIFTL(tile, 24, 3) | _SHIFTL(xl, 12, 12) | _SHIFTL(yl, 0, 12)); \
        gImmp1(pkt, 0xE1, (_SHIFTL(s, 16, 16) | _SHIFTL(t, 0, 16))); \
        gImmp1(pkt, 0xF1, (_SHIFTL(dsdx, 16, 16) | _SHIFTL(dtdy, 0, 16))); \
    }

#define DPRINT(args) ((void)(args))
#define tex ((bootLogoDrawImage_StructTex *)arg0)
#define spr ((bootLogoDrawImage_StructSpr *)arg2)
void bootLogoDrawImage(void *arg0, void *arg1, void *arg2, u8 alpha) {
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
    gDma0p(GP++, 0xDE, gBootLogoImageDl, 0);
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
