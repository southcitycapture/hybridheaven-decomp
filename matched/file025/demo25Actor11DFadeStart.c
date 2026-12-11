#include "common.h"

extern s32 gobjCollectDobjs(void *);
void demoModelFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7);
extern s32 D_801DBAE0;
extern s32 D_801E17B0;

void demo25Actor11DFadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E17B0);
        demoModelFadeStart(D_801E17B0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DBAE0 = 1;
        return;
    }
    D_801DBAE0 = 0;
}
