#include "context.h"

typedef struct obj063Actor30WaitCue2_Struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} obj063Actor30WaitCue2_Struct;

extern obj063Actor30WaitCue2_Struct D_80252424;

void obj063Actor30WaitCue2(s32 arg0, s32 arg1) {
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion(arg1, D_80252424, 0xFFFFFF);
        gobjSetMidProc((void *) arg0, (void *) obj063Actor30MoveEnd);
    }
}
