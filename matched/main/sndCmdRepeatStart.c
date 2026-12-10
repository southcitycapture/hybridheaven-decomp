#include "context.h"

extern u8 *D_800CBDA0;
extern void *D_800CBDA4;

/* GGA: sndCmdRepeatStart */
void sndCmdRepeatStart(void) {
    ((SndTrack *)D_800CBDA4)->repeatState = 0;
    ((SndTrack *)D_800CBDA4)->repeatStart = D_800CBDA0;
}
