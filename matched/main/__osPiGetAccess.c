#include "context.h"

extern void osRecvMesg(void *, void *, s32);
extern void __osPiCreateAccessQueue(void);
extern s32 D_8004AB40;
extern u8 D_800CD4D8[];

void __osPiGetAccess(void) {
    s32 sp1C;

    if (D_8004AB40 == 0) {
        __osPiCreateAccessQueue();
    }
    osRecvMesg(D_800CD4D8, &sp1C, 1);
}
