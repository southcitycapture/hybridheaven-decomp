#include "context.h"
extern s32 humanoidSetNodesMotion();
extern s32 motionPlay(s32, s32, s32);

extern void obj058Actor30Message1();
extern struct obj058Actor57Place_StructTriple D_802520C8;

typedef struct obj058Actor30WaitCue_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor30WaitCue_Arg0;

void obj058Actor30WaitCue(void *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = ((obj058Actor30WaitCue_Arg0 *)arg0)->unk5C;
    motionPlay(arg1, unk5C, arg2);
    if (evtFlagTest(0x73) != 0) {
        evtFlagClear(0x73);
        humanoidSetNodesMotion((void **) arg1, D_802520C8, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj058Actor30Message1);
    }
}
