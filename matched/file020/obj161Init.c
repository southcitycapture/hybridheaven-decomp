#include "context.h"

extern void gobjSetMidProc(void *, void *);
extern void obj161Main();

void obj161Init(u8 *arg0, void *arg1) {
    *(u16 *)(arg0 + 0x3C) = 0;
    gobjSetMidProc(arg0, obj161Main);
}
