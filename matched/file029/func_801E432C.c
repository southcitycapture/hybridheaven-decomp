#include "common.h"

extern s32 func_801CC470(s32, s32, u16, u16, f32);

s32 func_801E432C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x7A1200) != 0) {
        func_801CC470(1, 0x0348001C, 0, 0, 3.0f);
        return 3;
    }
    return 2;
}
