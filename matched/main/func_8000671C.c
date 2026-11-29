#include "common.h"


extern u32 D_8008D5C8[];
extern u32 D_8008D5CC;

u32 func_8000671C(void)
{
    u32 current;
    if (D_8008D5C8[0] < D_8008D5CC) {
        current = D_8008D5C8[0];
        D_8008D5C8[0] += 0x40;
        return current;
    }
    return D_8008D5C8[0];
}
