#include "context.h"

extern u8 D_801BBBF0[];

void demoRoomLightsClear(void) {
    D_801BBBF0[0xF20] = 0;
    D_801BBBF0[0xF21] = 0;
    D_801BBBF0[0xF22] = 0;
    D_801BBBF0[0xF23] = 0;
    D_801BBBF0[0xF24] = 0;
    D_801BBBF0[0xF25] = 0;
    D_801BBBF0[0xF29] = 0;
    D_801BBBF0[0xF2A] = 0;
    D_801BBBF0[0xF2B] = 0;
}
