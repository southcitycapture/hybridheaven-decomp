#include "context.h"

extern s32 func_80005F6C(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void gobjSetMidProc(void *, s32);
extern u8 D_80164F30[];
extern void roomMarkerMain(s32 arg0, s32 arg1);

void roomMarkerInit(s32 arg0, s32 arg1) {
    func_80005F6C(arg0, D_80164F30);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, roomMarkerMain);
}
