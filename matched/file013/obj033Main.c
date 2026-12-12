#include "common.h"

extern void gobjDestroy(s32 arg0);
extern s32 evtFlagTest(s32 arg0);
extern s32 objStructStart(s32 arg0, void *arg1);
extern void *modelCreate(void *, u16, u8, u8, s32);
extern void objCommonHumanDestruct();
extern void obj033ModelReady();

void obj033Main(s32 arg0, s32 arg1) {
    if (evtFlagTest(8) != 0) {
        gobjDestroy(arg0);
        return;
    }
    if (objStructStart(arg0, objCommonHumanDestruct) != 0) {
        modelCreate(arg0, 0x51, 2, 3, obj033ModelReady);
    }
}
