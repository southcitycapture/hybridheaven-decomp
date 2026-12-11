#include "common.h"

extern s32 gobjCreateChild(s32, void *);
extern void demoActorsStart(void);
extern s32 func_801DAAF0[];
extern u8 func_801DAC30[];

s32 demo21Cut0Task4Thread0Act1(s32 arg0, s32 arg1) {
    gobjCreateChild(((s32 *)func_801DAAF0)[9], func_801DAC30 + 0x2C);
    demoActorsStart();
    return 2;
}
