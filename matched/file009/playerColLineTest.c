#include "common.h"

extern s32 colLineTestBattle(f32, f32, f32, f32, f32, f32);

s32 playerColLineTest(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5) {
    if (colLineTestBattle(arg0, arg1, arg2, arg3, arg4, arg5) != 0) {
        return 1;
    }
    return 0;
}
