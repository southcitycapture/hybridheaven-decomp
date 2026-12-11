#include "common.h"

extern s32 demoSoundIsPlaying(s32);
extern s32 demoSoundPlay(s32);

s32 demo00Cut1Task8Thread0Act9(s32 arg0, s32 arg1) {
    if (demoSoundIsPlaying(0x1CC) == 0) {
        demoSoundPlay(0x1CD);
        return 0xA;
    }
    return 9;
}
