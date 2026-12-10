#include "context.h"

extern u8 func_80142350();

u8 pakWriteDirByPort(u8 arg0) {
    if (arg0 == 1) goto a;
    if (arg0 != 2) goto d;
    goto b;
a:
    return func_80142350(0);
b:
    return func_80142350(1);
d:
    return 0;
}
