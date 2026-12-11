#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);
extern s32 D_801DBB80;

void demo26Actor11EFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DBB80 = demoModelFadeUpdate(arg0) == 0;
}
