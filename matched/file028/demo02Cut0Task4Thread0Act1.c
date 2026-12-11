#include "context.h"
extern u8 D_801DAB14__demo02Cut0Task4Thread0Act1[];
extern u8 func_801DAAF0[];
extern void *gobjCreateChild(void *, s32 *);
extern void demoActor11CSetChild(s32);
extern void demoActor11CSetChildVisible(s32);
extern void demoActorsStart(void);

struct demo02Cut0Task4Thread0Act1_StructNode {
    u8 pad[8];
    struct demo02Cut0Task4Thread0Act1_StructNode *next;
};

extern void demo02Actor2F148SetUseKind2F(s32);
extern u8 D_801DADE8[];
extern u8 D_801DB300[];
extern u8 D_801DB320[];
extern u8 D_801DB340[];
extern u8 D_801DB360[];
extern u8 D_801DB594[];

#define BASE (((struct demo02Cut0Task4Thread0Act1_StructNode **)func_801DAAF0)[9])
#define B2 (*(struct demo02Cut0Task4Thread0Act1_StructNode **)D_801DAB14__demo02Cut0Task4Thread0Act1)

s32 demo02Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    extern u8 func_801DAAF0[];
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(BASE, func_801DAE70 + 0x48);
    gobjCreateChild(B2->next, D_801DB300);
    gobjCreateChild(BASE->next->next, D_801DB320);
    gobjCreateChild(B2->next->next->next, D_801DB340);
    demo02Actor2F148SetUseKind2F(1);
    gobjCreateChild(BASE->next->next->next->next, D_801DB360);
    gobjCreateChild(B2->next->next->next->next->next, D_801DADE8);
    gobjCreateChild(BASE->next->next->next->next->next->next, D_801DB594);
    demoActorsStart();
    return 2;
}
