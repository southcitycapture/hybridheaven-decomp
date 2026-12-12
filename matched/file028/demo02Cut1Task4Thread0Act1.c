#include "context.h"

struct demo02Cut1Task4Thread0Act1_StructNode {
    u8 pad[8];
    struct demo02Cut1Task4Thread0Act1_StructNode *next;
};

extern void demoActorsStart(void);
extern void demoActor11CSetChild(s32);
extern void demoActor11CSetChildVisible(s32);
extern void demo02Actor11BSetPropEnabled(s32);
extern void demo02Actor11BSetPropVisible(s32);
extern u8 D_801DB150[];
extern u8 gDemo02Actor2FDesc[];
extern u8 gDemo02Actor2FCopy2Desc[];
extern u8 D_801DB340[];
extern u8 gDemo02Actor11BDesc[];

#define FUNC_801EBB64_A (*(struct demo02Cut1Task4Thread0Act1_StructNode **)(func_801DAAF0 + 0x24))
#define FUNC_801EBB64_B ((struct demo02Cut1Task4Thread0Act1_StructNode *)gDemoTask4Obj)
#define FUNC_801EBB64_C (*(struct demo02Cut1Task4Thread0Act1_StructNode **)(func_801DAE70 - 0x35C))

s32 demo02Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(FUNC_801EBB64_A, gDemo02Actor2FDesc);
    gobjCreateChild(FUNC_801EBB64_B->next, gDemo02Actor2FCopy2Desc);
    gobjCreateChild(FUNC_801EBB64_C->next->next, D_801DB340);
    demoActor11CSetChild(0);
    demoActor11CSetChildVisible(0);
    gobjCreateChild(FUNC_801EBB64_A->next->next->next, func_801DAE70 + 0x48);
    gobjCreateChild(FUNC_801EBB64_B->next->next->next->next, D_801DB150);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(FUNC_801EBB64_C->next->next->next->next->next, gDemo02Actor11BDesc);
    demoActorsStart();
    return 2;
}
