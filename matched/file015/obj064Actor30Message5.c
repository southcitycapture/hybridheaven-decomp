#include "context.h"
extern obj064Actor30Place_Vec D_80254AD0;
extern void gobjSetMidProc(void *, void *);
extern void msgStart(void *);
extern s32 evtFlagTest(s32);
extern void humanoidSetNodesMotion();
void obj064Actor30CamLine4C8(void *arg0, void *arg1);

extern void evtFlagClear(s32);
extern u8 D_80255030[];

void obj064Actor30Message5(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        msgStart(D_80255030);
        humanoidSetNodesMotion((void **) arg1, D_80254AD0, 0xFFFFFF);
        gobjSetMidProc((void *) arg0, (void *) obj064Actor30CamLine4C8);
    }
}
