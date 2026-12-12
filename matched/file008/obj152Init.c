#include "context.h"
extern void gobjSetMidProc(void *, s32);

extern s32 objStructStart(s32, void *);
extern u8 objCommonDestruct[];
extern u8 obj152Main[];

void obj152Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj152Main);
    }
}
