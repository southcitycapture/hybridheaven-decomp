#include "common.h"

extern s32 gobjCollectDobjs(void *);
void demoModelFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern s32 D_801DBB80;
extern s32 D_801E1BB0;

void demo26Actor11EFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1BB0);
        demoModelFadeStart(D_801E1BB0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DBB80 = 1;
        return;
    }
    D_801DBB80 = 0;
}
