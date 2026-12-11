#include "common.h"

extern s32 musicTaskSet(u16, u16, s32);

void doorType20AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicTaskSet(0x6B4, 1, 0);
    }
}
