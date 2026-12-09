#include "context.h"

extern void dmaTransfer(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
extern s32 gCartHandle;

void dmaReadRom(s32 arg0, s32 arg1, s32 arg2) {
    dmaTransfer(gCartHandle, 0, arg1, arg0, arg2);
}
