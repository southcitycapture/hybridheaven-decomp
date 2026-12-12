#include "context.h"
extern void gobjSetMidProc();

extern s32 objStructStart(s32, void *);
extern u8 objCommonDestruct[];
extern void obj024Main();

void obj024Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj024Main);
    }
}
