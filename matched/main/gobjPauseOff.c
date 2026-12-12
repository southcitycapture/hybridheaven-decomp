#include "context.h"

void gobjPauseOff(void) {
    s32 *p;
    p = (s32 *) ((u8 *) &D_800892B0 + 0x429C);
    *p = *p & ~1;
}
