#include "common.h"

extern s32 gobjCreateChild(void *a0, void *a1);
extern void demoActorsStart(void);
extern void demoActor2DSetChild(s32);
extern void demoActor2DSetChildVisible(s32);
extern void demo02Actor2F148SetUseKind2F(s32);
extern u8 gDemoActor2DDesc[];
extern u8 gDemo02Actor2F148Desc[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];

s32 demo18Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    demo02Actor2F148SetUseKind2F(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2F148Desc);
    demoActorsStart();
    return 2;
}
