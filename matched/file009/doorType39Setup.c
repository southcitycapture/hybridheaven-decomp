#include "common.h"

extern void sndPlayMusic(s32);

void doorType39Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x28);
        return;
    }
    sndPlayMusic(0x29);
}
