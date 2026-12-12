#include "common.h"

extern s32 mainSchedGetBufferIndex(void *);
extern u8 gMainSched[];
extern u8 gFrameBuffers[];
extern u8 gFrameBuffersHiRes[];
extern u16 D_8008934A;
extern u32 *gDisplayListHead;

typedef struct {
    u32 w0;
    u32 w1;
} gfxSetColorImage_Gfx;

void gfxSetColorImage(void) {
    extern s32 mainIsHiRes();

    {
        gfxSetColorImage_Gfx *_g = (gfxSetColorImage_Gfx *)gDisplayListHead;
        gDisplayListHead += 2;
        _g->w0 = 0xE7000000;
        _g->w1 = 0;
    }
    if (mainIsHiRes() != 0) {
        {
            gfxSetColorImage_Gfx *_g = (gfxSetColorImage_Gfx *)gDisplayListHead;
            gDisplayListHead += 2;
            _g->w0 = 0xED000000, _g->w1 = 0xA00780;
        }
        {
            gfxSetColorImage_Gfx *_g = (gfxSetColorImage_Gfx *)gDisplayListHead;
            gDisplayListHead += 2;
            _g->w0 = ((D_8008934A & 3) << 0x13) | 0xFF000000 | 0x27F;
            _g->w1 = (mainSchedGetBufferIndex(gMainSched) << 0x14) + 0x80000000 + (u32)gFrameBuffersHiRes;
        }
    } else {
        {
            gfxSetColorImage_Gfx *_g = (gfxSetColorImage_Gfx *)gDisplayListHead;
            gDisplayListHead += 2;
            _g->w0 = 0xED000000, _g->w1 = 0x5003C0;
        }
        {
            gfxSetColorImage_Gfx *_g = (gfxSetColorImage_Gfx *)gDisplayListHead;
            gDisplayListHead += 2;
            _g->w0 = ((D_8008934A & 3) << 0x13) | 0xFF000000 | 0x13F;
            _g->w1 = (mainSchedGetBufferIndex(gMainSched) * 0x25800) + 0x80000000 + (u32)gFrameBuffers;
        }
    }
}


struct gfxFillScreen_Struct {
    u8 pad[0x92];
    u16 unk92;
    u16 unk94;
    u16 unk96;
    u16 unk98;
};

extern struct gfxFillScreen_Struct gMainWork;

void gfxFillScreen(s32 arg0, s32 arg1)
{
  u32 *temp_v0;
  s32 temp_a2;
  struct gfxFillScreen_Struct *src;
  temp_v0 = gDisplayListHead;
  gDisplayListHead = temp_v0 + 2;
 temp_v0[0] = 0xE3000A01; temp_v0[1] = 0x300000;
  temp_v0 = gDisplayListHead;
  gDisplayListHead = temp_v0 + 2;
  temp_v0[0] = 0xF7000000;
  src = &gMainWork;
  temp_a2 = ((((src->unk92 << 8) & 0xF800) | ((src->unk94 * 8) & 0x7C0)) | ((((s32) src->unk96) >> 2) & 0x3E)) | (src->unk98 & 1);
  temp_v0[1] = (temp_a2 << 16) | temp_a2;
  if (mainIsHiRes(arg0, arg1, temp_a2, src) != 0)
  {
    temp_v0 = gDisplayListHead;
    gDisplayListHead = temp_v0 + 2;
    temp_v0[1] = 0;
    temp_v0[0] = 0xF69FC77C;
  }
  else
  {
    temp_v0 = gDisplayListHead;
    gDisplayListHead = temp_v0 + 2;
    temp_v0[1] = 0;
    temp_v0[0] = 0xF64FC3BC;
  }
  temp_v0 = gDisplayListHead;
  gDisplayListHead = temp_v0 + 2;
  temp_v0[1] = 0;
  temp_v0[0] = 0xE7000000;
}


extern u8 D_700000[];
extern u8 D_CE9C0[];

#define CMD(a, b) { gfxSetColorImage_Gfx *_g = (gfxSetColorImage_Gfx *)gDisplayListHead; gDisplayListHead += 2; _g->w0 = (a); _g->w1 = (u32)(b); }

void gfxClearZBuffer(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    CMD(0xE7000000, 0);
    CMD(0xE3000A01, 0x00300000);
    if (mainIsHiRes(arg0, arg1, arg2, arg3) != 0) {
        CMD(0xED000000, 0x00A00780);
        CMD(0xFF10027F, D_700000);
        CMD(0xFE000000, D_700000);
        CMD(0xF7000000, 0xFFFCFFFC);
        CMD(0xF69FC77C, 0);
    } else {
        CMD(0xED000000, 0x005003C0);
        CMD(0xFF10013F, D_CE9C0);
        CMD(0xFE000000, D_CE9C0);
        CMD(0xF7000000, 0xFFFCFFFC);
        CMD(0xF64FC3BC, 0);
    }
    CMD(0xE7000000, 0);
}

