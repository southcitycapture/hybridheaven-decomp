#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);
extern s32 D_801DAEF4;

void demoActor11CAlphaFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAEF4 = demoModelFadeUpdate(arg0) == 0;
}
