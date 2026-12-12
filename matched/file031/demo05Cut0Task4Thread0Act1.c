#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemoActor2DDesc[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];

s32 demo05Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2FDesc);
    demoActorsStart();
    return 2;
}
