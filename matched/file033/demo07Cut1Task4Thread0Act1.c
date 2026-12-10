#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530(void);
extern void func_801D517C(s32);
extern void func_801D5188(s32);
extern void func_801D58C4(s32);
extern void func_801D58D0(s32);
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 *D_801DAB14;
extern u8 D_801DAC5C[];
extern u8 D_801DB64C[];
extern u8 D_801DB71C[];

s32 demo07Cut1Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)D_801DAB14, (void *)D_801DAC5C);
    func_801D517C(0);
    func_801D5188(0);
    gobjCreateChild((void *)((s32 *)((s32 *)func_801DAAF0)[9])[2], D_801DB64C);
    func_801D58C4(1);
    func_801D58D0(1);
    gobjCreateChild((void *)((s32 *)((s32 *)((s32 *)func_801DAAF0)[9])[2])[2], D_801DB71C);
    func_801CC530();
    return 2;
}
