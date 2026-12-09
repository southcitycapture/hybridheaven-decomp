#include "context.h"
extern s32 D_8005CD9C;
void dmaTransfer(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);


/* GGA: dmaReadSram */
void dmaReadSram(s32 arg0, s32 arg1, s32 arg2) {
    dmaTransfer(D_8005CD9C, 0, arg1, arg0, arg2);
}
