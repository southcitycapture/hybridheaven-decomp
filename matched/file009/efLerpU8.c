#include "common.h"
u8 efLerpU8(u8 arg0, u8 arg1, f32 arg2) {
    return (u32)arg0 + (arg1 - arg0) * arg2;
}
