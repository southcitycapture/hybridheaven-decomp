#include "context.h"

extern void gobjSetPausable();
extern s32 objStructStart(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern void objCommonDestruct();
extern void obj139Main();

void obj139Init(s32 arg0, s32 arg1) {
    gobjSetPausable();
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj139Main);
    }
}
