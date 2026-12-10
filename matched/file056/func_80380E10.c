#include "context.h"

extern void *gobjCreateChild(void *, s32 *);
extern u8 gPauseMenuDesc[];
extern void func_80380E4C(s32 arg0, s32 arg1);

void func_80380E10(s32 arg0, s32 arg1) {
    gobjCreateChild(arg0, gPauseMenuDesc);
    gobjSetMidProc(arg0, func_80380E4C);
}
