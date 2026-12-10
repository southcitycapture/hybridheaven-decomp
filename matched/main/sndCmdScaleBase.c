#include "context.h"

/* GGA: sndCmdScaleBase */
void sndCmdScaleBase(void) {
    u8 temp_v0;

    temp_v0 = *D_800CBDA0;
    D_800CBDA0 += 1;
    ((SndTrack *)D_800CBDA4)->scale[temp_v0] = *D_800CBDA0;
    D_800CBDA0 += 1;
    ((SndTrack *)D_800CBDA4)->base[temp_v0] = *D_800CBDA0;
    D_800CBDA0 += 1;
}
