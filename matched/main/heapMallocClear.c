#include "context.h"

extern void heapMemClear(s32 arg0, s32 arg1);
extern s32 heapMalloc();

s32 heapMallocClear(s32 arg0) {
    s32 temp_v0;

    temp_v0 = heapMalloc();
    heapMemClear(temp_v0, arg0);
    return temp_v0;
}
