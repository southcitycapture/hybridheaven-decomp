#include "common.h"

extern s32 gobjCollectDobjs(void *);
extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);
extern s32 D_801DAD3C;
extern s32 D_801E11F0;

void demoActor2DAlphaFade(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5, s32 arg6) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E11F0);
        demoModelFadeStart(D_801E11F0, arg1, arg2, arg3, (s32) arg4, 0, arg5, arg6);
        D_801DAD3C = 1;
        return;
    }
    D_801DAD3C = 0;
}
