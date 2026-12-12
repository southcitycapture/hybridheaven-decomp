#include "context.h"


s32 evtFlagTest(s32);
extern void obj060Actor30Message2();

extern obj060Actor30Message1_Struct D_802534A0;
extern u8 D_80253524[];

void obj060Actor30Message1(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion(arg1, D_802534A0, 0xFFFFFF);
        msgStart(D_80253524);
        gobjSetMidProc((void *) arg0, (void *) obj060Actor30Message2);
    }
}
