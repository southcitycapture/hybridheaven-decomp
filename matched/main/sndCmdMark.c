#include "context.h"

/* GGA: sndCmdMark */
void sndCmdMark(void) {
    ((SndTrack *)D_800CBDA4)->mark = D_800CBDA0;
}
