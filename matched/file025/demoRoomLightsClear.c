#include "context.h"

extern u8 gGameWork[];

void demoRoomLightsClear(void) {
    gGameWork[0xF20] = 0;
    gGameWork[0xF21] = 0;
    gGameWork[0xF22] = 0;
    gGameWork[0xF23] = 0;
    gGameWork[0xF24] = 0;
    gGameWork[0xF25] = 0;
    gGameWork[0xF29] = 0;
    gGameWork[0xF2A] = 0;
    gGameWork[0xF2B] = 0;
}
