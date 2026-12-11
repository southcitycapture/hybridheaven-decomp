#include "common.h"

extern s32 musicTaskSet(u16, u16, s32);

void doorType08Setup(u8 *arg0, s32 arg1) {
    if (arg0[0x92] == 1) {
        musicTaskSet(0x69C, 1, 0);
    }
}
