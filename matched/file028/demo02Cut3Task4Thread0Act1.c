#include "context.h"

extern void demoActor11CSetChild(s32);
extern void demoActor11CSetChildVisible(s32);
extern void demoActor141SetChild(s32);
extern void demoActor141SetChildVisible(s32);
extern void demoActorsStart(void);
extern s32 gobjCreateChild(void *, void *);
extern u8 func_801DAAF0[];
extern u8 func_801DAAC30[];
extern u8 func_801DAC30[];
extern u8 func_801DAE70[];
extern u8 gDemoActor141Desc[];

s32 demo02Cut3Task4Thread0Act1(s32 arg0, s32 arg1) {
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAE70 + 0x48);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), func_801DAC30 + 0x2C);
    demoActor141SetChild(0);
    demoActor141SetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemoActor141Desc);
    demoActorsStart();
    return 2;
}
