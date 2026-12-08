#include "common.h"

extern s32 func_801CE284(void);
extern void func_801CC4D8(s32, s32, s32, s32, f32);

s32 func_801E6040(s32 arg0, s32 arg1) {
    if (func_801CE284() != 0) {
        func_801CC4D8(0, 0x03480053, 0, 0, 5.0f);
        return 0x18;
    }
    return 0x17;
}
