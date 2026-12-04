#include "common.h"
typedef s32 (*func_801C0464_Fn)(s32, s32);
s32 func_801BF6C4(s32 arg0);
extern void (*D_801D8D28[])(void);
s32 func_801C00B8(void) {
    s32 i;

    i = 0;
    do {
        func_801BF6C4(i);
        i += 1;
    } while (i != 9);
    return 1;
}
