#include "context.h"

extern s32 evtFlagTest(s32);
extern u16 motionPlay();
extern void gobjSetMidProc(void *, void *);
extern void obj035IntroCamMove();

void obj035WaitFlag48B(struct obj035EventToMotion12_Obj *arg0, s32 arg1) {
    struct obj035EventToMotion12_Child *child;

    child = arg0->unk5C;
    motionPlay(arg1, child, arg1);
    if (evtFlagTest(0x48) != 0) {
        gobjSetMidProc(arg0, obj035IntroCamMove);
    }
}
