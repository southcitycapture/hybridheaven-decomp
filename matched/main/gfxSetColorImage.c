#include "context.h"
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
