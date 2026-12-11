#include "common.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern u8 D_801DBAC0[];
extern u8 D_801DBB60[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];

s32 demo26Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    gobjCreateChild(((void **)*(void **)(func_801DAAF0 + 0x24))[2], D_801DBAC0);
    gobjCreateChild(((void **)((void **)*(void **)(func_801DAAF0 + 0x24))[2])[2], D_801DBB60);
    demoActorsStart();
    return 2;
}
