#include "context.h"

extern s32 osPfsInitPak();
extern u8 gSiMesgQueue[];
extern u8 gContPakPfs[];

void contPakInit(u8 arg0) {
    s32 temp_a2;

    temp_a2 = arg0;
    osPfsInitPak(gSiMesgQueue, gContPakPfs + temp_a2 * 0x68, temp_a2);
}
