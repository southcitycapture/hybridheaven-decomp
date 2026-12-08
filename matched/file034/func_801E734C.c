#include "common.h"

extern s32 func_801CC470(s32 a0, s32 a1, s32 a2, s32 a3, f32 f);

s32 func_801E734C(s32 arg0, s32 arg1) {
    if (func_801C0B8C(0xFD4BC0) != 0) {
        func_801CC470(2, 0x01B8001A, 0, 0x1000, 1.5f);
        return 0x1E;
    }
    return 0x1D;
}
