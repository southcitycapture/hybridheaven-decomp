#include "common.h"
typedef s32 (*demoRunTaskActs_Fn)(s32, s32);
extern s32 D_801D8CF4;
extern void (*gDemoTaskEndProcs[])(void);

s32 demoRunTaskEndProcs(void) {
    s32 flags;
    s32 i;
    s32 bit;

    bit = 1;
    i = 0;
    flags = D_801D8CF4;
loop:
    if (flags & bit) {
        if (gDemoTaskEndProcs[i] != NULL) {
            gDemoTaskEndProcs[i]();
        }
    }
    i++;
    bit <<= 1;
    if (i != 9) goto loop;
    return 1;
}
