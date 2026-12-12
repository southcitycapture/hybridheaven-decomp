#include "context.h"

extern void evtFlagSet(s32 arg0);

void doorType48AfterOpen(s32 arg0, s32 arg1) {
    evtFlagSet(122);
}
