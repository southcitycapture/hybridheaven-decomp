#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);
extern s32 D_801DB174;

void demo00Actor2BFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB174 = demoModelFadeUpdate(arg0) == 0;
}
