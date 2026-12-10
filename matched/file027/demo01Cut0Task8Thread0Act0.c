#include "common.h"

extern void func_8038D28C(s32);
extern s32 D_801F45A4;

s32 demo01Cut0Task8Thread0Act0(s32 arg0, s32 arg1) {
    func_8038D28C(0x157);
    D_801F45A4 = 0;
    return 1;
}
