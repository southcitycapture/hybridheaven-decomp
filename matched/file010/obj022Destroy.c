#include "context.h"
void gobjSetMidProc(void *, s32);                    /* extern */
void obj022FlagSet(s32 a0);
extern void (*gObj022KindSetupProcs[])(void *, s32);

extern void objCommonHumanDestruct();

void obj022Destroy(s32 arg0, s32 arg1) {
    obj022FlagSet(0);
    gobjSetMidProc(arg0, objCommonHumanDestruct);
}
