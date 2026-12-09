#include "context.h"

extern void osPfsIsPlug(void *arg0, s32 arg1);
extern u8 gSiMesgQueue[];

void contPakIsPlug(s32 arg0) {
    osPfsIsPlug(gSiMesgQueue, arg0);
}
