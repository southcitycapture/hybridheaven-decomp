#include "common.h"

extern u8 gGameWork[];

void battleShowStatusMarks(void) {
    gGameWork[0x71C] = gGameWork[0x71C] & 0xEF;
    gGameWork[0xAB8] = gGameWork[0xAB8] & 0xEF;
}
