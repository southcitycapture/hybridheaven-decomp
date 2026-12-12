#include "context.h"
extern u8 func_801DAAF0[];

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor57ASetPartSwap(s32 arg0);
extern void demoActor57ASetChild(s32 arg0);
extern void demoActor57ASetChildVisible(s32 arg0);
extern void demoActorsStart(void);
extern u8 gDemoActor30Desc[];
extern u8 func_801DAC30[];
extern u8 func_801DAEE8[];

s32 demo08Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(u8 **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    gobjCreateChild(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemoActor30Desc);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}
