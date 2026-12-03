#include "common.h"
#include "common.h"

extern f32 D_801763A4[];

f32 func_801307E4(u16 angle) {
    angle = (angle & 0x3FF) * 2;
    if (angle < 0x200) {
        return D_801763A4[angle];
    }
    if (angle < 0x400) {
        return -D_801763A4[0x400 - angle];
    }
    if (angle < 0x600) {
        return -D_801763A4[angle - 0x400];
    }
    return D_801763A4[0x800 - angle];
}
