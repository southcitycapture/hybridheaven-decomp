#include "context.h"

extern void gobjSetMidProc();
extern void func_801FCF40();

void func_801FCF14(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc(arg0, func_801FCF40);
}
