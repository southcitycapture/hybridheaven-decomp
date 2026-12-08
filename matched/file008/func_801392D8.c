#include "context.h"

extern s32 func_8001B204(u8, s16, s16, u8 *, ...);
extern void func_800058DC(s32 arg0, void (*arg1)(void));
extern u8 D_8018DE20[];
extern void func_80139328();

void func_801392D8(s32 arg0, s32 arg1) {
    func_8001B204(0, 0x7D0, 0x50, D_8018DE20, 0xA);
    func_800058DC(arg0, &func_80139328);
}
