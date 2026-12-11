#include "context.h"
extern s32 D_801E1600;
extern s32 D_801DB5B8;
extern s32 gobjCollectDobjs(void *);

extern void demoModelFadeStart(s32, s32, f32, u8, s32, s32, s32, s32);

void demo02Actor30FadeStart(s32 arg0, s32 arg1, f32 arg2, u8 arg3, u8 arg4, s32 arg5) {
    if (arg0 != 0) {
        gobjCollectDobjs(D_801E1600);
        demoModelFadeStart(D_801E1600, arg1, arg2, arg3, (s32) arg4, 0, arg5, 0);
        D_801DB5B8 = 1;
        return;
    }
    D_801DB5B8 = 0;
}
