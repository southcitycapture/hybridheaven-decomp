#include "common.h"

extern void demoActor11CSetChild();
extern void demoActor11CSetChildVisible();
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart();
extern u8 func_801DAAF0[];
extern u8 func_801DAE70[];

s32 demo01Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    demoActorsStart();
    return 2;
}
