#include "common.h"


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


extern s32 demoIsRunning(void);
extern s32 demoTaskDispatch(void (**)(), s32, void *);
extern s32 demoFadeRunHook(void);
extern u8 D_8038DB60[];
extern u8 D_8038E100[];

void demoFadeRun(void) {
    if (demoIsRunning() != 0) {
        gDemoFadeInitArg0 = 0;
        D_8038DB74 = 0;
        demoTaskDispatch(D_8038DB60, 6, D_8038E100);
        demoFadeRunHook();
    }
}



s32 demoFadeReady(void) {
    return D_8038DB6C;
}


s32 demoFadeStubTrue(void) {
    return 0x1;
}


extern void demoRumbleInitAll();
extern void fadeStart(s32, u8, u8, u8, s32, s32, s32, s32);

void demoFadeStart(s32 arg0, u8 arg1, u8 arg2, u8 arg3, u16 arg4, u16 arg5, u8 arg6) {
    demoRumbleInitAll();
    fadeStart(arg0, arg1, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6, 0);
}


extern u8 D_801BBD54;

s32 demoFadeFlagIsSet(void) {

    return (D_801BBD54 != 0) ? 1 : 0;
}


s32 demoFadeInitHook(s32 arg0, s32 arg1) {
    return 1;
}


s32 demoFadeRunHook(void) {
    return 0x1;
}


void demoFadeState5(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoFadeState6(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}


void demoFadeState7(s32 arg0, s32 arg1) {
    s32 *p0 = &arg0;
    s32 *p1 = &arg1;
    *p0 = arg0;
    *p1 = arg1;
}

