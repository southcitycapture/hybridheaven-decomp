#include "context.h"
extern u8 D_801DB184[];
extern u8 D_801DB244[];
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart();
extern void demoActor11CSetChild();
extern void demoActor11CSetChildVisible();
void demoActor57ASetChild();
void demoActor57ASetChildVisible();
void demoActor57ASetPartSwap();
void demo01Actor31SetPropEnabled();
void demo01Actor31SetPropVisible();
void demo01Actor32SetPropEnabled();
void demo01Actor32SetPropVisible();
extern u8 func_801DAAF0[];
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];

extern void demoActor57BSetPartSwap();
extern u8 gDemoActor57BDesc[];

s32 demo01Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    demo01Actor31SetPropEnabled(1);
    demo01Actor31SetPropVisible(1);
    gobjCreateChild(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8), D_801DB184);
    demo01Actor32SetPropEnabled(1);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(1);
    demoActor57ASetChildVisible(1);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x8), gDemoActor57BDesc);
    demoActorsStart();
    return 2;
}
