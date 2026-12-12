#include "context.h"


extern s32 roomRequestChange(s32, u16, s32, s32, s32);
extern s32 demoChainsToNext(s32 arg0);
extern void demoExitPrepare(void);
extern void demoSetExitRoom(void);
extern void demoSetExitParam(void);
extern void demoRequestExitRoom(void);

extern demoExitGw34D_Struct gGameWork;
extern s32 gDemoNumber;
extern s32 gDemoSkipped;

void demoExitGw34D(void) {
    demoExitGw34D_Struct *p;

    if ((gDemoSkipped == 0) && (demoChainsToNext(gDemoNumber) != 0)) {
        demoSetExitRoom();
        demoSetExitParam();
        demoRequestExitRoom();
        return;
    }
    demoExitPrepare();
    p = &gGameWork;
    p->unk4 = 0xC2;
    roomRequestChange(0xF, (u16)p->unk4, 1, 6, 2);
}
