#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern u8 D_801DBA10[];
extern u8 func_801DAAF0[];
extern u8 func_801DB868[];

s32 demo10Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DB868 + 0xEC);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), D_801DBA10);
    demoActorsStart();
    return 2;
}
