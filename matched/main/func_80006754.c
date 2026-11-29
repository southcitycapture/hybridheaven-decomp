#include "common.h"


extern u32 D_8008D5C0[];
extern u32 D_8008D5C4;

u32 func_80006754(void)
{
    s32 current;

    if (D_8008D5C0[0] < D_8008D5C4) {
        current = D_8008D5C0[0];
        D_8008D5C0[0] += 0x10;
        return current;
    }
    return D_8008D5C0[0];
}
