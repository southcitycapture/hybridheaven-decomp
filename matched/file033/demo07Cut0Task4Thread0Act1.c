#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void func_801CC530(void);
extern void func_801D517C(s32);
extern void func_801D5188(s32);
extern void func_801D58C4(s32);
extern void func_801D58D0(s32);
extern u8 D_801DB64C[];
extern u8 D_801DB71C[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];

s32 demo07Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    func_801D517C(0);
    func_801D5188(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), D_801DB64C);
    func_801D58C4(1);
    func_801D58D0(0);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB71C);
    func_801CC530();
    return 2;
}
