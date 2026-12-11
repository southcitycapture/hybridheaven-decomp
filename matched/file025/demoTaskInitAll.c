#include "common.h"
typedef s32 (*demoRunTaskActs_Fn)(s32, s32);
s32 demoTaskInit(s32 arg0);
extern void (*gDemoTaskEndProcs[])(void);
s32 demoTaskInitAll(void) {
    s32 i;

    i = 0;
    do {
        demoTaskInit(i);
        i += 1;
    } while (i != 9);
    return 1;
}
