#include "context.h"

extern void obj053Actor30WaitCue3();

typedef struct obj053Actor30Cue_Struct {
    u8 pad0[0x5C];
    s32 f5C;
    u8 pad60[0x30];
    u16 f90;
} obj053Actor30Cue_Struct;

void obj053Actor30Cue(obj053Actor30Cue_Struct *arg0, s32 arg1) {
    s32 a3 = arg0->f5C;

    if (arg0->f90++ >= 5) {
        if (func_80010550(arg1, a3) != 0) {
            func_80133980(0x73);
            func_80011198(arg1, a3);
            sndPlay(0x667);
            gobjSetMidProc(arg0, obj053Actor30WaitCue3);
        }
    }
}
