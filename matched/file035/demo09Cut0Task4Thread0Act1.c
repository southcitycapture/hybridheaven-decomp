#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor2DSetChild(s32);
extern void demoActor2DSetChildVisible(s32);
extern void demoActor57ASetChild(s32);
extern void demoActor57ASetChildVisible(s32);
extern void demoActor57ASetPartSwap(s32);
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 func_801DB868[];
extern u8 gDemoActor2DDesc[];
extern u8 func_801DB788[];
extern u8 func_801DAEE8[];

s32 demo09Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(u8 **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    gobjCreateChild(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), func_801DB868 + 0x20);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemoActor2DDesc);
    gobjCreateChild(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), func_801DB788 + 0x5C);
    demoActor57ASetPartSwap(1);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x8), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}
