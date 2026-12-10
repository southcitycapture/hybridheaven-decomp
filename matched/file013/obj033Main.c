#include "common.h"

extern void gobjDestroy(s32 arg0);
extern s32 func_80133A24(s32 arg0);
extern s32 func_80126CC0(s32 arg0, void *arg1);
extern void *func_8013B570(void *, u16, u8, u8, s32);
extern void func_80127014();
extern void obj033ModelReady();

void obj033Main(s32 arg0, s32 arg1) {
    if (func_80133A24(8) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (func_80126CC0(arg0, func_80127014) != 0) {
        func_8013B570(arg0, 0x51, 2, 3, obj033ModelReady);
    }
}
