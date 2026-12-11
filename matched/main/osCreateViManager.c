#include "context.h"

typedef struct osCreateViManager_StructA {
    s32 f0; void *f4; void *f8; void *fC; s32 f10; s32 f14; s32 f18;
} osCreateViManager_StructA;
typedef struct osCreateViManager_StructB {
    s16 f0; u8 f2; u8 pad3; s32 f4;
} osCreateViManager_StructB;

extern void func_80028260();
extern void osSetEventMesg();
extern void osCreateMesgQueue();
extern void osSetThreadPri();
extern s32 osGetThreadPri();
extern void __osTimerServicesInit();
extern void __osViInit();
extern s32 func_80032660();
extern void func_800326D0();
extern void func_80034C90();
extern osCreateViManager_StructA __osViDevMgr;
extern s32 __additional_scanline;
extern u8 D_800CD770[];
extern u8 D_800CE920[];
extern u8 D_800CE938[];
extern osCreateViManager_StructB D_800CE950;
extern osCreateViManager_StructB D_800CE968;
extern void func_80034840();

void osCreateViManager(s32 arg0) {
    s32 sp2C;
    s32 sp28;
    s32 temp_v0;

    if (__osViDevMgr.f0 == 0) {
        __osTimerServicesInit();
        __additional_scanline = 0;
        osCreateMesgQueue(D_800CE920, D_800CE938, 5);
        D_800CE950.f0 = 0xD;
        D_800CE950.f2 = 0;
        D_800CE950.f4 = 0;
        D_800CE968.f0 = 0xE;
        D_800CE968.f2 = 0;
        D_800CE968.f4 = 0;
        osSetEventMesg(7, &D_800CE920[0], &D_800CE950, &D_800CE968);
        osSetEventMesg(3, (u8 *)D_800CE920, &D_800CE968);
        sp28 = -1;
        temp_v0 = osGetThreadPri(0);
        if (temp_v0 < arg0) {
            sp28 = temp_v0;
            osSetThreadPri(0, arg0);
        }
        sp2C = func_80032660();
        __osViDevMgr.f0 = 1;
        __osViDevMgr.f4 = D_800CD770;
        __osViDevMgr.f8 = D_800CE938 - 0x18;
        __osViDevMgr.fC = D_800CE938 - 0x18;
        __osViDevMgr.f10 = 0;
        __osViDevMgr.f14 = 0;
        __osViDevMgr.f18 = 0;
        func_80028260(D_800CD770, 0, func_80034840, &__osViDevMgr, D_800CE920, arg0);
        __osViInit();
        func_80034C90(D_800CD770);
        func_800326D0(sp2C);
        if (sp28 != -1) {
            osSetThreadPri(0, sp28);
        }
    }
}
