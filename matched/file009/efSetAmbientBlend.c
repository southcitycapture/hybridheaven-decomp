#include "common.h"

u8 efLerpU8(u8, u8, f32);
void fxLightSetAmbient(u8, u8, s32);

void efSetAmbientBlend(u8 arg0, u8 arg1, u8 arg2, f32 arg3) {
    u8 sp1F;
    u8 sp1E;

    sp1F = efLerpU8(0x80, arg0, arg3);
    sp1E = efLerpU8(0x80, arg1, arg3);
    fxLightSetAmbient(sp1F, sp1E, efLerpU8(0x80, arg2, arg3) & 0xFF);
}
