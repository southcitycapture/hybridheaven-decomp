#include "context.h"

extern s32 osRecvMesg(void *, s32, s32);
extern void osWritebackDCache(s32, s32);
extern void osEPiStartDma(s32, void *, s32);
extern void osInvalICache(s32, s32);
extern void osInvalDCache(s32, s32);
extern u8 D_8005C268[];
extern u8 D_8005CD80[];

/* GGA: dmaTransfer */
void dmaTransfer(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 == 0) {
        osWritebackDCache(arg2, arg4);
        osInvalDCache(arg2, arg4);
        osInvalICache(arg2, arg4);
    } else {
        osWritebackDCache(arg2, arg4);
    }
    *(D_8005CD80 + 2) = 0;
    *(void **)(D_8005CD80 + 4) = D_8005C268;
    *(s32 *)(D_8005CD80 + 8) = arg2;
    *(s32 *)(D_8005CD80 + 12) = arg3;
    *(s32 *)(D_8005CD80 + 16) = arg4;
    osEPiStartDma(arg0, D_8005CD80, arg1);
    osRecvMesg(D_8005C268, 0, 1);
}
