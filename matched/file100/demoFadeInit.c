#include "context.h"

extern s32 demoTaskInit(s32);
extern s32 demoFadeInitHook(s32 arg0, s32 arg1);
extern s32 D_8038DB6C;
extern s32 gDemoFadeInitArg0;
extern s32 D_8038DB74;

void demoFadeInit(void) {
    D_8038DB6C = 0;
    demoFadeInitHook(gDemoFadeInitArg0, D_8038DB74);
    demoTaskInit(6);
    D_8038DB6C = 1;
}
