#include "common.h"

extern void sndPlayMusic(s32);

void doorType80Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x50);
        return;
    }
    sndPlayMusic(0x4F);
}
