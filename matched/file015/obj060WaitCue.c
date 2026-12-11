#include "context.h"

extern void obj060PlayerAct1();

void obj060WaitCue(s32 arg0, s32 arg1) {
    if (func_80133A24(0x73) != 0) {
        sndPlay(7);
        gobjSetMidProc(arg0, obj060PlayerAct1);
    }
}
