#include "context.h"

extern s32 heapMalloc();
extern s32 D_80047940;

/* GGA: heapMallocPage */
void heapMallocPage(void) {
    D_80047940 = 0xFFF;
    heapMalloc();
    D_80047940 = 7;
}
