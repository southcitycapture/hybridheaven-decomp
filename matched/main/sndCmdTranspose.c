#include "context.h"

/* GGA: sndCmdTranspose */
void sndCmdTranspose(void) {
    ((SndTrack *)D_800CBDA4)->transpose = (s16) (*D_800CBDA0 << 8);
    D_800CBDA0 += 1;
}
