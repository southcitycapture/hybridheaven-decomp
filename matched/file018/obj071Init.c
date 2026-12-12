#include "common.h"

s32 evtFlagTest(s32);
s32 objStructStart(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern u8 objCommonHumanDestruct[];
extern void obj071Main();

void obj071Init(s32 arg0, s32 arg1) {
    if ((evtFlagTest(0x147) == 0) && (objStructStart(arg0, objCommonHumanDestruct) != 0)) {
        gobjSetMidProc(arg0, obj071Main);
    }
}
