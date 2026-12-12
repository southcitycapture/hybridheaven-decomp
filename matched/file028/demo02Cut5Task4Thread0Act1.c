#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demo01Actor32SetPropEnabled(s32 a0);
extern void demo01Actor32SetPropVisible(s32 a0);
extern void demoActor57ASetPartSwap(s32 a0);
extern void demoActor57ASetChild(s32 a0);
extern void demoActor57ASetChildVisible(s32 a0);
extern void demoActorsStart(void);
extern u8 D_801DB244[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];
extern u8 func_801DAC30[];
extern u8 func_801DAEE8[];

#define demo02Cut5Task4Thread0Act1_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))

s32 demo02Cut5Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(u8 **)(func_801DAAF0 + 0x24), gDemo02Actor2FDesc);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24)), gDemo02Actor2FCopy2Desc);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24))), func_801DAC30 + 0x2C);
    demo01Actor32SetPropEnabled(0);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24)))), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24))))), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}
