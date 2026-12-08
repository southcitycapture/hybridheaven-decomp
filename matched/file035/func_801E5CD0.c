#include "common.h"

extern void func_801CC4D8(s32, s32, s32, s32, f32);
s32 func_801CE284(void);

s32 func_801E5CD0(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_801CC4D8(0, 0x03480078, 0, 0, 5.0f);
        return 0xE;
    }
    return 0xD;
}
