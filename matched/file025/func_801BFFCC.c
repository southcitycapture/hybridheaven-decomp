#include "common.h"
typedef s32 (*demoRunTaskActs_Fn)(s32, s32);
extern s32 D_801D8CF4;
extern void (*D_801D8D28[])(void);

s32 func_801BFFCC(void) {
    s32 flags;
    s32 i;
    s32 bit;

    bit = 1;
    i = 0;
    flags = D_801D8CF4;
loop:
    if (flags & bit) {
        if (D_801D8D28[i] != NULL) {
            D_801D8D28[i]();
        }
    }
    i++;
    bit <<= 1;
    if (i != 9) goto loop;
    return 1;
}
