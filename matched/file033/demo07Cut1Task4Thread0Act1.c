#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demo02Actor11BSetPropEnabled(s32);
extern void demo02Actor11BSetPropVisible(s32);
extern void demo07Actor34SetPropEnabled(s32);
extern void demo07Actor34SetPropVisible(s32);
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 *gDemoTask4Obj;
extern u8 D_801DAC5C[];
extern u8 gDemo02Actor11BDesc[];
extern u8 D_801DB71C[];

s32 demo07Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)gDemoTask4Obj, (void *)D_801DAC5C);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild((void *)((s32 *)((s32 *)func_801DAAF0)[9])[2], gDemo02Actor11BDesc);
    demo07Actor34SetPropEnabled(1);
    demo07Actor34SetPropVisible(1);
    gobjCreateChild((void *)((s32 *)((s32 *)((s32 *)func_801DAAF0)[9])[2])[2], D_801DB71C);
    demoActorsStart();
    return 2;
}
