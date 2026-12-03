#include "common.h"
#include "common.h"

extern f32 D_801763A0[];

f32 func_80130754(u16 arg0) {
    arg0 = (arg0 & 0x3FF) * 2;
    if (arg0 < 0x200) {
        return D_801763A0[arg0];
    }
    if (arg0 < 0x400) {
        return D_801763A0[0x400 - arg0];
    }
    if (arg0 < 0x600) {
        return -D_801763A0[arg0 - 0x400];
    }
    return -D_801763A0[0x800 - arg0];
}
