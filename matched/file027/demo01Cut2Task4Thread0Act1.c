#include "common.h"

extern void demoActor11CSetChild();
extern void demoActor11CSetChildVisible();
extern void *gobjCreateChild(void *, s32 *);
void demo01Actor31SetPropEnabled();
void demo01Actor31SetPropVisible();
void demo01Actor32SetPropEnabled();
void demo01Actor32SetPropVisible();
void demoActor57ASetPartSwap();
void demoActor57ASetChild();
void demoActor57ASetChildVisible();
extern void demoActorsStart();

extern u8 func_801DAAF0[];
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];
extern u8 D_801DB184[];
extern u8 D_801DB244[];

s32 demo01Cut2Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    demo01Actor31SetPropEnabled(0);
    demo01Actor31SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8), D_801DB184);
    demo01Actor32SetPropEnabled(0);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 8) + 8) + 8), func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}
