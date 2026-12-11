#include "common.h"

extern void sndPlay(s32 arg0);
extern s32 musicTaskSet(u16, u16, s32);

void doorType26Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        sndPlay(0x6BA);
        musicTaskSet(0x6AA, 2, 1);
    }
}
