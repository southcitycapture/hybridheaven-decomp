#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);
extern s32 D_801DAD3C;

void demoActor2DAlphaFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAD3C = demoModelFadeUpdate(arg0) == 0;
}
