#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530(void);
extern void func_801D517C(s32);
extern void func_801D5188(s32);
extern void func_801D58C4(s32);
extern void func_801D58D0(s32);
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];
extern u8 D_801DB64C[];
extern u8 D_801DB71C[];

s32 func_801EAE64(s32 arg0, s32 arg1) {
    gobjCreateChild((void *)((s32 *)func_801DAAF0)[9], (void *)((u8 *)func_801DAC30 + 0x2C));
    func_801D517C(0);
    func_801D5188(0);
    gobjCreateChild((void *)((s32 *)((s32 *)func_801DAAF0)[9])[2], D_801DB64C);
    func_801D58C4(1);
    func_801D58D0(1);
    gobjCreateChild((void *)((s32 *)((s32 *)((s32 *)func_801DAAF0)[9])[2])[2], D_801DB71C);
    func_801CC530();
    return 2;
}
