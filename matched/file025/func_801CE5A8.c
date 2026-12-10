#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern s32 func_801C354C(s32);
extern s32 D_801DAC7C;

void func_801CE5A8(s32 arg0) {
    gobjCollectDobjs(arg0);
    D_801DAC7C = func_801C354C(arg0) == 0;
}
