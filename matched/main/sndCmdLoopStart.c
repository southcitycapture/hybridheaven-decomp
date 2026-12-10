#include "context.h"

/* GGA: sndCmdLoopStart */
void sndCmdLoopStart(void) {
    ((SndTrack *)D_800CBDA4)->loopPass = 0;
    ((SndTrack *)D_800CBDA4)->loopStart = D_800CBDA0;
    ((SndTrack *)D_800CBDA4)->loopVelocity = 0;
    ((SndTrack *)D_800CBDA4)->loopDetune = ((SndTrack *)D_800CBDA4)->loopVelocity;
}
