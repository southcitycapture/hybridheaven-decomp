#include "context.h"

extern u8 *D_800CBDA0;
extern void *D_800CBDA4;

/* GGA: sndCmdBank */
void sndCmdBank(void) {
    ((SndTrack *)D_800CBDA4)->bank = *D_800CBDA0;
    D_800CBDA0 += 1;
}
