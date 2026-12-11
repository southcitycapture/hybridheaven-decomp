#include "common.h"

extern s32 demoSoundIsPlaying(s32);
extern s32 demoSoundPlay(s32);

s32 demo00Cut1Task8Thread0Act11(s32 arg0, s32 arg1) {
    if (demoSoundIsPlaying(0x3E0) == 0) {
        demoSoundPlay(0x1CE);
        return 0xC;
    }
    return 11;
}
