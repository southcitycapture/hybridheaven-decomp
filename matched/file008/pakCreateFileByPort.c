#include "context.h"

u8 pakCreateFile(u8 arg0);

u8 pakCreateFileByPort(u8 arg0) {
    if (arg0 == 1) goto a;
    if (arg0 != 2) goto d;
    goto b;
a:
    return pakCreateFile(0);
b:
    return pakCreateFile(1);
d:
    return 0;
}
