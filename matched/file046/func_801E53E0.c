#include "context.h"

extern void func_801E51C0(void);

s32 func_801E53E0(s32 arg0, s32 arg1) {
    func_801E51C0();
    if ((((func_801E2680_Struct *)func_801BF6B0(7))->unkC < 0x63) || (func_801C1B1C() == 0)) {
        return 0xB;
    }
    return 0xC;
}
