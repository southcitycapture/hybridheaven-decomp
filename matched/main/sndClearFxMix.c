#include "context.h"

extern u8 D_800CBAD0[];

void sndClearFxMix(void) {
    D_800CBAD0[1] = 0;
    D_800CBAD0[0] = 0;
}
