#include "context.h"

extern s32 objStructStart(s32, void *);
extern void gobjSetMidProc(s32, void *);
extern u8 objCommonDestruct[];
extern u8 obj023Main[];

void obj023Init(s32 arg0, s32 arg1) {
    if (objStructStart(arg0, objCommonDestruct) != 0) {
        gobjSetMidProc(arg0, obj023Main);
    }
}
