#include "context.h"




extern struct obj053Actor30WaitCue2_StructA *D_801BBCD8;
extern void obj053Actor30BlendMotion3();
extern void sndPlay(s32);

void obj053Actor30WaitCue2(struct obj053Actor30WaitCue2_Struct *arg0, s32 arg1) {
    s32 temp_a1;

    temp_a1 = arg0->unk5C;
    if (func_80010550(arg1, temp_a1) != 0) {
        if (func_80133A24(0x73) != 0) {
            func_801339D0(0x73);
            arg0->unk90 = 0;
            func_80011198(arg1, temp_a1);
            sndPlay(0x667);
            gobjSetMidProc(arg0, obj053Actor30BlendMotion3);
            return;
        }
        func_8013A1B4((void **)arg1, D_8025294C, 0xFFFFFF);
        if (D_801BBCD8->unk2C->unk38 < 500.0f) {
            sndPlay(0x1B5);
        }
    }
}
