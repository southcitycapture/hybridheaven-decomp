#include "context.h"

/* GGA: sndCmdTranspose */
void sndCmdTranspose(void) {
    *(s16 *)((u8 *)D_800CBDA4 + 0x2E) = (s16) (*D_800CBDA0 << 8);
    D_800CBDA0 += 1;
}
