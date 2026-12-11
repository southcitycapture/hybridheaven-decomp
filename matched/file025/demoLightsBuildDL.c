#include "common.h"
extern s32 gDemoLightCount;
typedef struct demoLightSetAmbient_Struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7;
} demoLightSetAmbient_Struct;
extern demoLightSetAmbient_Struct D_801E0BC0;
typedef struct demoLightsBuildDL_StructGfx {
    u32 w0;
    u32 w1;
} demoLightsBuildDL_StructGfx;

extern demoLightsBuildDL_StructGfx *D_801DAB80;
extern demoLightsBuildDL_StructGfx *D_801DAB84;
extern demoLightsBuildDL_StructGfx D_801DD3B0[];

#define SHIFTL(v, s, w) ((unsigned int)(((unsigned int)(v) & ((0x01 << (w)) - 1)) << (s)))
#define LIGHT(pkt, l, n)                                                      \
    {                                                                         \
        demoLightsBuildDL_StructGfx *_g = (demoLightsBuildDL_StructGfx *)(pkt);       \
        _g->w0 = SHIFTL(0xDC, 24, 8) | SHIFTL((16 - 1) / 8, 19, 5) |          \
                 SHIFTL(((n) * 24 + 24) / 8, 8, 8) | SHIFTL(10, 0, 8);         \
        _g->w1 = (unsigned int)(l);                                           \
    }

s32 demoLightsBuildDL(void) {
    s32 i;
    s32 count;

    *D_801DAB80 = D_801DD3B0[gDemoLightCount];
    count = (gDemoLightCount == 0) ? 1 : gDemoLightCount;
    for (i = 0; i < count; i++) {
        LIGHT(&D_801DAB84[i], (u8 *)&D_801E0BC0 + i * 16 + 8, i + 1);
    }
    LIGHT(&D_801DAB84[i++], &D_801E0BC0, count + 1);
    {
        demoLightsBuildDL_StructGfx *_g = &D_801DAB84[i];
        _g->w0 = 0xDF000000;
        _g->w1 = 0;
    }
    return 1;
}
