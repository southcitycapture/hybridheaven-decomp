#include "context.h"

extern struct demo06Cut0Task4Thread3Act6Wait_StructRoot func_801DAAF0;

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demoActor141SetChild(s32 a0);
extern void demoActor141SetChildVisible(s32 a0);
extern u8 func_801DAC30[];
extern u8 D_801DAD14[];
extern u8 D_801DB300[];
extern u8 D_801DB070[];

s32 demo06Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)((u8 *)&func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8), D_801DAD14);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB300);
    demoActor141SetChild(0);
    demoActor141SetChildVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(*(u8 **)((u8 *)&func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), D_801DB070);
    demoActorsStart();
    return 2;
}
