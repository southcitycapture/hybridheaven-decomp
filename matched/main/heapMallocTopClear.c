#include "context.h"

extern void heapMemClear(s32 arg0, s32 arg1);
extern s32 heapMallocTop();

s32 heapMallocTopClear(s32 arg0) {
    s32 temp_v0;

    temp_v0 = heapMallocTop();
    heapMemClear(temp_v0, arg0);
    return temp_v0;
}
