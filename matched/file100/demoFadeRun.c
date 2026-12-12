#include "common.h"

extern s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoFadeRunHook(void);
extern u8 D_8038DB60[];
extern s32 gDemoFadeInitArg0;
extern s32 D_8038DB74;
extern u8 D_8038E100[];

void demoFadeRun(void) {
    if (demoIsRunning() != 0) {
        gDemoFadeInitArg0 = 0;
        D_8038DB74 = 0;
        demoTaskDispatch(D_8038DB60, 6, D_8038E100);
        demoFadeRunHook();
    }
}
