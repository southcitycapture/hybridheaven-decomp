#include "common.h"

extern s32 func_801CC4D8(s32, s32, u16, u16, f32);

s32 func_801E4B34(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0x022CF220) != 0) {
        func_801CC4D8(0, 0x01B80028, 0, 0, 5.0f);
        return 0x15;
    }
    return 0x14;
}
