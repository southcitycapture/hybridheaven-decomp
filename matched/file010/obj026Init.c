#include "common.h"

extern void *dobjCreate(s32, void *);
extern s32 gobjCollectDobjs(void *);
extern void objSetDobjFromPlacement(s32, s32);
extern void objSetDobjKindModel(s32, s32, s32, s32);
extern void gobjSetMidProc(s32, void *);
extern u8 gSdataModelDobjDesc[];
extern void obj026Main(s32, s32);

void obj026Init(s32 arg0, s32 arg1) {
    dobjCreate(arg0, gSdataModelDobjDesc);
    gobjCollectDobjs(arg0);
    objSetDobjFromPlacement(arg0, 0);
    objSetDobjKindModel(arg0, 0, 0x86, 0);
    gobjSetMidProc(arg0, obj026Main);
}
