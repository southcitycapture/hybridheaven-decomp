#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern void playerFxResetColor(void);
extern void gobjSetPausable(s32);
extern void playerStepFxMain();

void playerStepFxInit(s32 arg0, s32 arg1) {
    playerFxResetColor();
    gobjSetPausable(arg0);
    gobjSetMidProc(arg0, (void *) playerStepFxMain);
}
