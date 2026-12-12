#include "context.h"
extern struct demo19Cut1Task4Thread0Act1_Root func_801DAAF0;
struct demo19Cut1Task4Thread0Act1_Node {
    u8 pad0[0x8];
    struct demo19Cut1Task4Thread0Act1_Node *unk8;
};
struct demo19Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo19Cut1Task4Thread0Act1_Node *unk24;
};
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart();
extern void demoActor2DSetChild();
extern void demoActor2DSetChildVisible();
extern u8 gDemoActor2DDesc[];

s32 demo19Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(func_801DAAF0.unk24, func_801DAC30 + 0x2C);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(func_801DAAF0.unk24->unk8, gDemoActor2DDesc);
    demoActorsStart();
    return 2;
}
