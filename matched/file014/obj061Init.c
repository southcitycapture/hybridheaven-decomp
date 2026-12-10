#include "context.h"

extern void gobjSetMidProc();
extern void obj061Main();

void obj061Init(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc(arg0, obj061Main);
}
