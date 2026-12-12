#include "context.h"

extern s32 dobjCreateWrapper(s32, void *);
extern s32 gobjCollectDobjs(s32);
extern void gobjSetMidProc(void *, s32);
extern u8 gNdataModelDobjDesc[];
extern void roomMarkerMain(s32 arg0, s32 arg1);

void roomMarkerInit(s32 arg0, s32 arg1) {
    dobjCreateWrapper(arg0, gNdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    gobjSetMidProc(arg0, roomMarkerMain);
}
