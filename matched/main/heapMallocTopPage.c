#include "context.h"

extern s32 heapMallocTop();
extern s32 D_80047940;

void heapMallocTopPage(void) {
    D_80047940 = 0xFFF;
    heapMallocTop();
    D_80047940 = 7;
}
