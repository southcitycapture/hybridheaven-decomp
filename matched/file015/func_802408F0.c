#include "context.h"
extern void gobjSetMidProc(void *, void *);

extern s32 objStructStart(s32, void *);
extern u8 objCommonDestruct[];
extern u8 obj048Main[];

void func_802408F0(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj048Main);
    }
}
