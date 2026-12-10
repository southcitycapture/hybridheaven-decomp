#include "context.h"

extern void gobjSetMidProc();
extern void obj054EndWait();

void obj054EndStart(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc(arg0, obj054EndWait);
}
