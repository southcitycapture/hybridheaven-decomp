#include "common.h"

extern s32 func_801C1B1C(void);

s32 func_801F1600(s32 arg0, s32 arg1) {
    if (func_801C1B1C() == 0) {
        return 0xB6;
    }
    return 0xB7;
}
