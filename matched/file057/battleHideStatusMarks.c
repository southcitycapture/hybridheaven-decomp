#include "common.h"

extern u8 gGameWork[];

void battleHideStatusMarks(void) {
    u8 *p = gGameWork;

    p[0x71C] |= 0x10;
    p[0xAB8] |= 0x10;
}
