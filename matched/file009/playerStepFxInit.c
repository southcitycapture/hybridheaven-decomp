#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern void playerFxResetColor(void);
extern void func_8001F74C(s32);
extern void playerStepFxMain();

void playerStepFxInit(s32 arg0, s32 arg1) {
    playerFxResetColor();
    func_8001F74C(arg0);
    gobjSetMidProc(arg0, (void *) playerStepFxMain);
}
