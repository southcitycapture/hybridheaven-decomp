#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void func_801CEDBC(s32);
extern void func_801CEDC8(s32);
extern void func_801CC530();
extern u8 func_801DAC30[];
extern u8 D_801DAD14[];
extern u8 D_801DB300[];
extern u8 D_801DB320[];
extern u8 D_801DB340[];

s32 demo23Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(s32 *)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    func_801CEDBC(0);
    func_801CEDC8(0);
    gobjCreateChild(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8), D_801DAD14);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB300);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8), D_801DB320);
    gobjCreateChild(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(func_801DAAF0 + 0x24) + 0x8) + 0x8) + 0x8) + 0x8), D_801DB340);
    func_801CC530();
    return 2;
}
