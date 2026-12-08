#include "common.h"

extern s32 func_801CC4D8(s32, s32, s32, s32, f32);
extern void func_801CED5C(s32);

s32 func_801E5EE8(s32 arg0, s32 arg1) {
    func_801CC4D8(1, 0x02A80065, 0, 0, 2.0f);
    func_801CED5C(1);
    return 0xC;
}
