#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor11CSetChild(s32);
extern void demoActor11CSetChildVisible(s32);
extern void demoActorsStart(void);
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];
extern u8 D_801DB340[];
extern u8 func_801DAAF0[];
extern u8 func_801DAE70[];

s32 demo02Cut2Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), gDemo02Actor2FDesc);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemo02Actor2FCopy2Desc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB340);
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), func_801DAE70 + 0x48);
    demoActorsStart();
    return 2;
}
