#include "context.h"

void doorType76Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] != 1) {
        sndPlay(0x6B9);
    }
}
