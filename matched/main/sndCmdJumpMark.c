#include "context.h"

void sndCmdJumpMark(void) {
    D_800CBDA0 = ((SndTrack *)D_800CBDA4)->mark;
}
