#include "context.h"

void doorType47Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x27);
        sndPlayMusic(0x28);
        sndPlayMusic(0x29);
        return;
    }
    sndPlayMusic(0x34);
}
