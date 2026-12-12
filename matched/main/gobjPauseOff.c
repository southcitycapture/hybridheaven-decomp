#include "context.h"

void gobjPauseOff(void) {
    s32 *p;
    p = (s32 *) ((u8 *) &gMainWork + 0x429C);
    *p = *p & ~1;
}
