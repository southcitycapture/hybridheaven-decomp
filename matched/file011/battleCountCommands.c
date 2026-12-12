#include "context.h"

void battleCountCommands(void) {
    if (gGameWork[0x1030] == 0) {
        if ((s32) gGameWork[0x748] < 0xFF && gGameWork[0x724] != 0xB) {
            gGameWork[0x748] = (u8) (gGameWork[0x748] + 1);
        }
    } else if ((s32) gGameWork[0xAE4] < 0xFF && gGameWork[0xAC0] != 0xB) {
        gGameWork[0xAE4] = (u8) (gGameWork[0xAE4] + 1);
    }
    if ((s32) gGameWork[0x747] < 0xFF) {
        gGameWork[0x747] = (u8) (gGameWork[0x747] + 1);
    }
    if ((s32) gGameWork[0xAE3] < 0xFF) {
        gGameWork[0xAE3] = (u8) (gGameWork[0xAE3] + 1);
    }
}
