#include "common.h"

extern s32 evtFlagTest(s32);
extern void gobjSetMidProc(void *arg0, void *arg1);
extern void obj066PlayerAct1();

void obj066WaitCue(s32 arg0, s32 arg1) {
    if (evtFlagTest(115) != 0) {
        gobjSetMidProc(arg0, obj066PlayerAct1);
    }
}
