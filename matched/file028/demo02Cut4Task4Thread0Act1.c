#include "context.h"
extern demo02Cut0Task4Thread1Act1_StructA *gDemoTask4Obj;
extern u8 D_801DB244[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];
extern u8 D_801DB340[];
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor57ASetChild(s32 a0);
extern void demoActor57ASetChildVisible(s32 a0);
extern void demoActor57ASetPartSwap(s32 a0);
extern void demo01Actor32SetPropEnabled(s32 a0);
extern void demo01Actor32SetPropVisible(s32 a0);
extern u8 func_801DAAF0[];
extern u8 func_801DAEE8[];

extern void demoActor57BSetPartSwap(s32 a0);
extern void demo02Actor11BSetPropEnabled(s32 a0);
extern void demo02Actor11BSetPropVisible(s32 a0);
extern u8 gDemoActor57BDesc[];
extern u8 gDemo02Actor11BDesc[];

#define FUNC_801F6F28_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801F6F28_BASE_A ((u8 *)gDemoTask4Obj)
#define FUNC_801F6F28_BASE_B (*(u8 **)(func_801DAAF0 + 0x24))

s32 demo02Cut4Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(FUNC_801F6F28_BASE_B, gDemo02Actor2FDesc);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A), gDemo02Actor2FCopy2Desc);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)), D_801DB340);
    demo01Actor32SetPropEnabled(0);
    demo01Actor32SetPropVisible(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))), D_801DB244);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))), func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))))), gDemoActor57BDesc);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))))), gDemo02Actor11BDesc);
    demoActorsStart();
    return 2;
}
