#include "common.h"
#include "common.h"
extern u16 func_801303D8(f32 arg0, f32 arg1);

u16 func_801309EC(f32 arg0, f32 arg1) {
    return ((func_801303D8(arg0, arg1) + 0x20) >> 6) & 0x3FF;
}
