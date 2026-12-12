#include "common.h"

extern s32 gobjSetMidProc(s32, void *);
extern s32 D_802170B0;
extern void objCommonDestruct(void *, s32);

void obj120Release(s32 arg0, s32 arg1) {
    D_802170B0 = 0;
    gobjSetMidProc(arg0, objCommonDestruct);
}
