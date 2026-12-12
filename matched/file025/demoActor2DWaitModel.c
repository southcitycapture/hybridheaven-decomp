#include "context.h"

struct demoActor2DWaitModel_Struct {
    u8 pad[0x24];
    s32 unk24;
};

extern void objSetSeg9FromKind(void *, s32, s32);
extern void gobjSetMidProc(void *, void (*)(void));
extern void demoActor2DAddChild();

void demoActor2DWaitModel(struct demoActor2DWaitModel_Struct *arg0, s32 arg1) {
    if (arg0->unk24 != 0) {
        objSetSeg9FromKind(arg0, 0x2D, 0);
        gobjSetMidProc(arg0, demoActor2DAddChild);
        return;
    }
    gobjSetMidProc(arg0, demoActor2DWaitModel);
}
