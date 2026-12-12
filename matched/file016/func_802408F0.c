#include "common.h"

extern void gobjSetMidProc(void *, void *);
extern void a04NullObjIdle(s32 arg0, s32 arg1);

void func_802408F0(s32 arg0, s32 arg1) {
    gobjSetMidProc(arg0, a04NullObjIdle);
}
