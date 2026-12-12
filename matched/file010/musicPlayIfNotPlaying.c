#include "context.h"

void sndPlayMusic(u16);
s32 sndIsPlaying(u16);

void musicPlayIfNotPlaying(u16 arg0) {
    if (sndIsPlaying(arg0) == 0) {
        sndPlayMusic(arg0);
    }
}
