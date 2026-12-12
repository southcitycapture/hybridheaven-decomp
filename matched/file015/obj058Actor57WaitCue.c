#include "context.h"
extern s32 humanoidSetNodesMotion();
extern s32 motionPlay(s32, s32, s32);

extern void obj058Actor57MoveEnd();
extern struct obj058Actor57Place_StructTriple D_80252128;

typedef struct obj058Actor57WaitCue_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj058Actor57WaitCue_Arg0;

void obj058Actor57WaitCue(obj058Actor57WaitCue_Arg0 *arg0, s32 arg1, s32 arg2) {
    s32 unk5C;

    unk5C = arg0->unk5C;
    motionPlay(arg1, unk5C, arg2);
    if (evtFlagTest(0x77) != 0) {
        evtFlagClear(0x77);
        humanoidSetNodesMotion((void **) arg1, D_80252128, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj058Actor57MoveEnd);
    }
}
