#include "common.h"

extern s32 musicTaskSet(u16, u16, s32);

void doorType10AfterOpen(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 2) {
        musicTaskSet(0x69D, 1, 0);
    }
}
