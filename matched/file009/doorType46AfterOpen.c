#include "context.h"

extern s32 evtFlagTest(s32);
extern void evtFlagSet(s32 arg0);

void doorType46AfterOpen(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x72) == 0) {
        evtFlagSet(0x71);
    }
}
