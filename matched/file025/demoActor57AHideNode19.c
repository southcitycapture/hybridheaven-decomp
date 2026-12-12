#include "context.h"

extern s32 gobjCollectDobjs(void *);
extern u8 gProcDobjs[];
extern s32 D_801E12C0;

void demoActor57AHideNode19(void) {
    gobjCollectDobjs(D_801E12C0);
    *(u8 *)(*(u8 **)(gProcDobjs + 0x4C) + 0x22) = 0;
}
