#include "context.h"

void doorType37Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        sndPlayMusic(0x30);
        return;
    }
    sndPlayMusic(0x27);
    sndPlayMusic(0x28);
}
