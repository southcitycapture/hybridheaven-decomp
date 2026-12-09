#include "context.h"

extern u32 D_801BBFAC[];
extern void func_80126EAC(void *, s32);

typedef struct func_8014D204_Arg0 {
    u8 pad0[0x2C];
    u32 unk2C;
    u8 pad30[0x6C];
    u8 unk9C;
} func_8014D204_Arg0;

void func_8014D204(func_8014D204_Arg0 *arg0, s32 arg1) {
    arg0->unk2C &= 0xFFFF7FFF;
    D_801BBFAC[arg0->unk9C] = 0;
    func_800058DC((s32) arg0, func_80126EAC);
}
