#include "common.h"

extern s32 func_801CE274();
extern void func_801CC470(s32, s32, s32, s32, f32);

s32 func_801E63C8(s32 arg0, s32 arg1) {
    if (func_801CE274() == 0) {
        func_801CC470(0, 0x0348005D, 0, 0, 3.0f);
        return 0x22;
    }
    return 0x21;
}
