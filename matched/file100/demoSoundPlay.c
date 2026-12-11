#include "common.h"

extern void sndPlay(s32);

void demoSoundPlay(s32 arg0) {
    s32 *p = &arg0;
    sndPlay(arg0 & 0xFFFF);
}
