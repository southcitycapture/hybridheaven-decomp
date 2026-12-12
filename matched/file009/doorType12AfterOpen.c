#include "context.h"

extern void evtFlagSet(s32 arg0);
s32 evtFlagTest(s32);

void doorType12AfterOpen(s32 arg0, s32 arg1) {
    if (evtFlagTest(5) == 0) {
        evtFlagSet(5);
        return;
    }
    if (evtFlagTest(6) == 0) {
        evtFlagSet(6);
    }
}
