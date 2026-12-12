#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActor2DSetChild(s32 a0);
extern void demoActor2DSetChildVisible(s32 a0);
extern void demo02Actor11BSetPropEnabled(s32 a0);
extern void demo02Actor11BSetPropVisible(s32 a0);
extern void demoActorsStart(void);
extern u8 gDemoActor2DDesc[];
extern u8 gDemo02Actor11BDesc[];
extern u8 func_801DAC30[];

struct demo12Cut0Task4Thread0Act1_Struct1 {
    u8 pad0[0x8];
    void *unk8;
};

struct demo12Cut0Task4Thread0Act1_Struct0 {
    u8 pad0[0x24];
    struct demo12Cut0Task4Thread0Act1_Struct1 *unk24;
};

extern struct demo12Cut0Task4Thread0Act1_Struct0 func_801DAAF0;

s32 demo12Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemoActor2DDesc);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(((struct demo12Cut0Task4Thread0Act1_Struct1 *)func_801DAAF0.unk24->unk8)->unk8, gDemo02Actor11BDesc);
    demoActorsStart();
    return 2;
}
