#include "common.h"

extern s16 D_801BBBF6;
extern s32 gDemoNumber;
extern s32 D_801DCD54[];

void demoSetExitParam(void) {
    D_801BBBF6 = (s16) D_801DCD54[gDemoNumber];
}
