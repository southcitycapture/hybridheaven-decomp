#include "context.h"

void fxLightSetColor(u8 arg0, u8 arg1, u8 arg2) {
    D_801E0CA0[0xC] = arg0;
    D_801E0CA0[0x8] = arg0;
    D_801E0CA0[0xD] = arg1;
    D_801E0CA0[0x9] = arg1;
    D_801E0CA0[0xE] = arg2;
    D_801E0CA0[0xA] = arg2;
}
