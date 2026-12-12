#include "context.h"

typedef struct objBuildPrimColorDl_Struct2 { u8 pad[0x24]; s32 unk24; } objBuildPrimColorDl_Struct2;
typedef struct objBuildPrimColorDl_Gfx { u32 w0; u32 w1; } objBuildPrimColorDl_Gfx;
typedef struct objBuildPrimColorDl_Struct {
    u8 pad[0x24];
    objBuildPrimColorDl_Struct2 *unk24;
    u8 pad2[0x74];
    objBuildPrimColorDl_Gfx dl[3];
} objBuildPrimColorDl_Struct;
extern u8 gRenderPrimTexXluDl[];

void *objBuildPrimColorDl(objBuildPrimColorDl_Struct *arg0, u8 arg1, u8 arg2, u8 arg3, u8 arg4) {
    objBuildPrimColorDl_Gfx *gfx = arg0->dl;
    objBuildPrimColorDl_Struct2 *sub = arg0->unk24;

    sub->unk24 = 0x80000600;
    { objBuildPrimColorDl_Gfx *_g = gfx++; _g->w0 = 0xDE000000; _g->w1 = (u32)gRenderPrimTexXluDl; }
    { objBuildPrimColorDl_Gfx *_g = gfx++; _g->w0 = 0xFA000000; _g->w1 = (((u32)arg1 & 0xFF) << 24) | (((u32)arg2 & 0xFF) << 16) | (((u32)arg3 & 0xFF) << 8) | ((u32)arg4 & 0xFF); }
    { objBuildPrimColorDl_Gfx *_g = gfx++; _g->w0 = 0xDF000000; _g->w1 = 0; }
    return arg0->dl;
}
