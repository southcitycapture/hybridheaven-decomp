#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 demoModelFadeUpdate(s32);
extern s32 D_801DBAE0;

void demo25Actor11DFadeStep(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DBAE0 = demoModelFadeUpdate(arg0) == 0;
}
