#include "context.h"

/* Copied exactly from context.h: the in-file build strips #include, so these must appear before use. */
void obj053Actor30WaitCue(void *arg0, s32 arg1);
extern struct obj053Actor30Place_Vec D_80252964;

typedef struct obj053Actor30SetMotion2_Arg0 {
    u8 pad0[0x5C];
    s32 unk5C;
} obj053Actor30SetMotion2_Arg0;

void obj053Actor30SetMotion2(void *arg0, s32 arg1) {
    s32 temp;

    temp = ((obj053Actor30SetMotion2_Arg0 *)arg0)->unk5C;
    if (motionPlay(arg1, temp) != 0) {
        humanoidSetNodesMotion((void **) arg1, D_80252964, 0xFFFFFF);
        gobjSetMidProc(arg0, (void *) obj053Actor30WaitCue);
    }
}
