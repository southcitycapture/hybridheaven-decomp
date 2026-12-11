#include "context.h"

extern u8 pakWriteDir();

u8 pakWriteDirByPort(u8 arg0) {
    if (arg0 == 1) goto a;
    if (arg0 != 2) goto d;
    goto b;
a:
    return pakWriteDir(0);
b:
    return pakWriteDir(1);
d:
    return 0;
}
