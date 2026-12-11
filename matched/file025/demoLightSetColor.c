#include "common.h"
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


typedef struct demoLightSetColor_Struct {
    u8 pad[8];
    u8 r0, g0, b0, a0;
    u8 r1, g1, b1, a1;
} demoLightSetColor_Struct;

void demoLightSetColor(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    demoLightSetColor_Struct *e = (demoLightSetColor_Struct *)&D_801E0BC0 + arg0;

    e->r0 = arg1;
    e->g0 = arg2;
    e->b0 = arg3;
    e->a0 = 0;
    e->r1 = arg1;
    e->g1 = arg2;
    e->b1 = arg3;
    e->a1 = 0;
}
