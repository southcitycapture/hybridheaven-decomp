#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);
extern s32 D_801DB978;

void demo10Actor2CFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB978 = demoModelFadeUpdate(arg0) == 0;
}
