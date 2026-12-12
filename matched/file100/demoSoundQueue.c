#include "common.h"

extern void sndPlayQueued(s32);

void demoSoundQueue(s32 arg0) {
    s32 *p = &arg0;
    sndPlayQueued(arg0 & 0xFFFF);
}
