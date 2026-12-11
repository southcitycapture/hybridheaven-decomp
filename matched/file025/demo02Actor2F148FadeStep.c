#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);
extern s32 D_801DB384;

void demo02Actor2F148FadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DB384 = demoModelFadeUpdate(arg0) == 0;
}
