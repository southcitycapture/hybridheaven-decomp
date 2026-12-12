#include "context.h"
struct demo00Cut2Task4Thread0Act4_StructA;
extern struct demo00Cut2Task4Thread0Act4_StructA func_801DAAF0;
extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demoActor11CSetChild(s32 a);
extern void demoActor11CSetChildVisible(s32 arg0);
extern void demoActor57ASetChild(s32 a);
extern void demoActor57ASetChildVisible(s32 a);
extern void demoActor57ASetPartSwap(s32 a);
extern void demoActor57BSetPartSwap(s32 a);
extern u8 func_801DAE70[];
extern u8 func_801DAEE8[];
extern u8 gDemoActor57BDesc[];

struct demo00Cut2Task4Thread0Act1_Node {
    u8 pad0[8];
    struct demo00Cut2Task4Thread0Act1_Node *unk8;
};

extern void demoActor141SetChild(s32 a);
extern void demoActor141SetChildVisible(s32 a);
extern u8 D_801DB150[];
extern u8 gDemoActor141Desc[];
extern s32 D_801FB4C0;

#define FUNC_801EC318_P (*(struct demo00Cut2Task4Thread0Act1_Node **)((u8 *)&func_801DAAF0 + 0x24))

s32 demo00Cut2Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(FUNC_801EC318_P, D_801DB150);
    demoActor141SetChild(1);
    demoActor141SetChildVisible(1);
    gobjCreateChild(FUNC_801EC318_P->unk8, gDemoActor141Desc);
    demoActor11CSetChild(1);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(FUNC_801EC318_P->unk8->unk8, func_801DAE70 + 0x48);
    demoActor57ASetPartSwap(1);
    demoActor57ASetChild(0);
    demoActor57ASetChildVisible(0);
    gobjCreateChild(FUNC_801EC318_P->unk8->unk8->unk8, func_801DAEE8 + 0x1C);
    demoActor57BSetPartSwap(0);
    gobjCreateChild(FUNC_801EC318_P->unk8->unk8->unk8->unk8, gDemoActor57BDesc);
    demoActorsStart();
    D_801FB4C0 = 0;
    return 2;
}
