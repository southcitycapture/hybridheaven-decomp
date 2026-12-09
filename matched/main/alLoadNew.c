#include "context.h"

extern s32 alFilterNew(void *, void *, void *, s32);
extern s32 alHeapDBAlloc(s32, s32, s32, s32, s32);
extern u8 alLoadParam[];
extern u8 alAdpcmPull[];

void alLoadNew(void *arg0, s32 (*arg1)(void *), s32 arg2) {
    alFilterNew(arg0, alAdpcmPull, alLoadParam, 0);
    ((s32 *)arg0)[5] = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    ((s32 *)arg0)[6] = alHeapDBAlloc(0, 0, arg2, 1, 0x20);
    ((s32 *)arg0)[12] = arg1((u8 *)arg0 + 0x34);
    ((s32 *)arg0)[15] = 0;
    ((s32 *)arg0)[16] = 1;
    ((s32 *)arg0)[17] = 0;
}
