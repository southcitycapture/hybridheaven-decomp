#include "context.h"

extern void osRecvMesg(void *, void *, s32);
extern void __osSiCreateAccessQueue(void);
extern s32 __osSiAccessQueueEnabled;
extern u8 __osSiAccessQueue[];

void __osSiGetAccess(void) {
    s32 sp1C;

    if (__osSiAccessQueueEnabled == 0) {
        __osSiCreateAccessQueue();
    }
    osRecvMesg(__osSiAccessQueue, &sp1C, 1);
}
