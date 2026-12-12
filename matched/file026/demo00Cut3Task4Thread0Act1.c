#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor11CSetChild(s32 a);
extern void demoActor11CSetChildVisible(s32 a);
extern void demoActor57ASetChild(s32 a);
extern void demoActor57ASetChildVisible(s32 a);
extern void demoActor57ASetPartSwap(s32 a);
extern void demoActor57BSetPartSwap(s32 a);
extern u8 gDemoActor57BDesc[];

s32 demo00Cut3Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24, func_801DAE70 + 0x48);
    demoActor57ASetPartSwap(1);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(1);
    gobjCreateChild(((GObj *)func_801DAAF0.unk24->unk8)->child, gDemoActor57BDesc);
    demoActorsStart();
    return 2;
}
