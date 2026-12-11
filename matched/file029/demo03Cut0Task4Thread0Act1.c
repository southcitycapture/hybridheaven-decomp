#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern void demoActorsStart(void);
extern void demo02Actor11BSetPropEnabled(s32 a0);
extern void demo02Actor11BSetPropVisible(s32 a0);
extern u8 D_801DB300[];
extern u8 D_801DB64C[];
extern u8 func_801DAAF0[];
extern u8 func_801DAC30[];

s32 demo03Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(*(void **)(func_801DAAF0 + 0x24), func_801DAC30 + 0x2C);
    demo02Actor11BSetPropEnabled(0);
    demo02Actor11BSetPropVisible(0);
    gobjCreateChild(*(void **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8), D_801DB64C);
    gobjCreateChild(*(void **)(*(u8 **)(*(u8 **)(func_801DAAF0 + 0x24) + 0x8) + 0x8), D_801DB300);
    demoActorsStart();
    return 2;
}
