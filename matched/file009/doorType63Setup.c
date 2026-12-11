#include "common.h"

extern void musicPlayIfNotPlaying(s32);

void doorType63Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicPlayIfNotPlaying(0x40);
        return;
    }
    musicPlayIfNotPlaying(0x3F);
}
