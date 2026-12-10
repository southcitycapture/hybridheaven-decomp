#include "context.h"
u8 pakReadDir(u8 arg0, s32 arg1);

extern u8 func_80142350();

s32 pakReadDirByPort(u8 arg0, u8 *arg1) {
    if (arg0 == 1) goto a;
    if (arg0 != 2) goto d;
    goto b;
a:
    return pakReadDir(0, (s32)arg1);
b:
    return pakReadDir(1, (s32)arg1);
d:
    return 0;
}
