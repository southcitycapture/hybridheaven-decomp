#include "context.h"

extern void osRecvMesg(s32 arg0, void *arg1, s32 arg2);
extern s32 __osSiRawStartDma(s32 arg0, void *arg1);
extern void __osPfsRequestOneChannel(s32 arg0, s32 arg1);
extern void __osPfsGetOneChannelData(s32 arg0, void *arg1);
extern u8 __osPfsInodeCacheBank;
extern u8 __osPfsPifRam[];

s32 __osPfsGetStatus(s32 arg0, s32 arg1) {
    s32 sp2C;
    s32 sp28;
    u8 sp24[4];

    __osPfsInodeCacheBank = 0xFA;
    __osPfsRequestOneChannel(arg1, 0);
    __osSiRawStartDma(1, __osPfsPifRam);
    osRecvMesg(arg0, &sp28, 1);
    sp2C = __osSiRawStartDma(0, __osPfsPifRam);
    osRecvMesg(arg0, &sp28, 1);
    __osPfsGetOneChannelData(arg1, sp24);
    if ((sp24[2] & 1) && (sp24[2] & 2)) {
        return 2;
    }
    if ((sp24[3] != 0) || !(sp24[2] & 1)) {
        return 1;
    }
    if (sp24[2] & 4) {
        return 4;
    }
    return sp2C;
}
