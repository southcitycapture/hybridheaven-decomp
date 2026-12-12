#include "context.h"




extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;
extern void obj053Actor30BlendMotion3();
extern void sndPlay(s32);

void obj053Actor30WaitCue2(struct obj053Actor30WaitCue2_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (motionPlay(arg1, temp_a1) != 0) {
        if (evtFlagTest(0x73) != 0) {
            evtFlagClear(0x73);
            arg0->unk90 = 0;
            motionResetBlend(arg1, temp_a1);
            sndPlay(0x667);
            gobjSetMidProc(arg0, obj053Actor30BlendMotion3);
            return;
        }
        humanoidSetNodesMotion((void **)arg1, D_8025294C, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            sndPlay(0x1B5);
        }
    }
}
