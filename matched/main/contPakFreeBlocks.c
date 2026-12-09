#include "common.h"
extern u8 gContPakPfs[];

extern s32 osPfsFreeBlocks();

void contPakFreeBlocks(u8 arg0, s32 arg1) {
    osPfsFreeBlocks(&gContPakPfs[arg0 * 0x68], arg1);
}
