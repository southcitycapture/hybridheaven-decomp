#include "context.h"
extern demo02Cut0Task4Thread1Act1_StructA *D_801DAB14;
extern u8 D_801DB244[];
extern u8 D_801DB300[];
extern u8 D_801DB320[];
extern u8 D_801DB340[];
extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530(void);
extern void func_801D03E0(s32 a0);
extern void func_801D03EC(s32 a0);
extern void func_801D048C(s32 a0);
extern void func_801D2704(s32 a0);
extern void func_801D2710(s32 a0);
extern u8 func_801DAAF0[];
extern u8 func_801DAEE8[];

extern void func_801D0A68(s32 a0);
extern void func_801D517C(s32 a0);
extern void func_801D5188(s32 a0);
extern u8 D_801DAFC4[];
extern u8 D_801DB64C[];

#define FUNC_801F6F28_NEXT(p) (*(u8 **)((u8 *)(p) + 0x8))
#define FUNC_801F6F28_BASE_A ((u8 *)D_801DAB14)
#define FUNC_801F6F28_BASE_B (*(u8 **)(func_801DAAF0 + 0x24))

s32 demo02Cut4Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(FUNC_801F6F28_BASE_B, D_801DB300);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A), D_801DB320);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)), D_801DB340);
    func_801D2704(0);
    func_801D2710(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))), D_801DB244);
    func_801D048C(0);
    func_801D03E0(0);
    func_801D03EC(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))), func_801DAEE8 + 0x1C);
    func_801D0A68(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_A))))), D_801DAFC4);
    func_801D517C(0);
    func_801D5188(0);
    gobjCreateChild(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_NEXT(FUNC_801F6F28_BASE_B)))))), D_801DB64C);
    func_801CC530();
    return 2;
}
