#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern u8 gDemo02Actor2FDesc[];

s32 demo22Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), gDemo02Actor2FDesc);
    demoActorsStart();
    return 2;
}
