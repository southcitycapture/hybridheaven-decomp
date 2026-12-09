#include "context.h"

extern void func_80026300(void *, s32, s32);
extern void osCreateMesgQueue(void *, void *, s32);
extern s32 __osSiAccessQueueEnabled;
extern u8 D_800CBF60[];
extern u8 __osSiAccessQueue[];

void __osSiCreateAccessQueue(void) {
    __osSiAccessQueueEnabled = 1;
    osCreateMesgQueue(__osSiAccessQueue, D_800CBF60, 1);
    func_80026300(__osSiAccessQueue, 0, 0);
}
