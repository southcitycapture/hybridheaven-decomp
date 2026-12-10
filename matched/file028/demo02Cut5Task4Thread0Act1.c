#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void func_801D2704(s32 a0);
extern void func_801D2710(s32 a0);
extern void func_801D048C(s32 a0);
extern void func_801D03E0(s32 a0);
extern void func_801D03EC(s32 a0);
extern void func_801CC530(void);
extern u8 D_801DB244[];
extern u8 D_801DB300[];
extern u8 D_801DB320[];
extern u8 func_801DAC30[];
extern u8 func_801DAEE8[];

#define demo02Cut5Task4Thread0Act1_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))

s32 demo02Cut5Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(u8 **)(func_801DAAF0 + 0x24), D_801DB300);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24)), D_801DB320);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24))), func_801DAC30 + 0x2C);
    func_801D2704(0);
    func_801D2710(0);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24)))), D_801DB244);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    gobjCreateChild(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(demo02Cut5Task4Thread0Act1_NEXT(*(u8 **)(func_801DAAF0 + 0x24))))), func_801DAEE8 + 0x1C);
    func_801CC530();
    return 2;
}
