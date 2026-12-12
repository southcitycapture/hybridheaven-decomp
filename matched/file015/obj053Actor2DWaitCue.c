#include "context.h"
void obj053Actor2DMotion(void *arg0, s32 arg1);

extern s32 evtFlagTest(s32);
extern void evtFlagClear(s32);

void obj053Actor2DWaitCue(void *arg0, s32 arg1) {
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        gobjSetMidProc(arg0, obj053Actor2DMotion);
    }
}
