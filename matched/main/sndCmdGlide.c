#include "context.h"

extern u8 *D_800CBDA0;
extern void *D_800CBDA4;

/* GGA: sndCmdGlide */
void sndCmdGlide(void) {
    ((SndTrack *)D_800CBDA4)->glideOn = 1;
    ((SndTrack *)D_800CBDA4)->bendAmount = *D_800CBDA0;
    D_800CBDA0 += 1;
}
