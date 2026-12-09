#include "context.h"

struct _filterBuffer_Struct {
    u8 pad0[2];
    s16 unk2;
    u8 pad4[0x24];
    s32 unk28;
    s32 unk2C;
};

typedef struct {
    u32 w0;
    u32 w1;
} _filterBuffer_Gfx;

s32 func_80028A10(s32);

_filterBuffer_Gfx *_filterBuffer(struct _filterBuffer_Struct *arg0, s32 arg1, s32 arg2, _filterBuffer_Gfx *arg3) {
    _filterBuffer_Gfx *gfx;
    u32 w0;
    u32 w1;

    arg3[0].w0 = (arg1 & 0xFFFF) | 0x08000000; arg3[0].w1 = ((arg1 & 0xFFFF) << 16) | ((arg2 * 2) & 0xFFFF);
    arg3[1].w0 = 0x0B000020;
    gfx = arg3 + 2;
    arg3[1].w1 = func_80028A10((s32)arg0 + 8);
    {
        _filterBuffer_Gfx *_g = gfx++;
        _g->w0 = ((arg0->unk2C & 0xFF) << 16) | 0x0E000000 | (arg0->unk2 & 0xFFFF);
        _g->w1 = func_80028A10(arg0->unk28);
    }
    arg0->unk2C = 0;
    return gfx;
}
