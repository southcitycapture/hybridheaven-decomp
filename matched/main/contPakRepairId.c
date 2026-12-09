#include "common.h"
extern u8 gContPakPfs[];

extern void osPfsRepairId(void *, s32);

void contPakRepairId(u8 arg0) {
    s32 temp_a1;

    temp_a1 = arg0;
    osPfsRepairId(&gContPakPfs[temp_a1 * 0x68], temp_a1);
}
