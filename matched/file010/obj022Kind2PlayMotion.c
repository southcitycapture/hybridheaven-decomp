#include "context.h"

extern s32 gProcDobjs;

void obj022Kind2PlayMotion(void) {
    D_80216ED0.unk6 = 0;
    humanoidSetNodesMotion((s32) &gProcDobjs, D_80216ED0, 0x1FFFFF);
}
