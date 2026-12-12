#include "context.h"

extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor57ASetChild(s32 a);
extern void demoActor57ASetChildVisible(s32 a);
extern void demoActor57ASetPartSwap(s32 a);

struct demo00Cut1Task4Thread0Act1_Struct {
    u8 pad0[0x8];
    struct demo00Cut1Task4Thread0Act1_Struct *unk8;
};

struct demo00Cut1Task4Thread0Act1_Root {
    u8 pad0[0x24];
    struct demo00Cut1Task4Thread0Act1_Struct *unk24;
};

extern void demoActor2DSetChild(s32 a);
extern void demoActor2DSetChildVisible(s32 a);
extern u8 gDemoActor2DDesc[];
extern u8 gDemoActor30Desc[];
extern u8 D_801DB130[];

s32 demo00Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24, D_801DB130);
    demoActor2DSetChild(0);
    demoActor2DSetChildVisible(0);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8, gDemoActor2DDesc);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8, gDemoActor30Desc);
    demoActor57ASetPartSwap(0);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(((struct demo00Cut1Task4Thread0Act1_Root *)&func_801DAAF0)->unk24->unk8->unk8->unk8, func_801DAEE8 + 0x1C);
    demoActorsStart();
    return 2;
}
