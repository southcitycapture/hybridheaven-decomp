#include "context.h"
extern u8 D_801DAB14__func_801E3814[];
extern u8 func_801DAAF0[];
extern void *gobjCreateChild(void *, s32 *);
extern void func_801CFD28(s32);
extern void func_801CFD34(s32);
extern void func_801CC530(void);

struct func_801E3814_StructNode {
    u8 pad[8];
    struct func_801E3814_StructNode *next;
};

extern void func_801D367C(s32);
extern u8 D_801DADE8[];
extern u8 D_801DB300[];
extern u8 D_801DB320[];
extern u8 D_801DB340[];
extern u8 D_801DB360[];
extern u8 D_801DB594[];

#define BASE (((struct func_801E3814_StructNode **)func_801DAAF0)[9])
#define B2 (*(struct func_801E3814_StructNode **)D_801DAB14__func_801E3814)

s32 func_801E3814(s32 arg0, s32 arg1) {
    extern u8 func_801DAAF0[];
    func_801CFD28(0);
    func_801CFD34(0);
    gobjCreateChild(BASE, func_801DAE70 + 0x48);
    gobjCreateChild(B2->next, D_801DB300);
    gobjCreateChild(BASE->next->next, D_801DB320);
    gobjCreateChild(B2->next->next->next, D_801DB340);
    func_801D367C(1);
    gobjCreateChild(BASE->next->next->next->next, D_801DB360);
    gobjCreateChild(B2->next->next->next->next->next, D_801DADE8);
    gobjCreateChild(BASE->next->next->next->next->next->next, D_801DB594);
    func_801CC530();
    return 2;
}
