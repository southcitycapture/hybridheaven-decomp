#include "common.h"

extern s32 evtFlagTest(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj018StartDelay();

void obj018Main(s32 arg0, s32 arg1) {
    if (evtFlagTest(2) != 0) {
        gobjSetMidProc(arg0, obj018StartDelay);
    }
}
