#include "context.h"

extern struct demo06Cut0Task4Thread3Act6Wait_StructRoot func_801DAAF0;

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demoActor141SetChild(s32 a0);
extern void demoActor141SetChildVisible(s32 a0);
extern u8 func_801DAC30[];
extern u8 gDemoActor2DDesc[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemoActor141Desc[];

s32 demo06Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)((u8 *)&func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8), gDemoActor2DDesc);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8), gDemo02Actor2FDesc);
    demoActor141SetChild(0);
    demoActor141SetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), gDemoActor141Desc);
    demoActorsStart();
    return 2;
}
